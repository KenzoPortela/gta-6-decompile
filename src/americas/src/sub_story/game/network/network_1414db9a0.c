#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414db9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/audio/audio_141fcd6a0.h"

void sub_1414db9a0(struct s_1414db9a0_0 *a1)
{
    struct s_1414db9a0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_c;
    uint32_t local_4;
    uint8_t ret_addr[8];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x20_64 != 0 && a1->f0xc0_16 == 10 && (a1->f0x100_8 & 7) != 0) {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
        local_c = 0x100000001;
        local_4 = v3 | v2;
        sub_1414dba20(&local_4, ret_addr);
    }
    return;
}

void sub_1414dba20(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v20, v21, v23, v24, v25, v27, v28, v33, v35, v37, v45, v47, v49;
    bool v3, v8, v15, v22, v29, v34, v39, v43, v46, v51, v55;
    uint64_t v4, v5, v7, v11, v12, v13, v16, v19, v26, v30, v32, v44;
    void *v17, *v18, *v31;
    int64_t v36, v38, v40, v41, v42, v48, v50, v52, v53, v54;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c1ce98;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c1ce98, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_147c1ce98); return;
            }
            v5 = *(uint32_u *)&g_147c1ccfc;
            v6 = *(uint32_u *)&g_147c1ccf8;
            v7 = v4 >> 2;
            v8 = (uint32_t)(v4 >> 2) == 0;
            if (v8) {
                v9 = v6;
            } else {
                for (;;) {
                    v10 = v5 + v7;
                    if (v10 > v6) {
                        v11 = *(uint64_u *)&g_147c1cd00;
                        v12 = v6;
                        v13 = v11 + ((uint64_t)v6 << 2);
                        goto L_b27;
                    }
                    v14 = atomic_cas32((uint64_t)&g_147c1ccfc, (uint32_t)v5, v10);
                    v15 = (uint32_t)v5 == v14;
                    v16 = v15 ? v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                v5 = (uint32_t)v16;
                v17 = (void *)((v5 << 2) + *(uint64_u *)&g_147c1cd00);
                v18 = a1;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)v18;
                    }
                    v18 = v18 + 4;
                    v17 = v17 + 4;
                } while (v18 != a2);
                v9 = *(uint32_u *)&g_147c1ccf8;
            }
            v11 = *(uint64_u *)&g_147c1cd00;
            v12 = v9;
            v13 = v11 + (v5 << 2);
        L_b27:
            v19 = v11 + (v12 << 2);
            sub_140323580(&g_147c1ce98);
            if (v13 != v19) {
                return;
            }
            v20 = *(uint32_u *)&g_147c1ce98;
            for (;;) {
                if ((v20 & 0x10000ff) == 0) {
                    v21 = atomic_cas32((uint64_t)&g_147c1ce98, v20, v20 | 0x1000000);
                    v22 = v20 == v21;
                    if (v20 != v21) {
                        v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = *(uint32_u *)&g_147c1ccf8;
                    v24 = *(uint32_u *)&g_147c1ccfc + (uint32_t)(v4 >> 2);
                    if (v23 >= v24) {
                        v25 = v23;
                    } else {
                        sub_141fcd6a0(v24);
                        v25 = *(uint32_u *)&g_147c1ccf8;
                    }
                    if (v8) {
                        sub_140465670(&g_147c1ce98); return;
                    }
                    v26 = *(uint32_u *)&g_147c1ccfc;
                    for (;;) {
                        v27 = v26 + v7;
                        if (v27 > v25) {
                            sub_140465670(&g_147c1ce98); return;
                        }
                        v28 = atomic_cas32((uint64_t)&g_147c1ccfc, (uint32_t)v26, v27);
                        v29 = (uint32_t)v26 == v28;
                        v30 = v29 ? v26 : (uint64_t)v28;
                        if ((uint32_t)v26 != v28) {
                            v26 = v30;
                        } else {
                            break;
                        }
                    }
                    v31 = (void *)(((uint64_t)(uint32_t)v30 << 2) + *(uint64_u *)&g_147c1cd00);
                    do {
                        if (v31 != NULL) {
                            *(uint32_u *)v31 = *(uint32_u *)a1;
                        }
                        a1 = a1 + 4;
                        v31 = v31 + 4;
                    } while (a1 != a2);
                    sub_140465670(&g_147c1ce98); return;
                }
                v32 = v20;
                v33 = atomic_cas32((uint64_t)&g_147c1ce98, v20, v20 + 0x10000);
                v34 = v20 == v33;
                if (v20 != v33) {
                    v20 = v34 ? v32 : (uint64_t)v33;
                    continue;
                }
                v35 = ((uint32_t)*(uint64_u *)&g_147c1cea8 >> 7) & 0xffffff;
                if (v35 != 0) {
                    v36 = *(uint64_u *)&g_147c1cea8;
                    v37 = v35;
                    for (;;) {
                        if (v36 < 4294967296) {
                            pause();
                            v36 = *(uint64_u *)&g_147c1cea8;
                        } else {
                            v38 = atomic_cas64((uint64_t)&g_147c1cea8, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                            v39 = v36 == v38;
                            v40 = v39 ? v36 : v38;
                            if (v36 == v40) goto L_b47;
                            v36 = v40;
                        }
                        if (v37 == 1) break;
                        v37 = v37 - 1;
                    }
                }
                v41 = *(uint64_u *)&g_147c1cea8;
                do {
                    local_48 = v41;
                    for (; v41 <= 4294967295; v41 = local_48) {
                        if ((uint8_t)sub_140006180(&g_147c1cea8, 1, &local_48) != 0) goto L_b47;
                    }
                    v42 = atomic_cas64((uint64_t)&g_147c1cea8, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                    v43 = v41 == v42;
                    v41 = v43 ? v41 : v42;
                } while (local_48 != (uint64_t)v41);
            L_b47:
                v20 = v32;
            }
        } else {
            v44 = v1;
            v45 = atomic_cas32((uint64_t)&g_147c1ce98, v1, v1 + 256);
            v46 = v1 == v45;
            if (v1 != v45) {
                v1 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)*(uint64_u *)&g_147c1cea0 >> 7) & 0xffffff;
            if (v47 != 0) {
                v48 = *(uint64_u *)&g_147c1cea0;
                v49 = v47;
                for (;;) {
                    if (v48 < 4294967296) {
                        pause();
                        v48 = *(uint64_u *)&g_147c1cea0;
                    } else {
                        v50 = atomic_cas64((uint64_t)&g_147c1cea0, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                        v51 = v48 == v50;
                        v52 = v51 ? v48 : v50;
                        if (v48 == v52) goto L_b17;
                        v48 = v52;
                    }
                    if (v49 == 1) break;
                    v49 = v49 - 1;
                }
            }
            v53 = *(uint64_u *)&g_147c1cea0;
            do {
                local_48 = v53;
                for (; v53 <= 4294967295; v53 = local_48) {
                    if ((uint8_t)sub_140006180(&g_147c1cea0, 1, &local_48) != 0) goto L_b17;
                }
                v54 = atomic_cas64((uint64_t)&g_147c1cea0, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v55 = v53 == v54;
                v53 = v55 ? v53 : v54;
            } while (local_48 != (uint64_t)v53);
        L_b17:
            v1 = v44;
        }
    }
}
