#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141555780.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141555780(uint32_t a1)
{
    uint64_t local_c;
    uint32_t local_4;
    uint8_t ret_addr[8];

    local_c = 0x100000001;
    local_4 = a1;
    sub_1415557b0(&local_4, ret_addr);
    return;
}

void sub_1415557b0(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v20, v21, v23, v24, v25, v28, v33, v34, v39, v41, v43, v51, v53,
        v55;
    bool v3, v8, v15, v22, v35, v40, v45, v49, v52, v57, v61;
    uint64_t v4, v5, v7, v11, v12, v13, v16, v19, v29, v30, v32, v36, v38, v50;
    void *v17, *v18, *v26, *v27, *v31, *v37;
    int64_t v42, v44, v46, v47, v48, v54, v56, v58, v59, v60;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1492e1360;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492e1360, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_1492e1360); return;
            }
            v5 = *(uint32_u *)&g_1492e1334;
            v6 = *(uint32_u *)&g_1492e1330;
            v7 = v4 >> 2;
            v8 = (uint32_t)(v4 >> 2) == 0;
            if (v8) {
                v9 = v6;
            } else {
                for (;;) {
                    v10 = v5 + v7;
                    if (v10 > v6) {
                        v11 = *(uint64_u *)&g_1492e1338;
                        v12 = v6;
                        v13 = v11 + ((uint64_t)v6 << 2);
                        goto L_b27;
                    }
                    v14 = atomic_cas32((uint64_t)&g_1492e1334, (uint32_t)v5, v10);
                    v15 = (uint32_t)v5 == v14;
                    v16 = v15 ? v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                v5 = (uint32_t)v16;
                v17 = (void *)((v5 << 2) + *(uint64_u *)&g_1492e1338);
                v18 = a1;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)v18;
                    }
                    v18 = v18 + 4;
                    v17 = v17 + 4;
                } while (v18 != a2);
                v9 = *(uint32_u *)&g_1492e1330;
            }
            v11 = *(uint64_u *)&g_1492e1338;
            v12 = v9;
            v13 = v11 + (v5 << 2);
        L_b27:
            v19 = v11 + (v12 << 2);
            sub_140323580(&g_1492e1360);
            if (v13 != v19) {
                return;
            }
            v20 = *(uint32_u *)&g_1492e1360;
            for (;;) {
                if ((v20 & 0x10000ff) == 0) {
                    v21 = atomic_cas32((uint64_t)&g_1492e1360, v20, v20 | 0x1000000);
                    v22 = v20 == v21;
                    if (v20 != v21) {
                        v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = *(uint32_u *)&g_1492e1330;
                    v24 = *(uint32_u *)&g_1492e1334 + (uint32_t)(v4 >> 2);
                    if (v23 >= v24) {
                        v25 = v23;
                    } else {
                        if (v24 < 9) {
                            v26 = (void *)&g_1492e1340;
                        } else {
                            v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                        }
                        v27 = *(ptr_u *)&g_1492e1338;
                        if (*(uint32_u *)&g_1492e1334 != 0) {
                            v28 = *(uint32_u *)&g_1492e1334;
                            if (v28 != 0) {
                                v29 = (uint64_t)v28 << 2;
                                v30 = 0;
                                do {
                                    v31 = v26 + v30;
                                    if (v31 != NULL) {
                                        *(uint32_u *)v31 = *(uint32_u *)(v27 + v30);
                                    }
                                    v30 = v30 + 4;
                                } while (v29 != v30);
                                v27 = *(ptr_u *)&g_1492e1338;
                            }
                        }
                        if (((v27 == NULL) | ((void *)v27 == &g_1492e1340)) == 0) {
                            sub_144d9c130(v27);
                        }
                        *(ptr_u *)&g_1492e1338 = v26;
                        *(uint32_u *)&g_1492e1330 = v24;
                        v25 = v24;
                    }
                    if (v8) {
                        sub_140465670(&g_1492e1360); return;
                    }
                    v32 = *(uint32_u *)&g_1492e1334;
                    for (;;) {
                        v33 = v32 + v7;
                        if (v33 > v25) {
                            sub_140465670(&g_1492e1360); return;
                        }
                        v34 = atomic_cas32((uint64_t)&g_1492e1334, (uint32_t)v32, v33);
                        v35 = (uint32_t)v32 == v34;
                        v36 = v35 ? v32 : (uint64_t)v34;
                        if ((uint32_t)v32 != v34) {
                            v32 = v36;
                        } else {
                            break;
                        }
                    }
                    v37 = (void *)(((uint64_t)(uint32_t)v36 << 2) + *(uint64_u *)&g_1492e1338);
                    do {
                        if (v37 != NULL) {
                            *(uint32_u *)v37 = *(uint32_u *)a1;
                        }
                        a1 = a1 + 4;
                        v37 = v37 + 4;
                    } while (a1 != a2);
                    sub_140465670(&g_1492e1360); return;
                }
                v38 = v20;
                v39 = atomic_cas32((uint64_t)&g_1492e1360, v20, v20 + 0x10000);
                v40 = v20 == v39;
                if (v20 != v39) {
                    v20 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)&g_1492e1370 >> 7) & 0xffffff;
                if (v41 != 0) {
                    v42 = *(uint64_u *)&g_1492e1370;
                    v43 = v41;
                    for (;;) {
                        if (v42 < 4294967296) {
                            pause();
                            v42 = *(uint64_u *)&g_1492e1370;
                        } else {
                            v44 = atomic_cas64((uint64_t)&g_1492e1370, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) goto L_b47;
                            v42 = v46;
                        }
                        if (v43 == 1) break;
                        v43 = v43 - 1;
                    }
                }
                v47 = *(uint64_u *)&g_1492e1370;
                do {
                    local_48 = v47;
                    for (; v47 <= 4294967295; v47 = local_48) {
                        if ((uint8_t)sub_140006180(&g_1492e1370, 1, &local_48) != 0) goto L_b47;
                    }
                    v48 = atomic_cas64((uint64_t)&g_1492e1370, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (local_48 != (uint64_t)v47);
            L_b47:
                v20 = v38;
            }
        } else {
            v50 = v1;
            v51 = atomic_cas32((uint64_t)&g_1492e1360, v1, v1 + 256);
            v52 = v1 == v51;
            if (v1 != v51) {
                v1 = v52 ? v50 : (uint64_t)v51;
                continue;
            }
            v53 = ((uint32_t)*(uint64_u *)&g_1492e1368 >> 7) & 0xffffff;
            if (v53 != 0) {
                v54 = *(uint64_u *)&g_1492e1368;
                v55 = v53;
                for (;;) {
                    if (v54 < 4294967296) {
                        pause();
                        v54 = *(uint64_u *)&g_1492e1368;
                    } else {
                        v56 = atomic_cas64((uint64_t)&g_1492e1368, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                        v57 = v54 == v56;
                        v58 = v57 ? v54 : v56;
                        if (v54 == v58) goto L_b17;
                        v54 = v58;
                    }
                    if (v55 == 1) break;
                    v55 = v55 - 1;
                }
            }
            v59 = *(uint64_u *)&g_1492e1368;
            do {
                local_48 = v59;
                for (; v59 <= 4294967295; v59 = local_48) {
                    if ((uint8_t)sub_140006180(&g_1492e1368, 1, &local_48) != 0) goto L_b17;
                }
                v60 = atomic_cas64((uint64_t)&g_1492e1368, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                v61 = v59 == v60;
                v59 = v61 ? v59 : v60;
            } while (local_48 != (uint64_t)v59);
        L_b17:
            v1 = v50;
        }
    }
}
