#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141994340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"

void class_14619ce68::sub_141994340(struct s_1401afbd0_36 *a2)
{
    uint32_t v1, v3, v4, v7, v35;
    void *v2, *v11, *v13, *v16, *v17, *v25, *v34;
    uint8_t v5;
    uint16_t v6, v12;
    uint64_t v8, v9, v14, v15, v18, v20, v23, v28, v31, v32, v33;
    struct s_141994340_32 *v10, *v21, *v22, *v24;
    int32_t v19, v26;
    struct s_141994340_33 *v27, *v29, *v30;
    uint8_t local_d0[3];
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    *(uint64_u *)local_c8 = 32;
    v1 = a2->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 320;
    v3 = 0;
    v4 = v1;
    do {
        sub_1452e2fd0(a2, ((struct s_140d1b0b0_1 *)(local_d0)), v3);
        v5 = *(uint8_t *)&local_d0[2];
        if (v5 == 0) goto continue_b31;
        v6 = *(uint16_u *)local_d0;
        if (v6 == 0) goto continue_b31;
        sub_1452466e0(&g_14ab778d0, v6, v5, ((struct s_140001550_33 *)(local_c8)));
        v7 = *(uint32_u *)&local_c8[4];
        if (v7 != 0) {
            v8 = (uint64_t)local_c0 + ((uint64_t)v7 << 2);
            v9 = (uint64_t)local_c0;
            do {
                local_cc = *(uint32_u *)v9;
                v10 = (struct s_141994340_32 *)sub_14097ce50(((struct s_1400f1680_0 *)(v2)), &local_cc);
                v11 = (void *)v10->f0x78_64;
                v12 = v10->f0x80_16;
                v13 = ((char *)(v11)) + ((uint64_t)v12 << 3);
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v14 = (uint32_t)v12 << 3;
                    while (*(uint64_u *)v11 != (uint64_t)a2) {
                        if (__builtin_expect(!!(v14 == 8), 1)) {
                            v11 = v13;
                            goto L_b11;
                        }
                        v11 = ((char *)(v11)) + 8;
                        v14 = v14 - 8;
                    }
                    if (v14 != 8) {
                        v15 = 8;
                        v16 = v11;
                        for (;;) {
                            v17 = *(ptr_u *)(((char *)(v11)) + v15);
                            if (v17 != a2) {
                                *(ptr_u *)v16 = v17;
                                v16 = ((char *)(v16)) + 8;
                            }
                            v15 = v15 + 8;
                            if (__builtin_expect(!!(v14 == v15), 1)) {
                                v11 = v16;
                                break;
                            }
                        }
                    }
                }
            L_b11:
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)v10)) + 120)), v11, v13);
                if (v10->f0x80_16 == 0 && v10->f0x82_16 != 0) {
                    v18 = v10->f0x78_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    v10->f0x78_64 = 0;
                    v10->f0x80_32 = 0;
                }
                v19 = v10->f0x20_32;
                v20 = (int64_t)v19 << 3;
                v21 = ((struct s_141994340_32 *)(((char *)((void *)v10)) + v20));
                if (__builtin_expect(!!(v19 == 0), 1)) {
                    v22 = v10;
                } else {
                    v22 = v10;
                    while (v22->f0x0_64 != (uint64_t)a2) {
                        if (__builtin_expect(!!(v20 == 8), 1)) {
                            v22 = v21;
                            goto L_b21;
                        }
                        v22 = ((struct s_141994340_32 *)(((char *)((void *)v22)) + 8));
                        v20 = v20 - 8;
                    }
                    if (v20 != 8) {
                        v23 = 8;
                        v24 = v22;
                        for (;;) {
                            v25 = *(ptr_u *)(((char *)((void *)v22)) + v23);
                            if (v25 != a2) {
                                v24->f0x0_64 = (uint64_t)v25;
                                v24 = ((struct s_141994340_32 *)(((char *)((void *)v24)) + 8));
                            }
                            v23 = v23 + 8;
                            if (__builtin_expect(!!(v20 == v23), 1)) {
                                v22 = v24;
                                break;
                            }
                        }
                    }
                }
            L_b21:
                sub_1419945e0(v10, v22, v21);
                if ((uint32_t)v19 != v10->f0x20_32) {
                    this->f0xf82_8 = 1;
                }
                v26 = v10->f0x48_32;
                v27 = ((struct s_141994340_32 *)(((char *)((void *)v10)) + 40));
                v28 = (int64_t)v26 << 3;
                v29 = ((struct s_141994340_32 *)(((char *)((void *)v10)) + v28 + 40));
                if (v26 == 0) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    v31 = v28;
                    v32 = 0;
                    while (v30->f0x0_64 != (uint64_t)a2) {
                        if (v31 == 8) {
                            v30 = v29;
                            goto L_b27;
                        }
                        v30 = ((struct s_141994340_32 *)(((char *)((void *)v30)) + 8));
                        v31 = v31 - 8;
                        v32 = v32 + 8;
                    }
                    if (v31 != 8) {
                        v33 = v28 - 8;
                        for (;;) {
                            v34 = *(ptr_u *)(((char *)((void *)v10)) + v32 + 48);
                            if (v34 != a2) {
                                v30->f0x0_64 = (uint64_t)v34;
                                v30 = ((struct s_141994340_32 *)(((char *)((void *)v30)) + 8));
                            }
                            v32 = v32 + 8;
                            if (v33 == v32) break;
                        }
                    }
                }
            L_b27:
                sub_1419945e0(v27, v30, v29);
                if ((uint32_t)v26 != v10->f0x48_32) {
                    this->f0xf82_8 = 1;
                }
                v9 = v9 + 4;
            } while (v9 != v8);
        }
        *(uint32_u *)&local_c8[4] = 0;
        v4 = a2->f0x40_32;
    continue_b31:
        v35 = v3 + 1;
        v3 = v35;
    } while (v3 < v4);
    return;
}

void sub_1419945e0(struct s_1419945e0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 3);
    if (__builtin_expect(!!(v2 != a3), 0)) {
        v3 = a3;
        v4 = a2;
        for (;;) {
            v5 = ((char *)(v3)) + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v4 = ((char *)(v4)) + 8;
            if (v5 == v2) break;
            v3 = v5;
        }
    }
    a1->f0x20_32 = v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3);
    return;
}
