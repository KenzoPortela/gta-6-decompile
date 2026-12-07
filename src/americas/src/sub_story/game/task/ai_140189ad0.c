#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_14018a240.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140189ad0(void *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_140189ad0_35 *v2;
    struct s_140189ad0_38 *v3;
    struct s_140189ad0_39 *v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;

    local_18 = rbx;
    local_28 = (uint64_t)a2;
    if (a2 == NULL) {
        return a2 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_14018a240(a1 + 352, &local_28);
        return a2 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x20_64 == 0) {
        sub_14018a240(a1 + 352, &local_28);
        return a2 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) & 1) == 0) {
        v3 = *(ptr_u *)&g_1492defc8;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_20 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v6 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_20[4] = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        sub_140189c50(local_20, &local_18);
        return a2 != NULL;
    }
    sub_14018a240(a1 + 352, &local_28);
    return a2 != NULL;
}

void sub_140189c50(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v20, v21, v23, v24, v25, v28, v34, v35, v40, v42, v44, v52, v54,
        v56;
    bool v3, v8, v15, v22, v36, v41, v46, v50, v53, v58, v62;
    uint64_t v4, v5, v7, v11, v12, v13, v16, v19, v29, v30, v33, v37, v39, v51;
    void *v17, *v18, *v26, *v27, *v31, *v32, *v38;
    int64_t v43, v45, v47, v48, v49, v55, v57, v59, v60, v61;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149276e08;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149276e08, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_149276e08); return;
            }
            v5 = *(uint32_u *)&g_149276d7c;
            v6 = *(uint32_u *)&g_149276d78;
            v7 = v4 >> 3;
            v8 = (uint32_t)(v4 >> 3) == 0;
            if (v8) {
                v9 = v6;
            } else {
                for (;;) {
                    v10 = v5 + v7;
                    if (v10 > v6) {
                        v11 = *(uint64_u *)&g_149276d80;
                        v12 = v6;
                        v13 = v11 + ((uint64_t)v6 << 3);
                        goto L_b29;
                    }
                    v14 = atomic_cas32((uint64_t)&g_149276d7c, (uint32_t)v5, v10);
                    v15 = (uint32_t)v5 == v14;
                    v16 = v15 ? v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                v5 = (uint32_t)v16;
                v17 = (void *)((v5 << 3) + *(uint64_u *)&g_149276d80);
                v18 = a1;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)v18;
                        *(uint32_u *)(v17 + 4) = *(uint32_u *)(v18 + 4);
                    }
                    v18 = v18 + 8;
                    v17 = v17 + 8;
                } while (v18 != a2);
                v9 = *(uint32_u *)&g_149276d78;
            }
            v11 = *(uint64_u *)&g_149276d80;
            v12 = v9;
            v13 = v11 + (v5 << 3);
        L_b29:
            v19 = v11 + (v12 << 3);
            sub_140323580(&g_149276e08);
            if (v13 != v19) {
                return;
            }
            v20 = *(uint32_u *)&g_149276e08;
            for (;;) {
                if ((v20 & 0x10000ff) == 0) {
                    v21 = atomic_cas32((uint64_t)&g_149276e08, v20, v20 | 0x1000000);
                    v22 = v20 == v21;
                    if (v20 != v21) {
                        v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = *(uint32_u *)&g_149276d78;
                    v24 = *(uint32_u *)&g_149276d7c + (uint32_t)(v4 >> 3);
                    if (v23 >= v24) {
                        v25 = v23;
                    } else {
                        if (v24 < 17) {
                            v26 = (void *)&g_149276d88;
                        } else {
                            v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 3);
                        }
                        v27 = *(ptr_u *)&g_149276d80;
                        if (*(uint32_u *)&g_149276d7c != 0) {
                            v28 = *(uint32_u *)&g_149276d7c;
                            if (v28 != 0) {
                                v29 = (uint64_t)v28 << 3;
                                v30 = 0;
                                do {
                                    v31 = v26 + v30;
                                    if (v31 != NULL) {
                                        v32 = v27 + v30;
                                        *(uint32_u *)v31 = *(uint32_u *)v32;
                                        *(uint32_u *)(v31 + 4) = *(uint32_u *)(v32 + 4);
                                    }
                                    v30 = v30 + 8;
                                } while (v29 != v30);
                                v27 = *(ptr_u *)&g_149276d80;
                            }
                        }
                        if ((void *)v27 != &g_149276d88 && v27 != NULL) {
                            sub_144d9c130(v27);
                        }
                        *(ptr_u *)&g_149276d80 = v26;
                        *(uint32_u *)&g_149276d78 = v24;
                        v25 = v24;
                    }
                    if (v8) {
                        sub_140465670(&g_149276e08); return;
                    }
                    v33 = *(uint32_u *)&g_149276d7c;
                    for (;;) {
                        v34 = v33 + v7;
                        if (v34 > v25) {
                            sub_140465670(&g_149276e08); return;
                        }
                        v35 = atomic_cas32((uint64_t)&g_149276d7c, (uint32_t)v33, v34);
                        v36 = (uint32_t)v33 == v35;
                        v37 = v36 ? v33 : (uint64_t)v35;
                        if ((uint32_t)v33 != v35) {
                            v33 = v37;
                        } else {
                            break;
                        }
                    }
                    v38 = (void *)(((uint64_t)(uint32_t)v37 << 3) + *(uint64_u *)&g_149276d80);
                    do {
                        if (v38 != NULL) {
                            *(uint32_u *)v38 = *(uint32_u *)a1;
                            *(uint32_u *)(v38 + 4) = *(uint32_u *)(a1 + 4);
                        }
                        a1 = a1 + 8;
                        v38 = v38 + 8;
                    } while (a1 != a2);
                    sub_140465670(&g_149276e08); return;
                }
                v39 = v20;
                v40 = atomic_cas32((uint64_t)&g_149276e08, v20, v20 + 0x10000);
                v41 = v20 == v40;
                if (v20 != v40) {
                    v20 = v41 ? v39 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)&g_149276e18 >> 7) & 0xffffff;
                if (v42 != 0) {
                    v43 = *(uint64_u *)&g_149276e18;
                    v44 = v42;
                    for (;;) {
                        if (v43 < 4294967296) {
                            pause();
                            v43 = *(uint64_u *)&g_149276e18;
                        } else {
                            v45 = atomic_cas64((uint64_t)&g_149276e18, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                            v46 = v43 == v45;
                            v47 = v46 ? v43 : v45;
                            if (v43 == v47) goto L_b48;
                            v43 = v47;
                        }
                        if (v44 == 1) break;
                        v44 = v44 - 1;
                    }
                }
                v48 = *(uint64_u *)&g_149276e18;
                do {
                    local_48 = v48;
                    for (; v48 <= 4294967295; v48 = local_48) {
                        if ((uint8_t)sub_140006180(&g_149276e18, 1, &local_48) != 0) goto L_b48;
                    }
                    v49 = atomic_cas64((uint64_t)&g_149276e18, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v50 = v48 == v49;
                    v48 = v50 ? v48 : v49;
                } while (local_48 != (uint64_t)v48);
            L_b48:
                v20 = v39;
            }
        } else {
            v51 = v1;
            v52 = atomic_cas32((uint64_t)&g_149276e08, v1, v1 + 256);
            v53 = v1 == v52;
            if (v1 != v52) {
                v1 = v53 ? v51 : (uint64_t)v52;
                continue;
            }
            v54 = ((uint32_t)*(uint64_u *)&g_149276e10 >> 7) & 0xffffff;
            if (v54 != 0) {
                v55 = *(uint64_u *)&g_149276e10;
                v56 = v54;
                for (;;) {
                    if (v55 < 4294967296) {
                        pause();
                        v55 = *(uint64_u *)&g_149276e10;
                    } else {
                        v57 = atomic_cas64((uint64_t)&g_149276e10, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                        v58 = v55 == v57;
                        v59 = v58 ? v55 : v57;
                        if (v55 == v59) goto L_b17;
                        v55 = v59;
                    }
                    if (v56 == 1) break;
                    v56 = v56 - 1;
                }
            }
            v60 = *(uint64_u *)&g_149276e10;
            do {
                local_48 = v60;
                for (; v60 <= 4294967295; v60 = local_48) {
                    if ((uint8_t)sub_140006180(&g_149276e10, 1, &local_48) != 0) goto L_b17;
                }
                v61 = atomic_cas64((uint64_t)&g_149276e10, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                v62 = v60 == v61;
                v60 = v62 ? v60 : v61;
            } while (local_48 != (uint64_t)v60);
        L_b17:
            v1 = v51;
        }
    }
}
