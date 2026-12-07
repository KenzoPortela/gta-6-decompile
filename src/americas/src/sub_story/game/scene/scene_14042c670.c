#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042c670.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/scene/scene_14042bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/system/system_143e0a670.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14042c670(struct class_1461d96f0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v17, v20, v21, v25, v28, v29, v31, v33, v35;
    bool v3, v32, v37, v41;
    uint64_t v5, v12, v18, v19, v26, v27, v30;
    struct s_14042c670_32 *v10;
    struct s_14042c670_33 *v11;
    void *v13, *v22;
    struct s_1404a7680_0 *v14;
    struct s_14042c670_34 *v15;
    struct s_1451fcd90_0 *v16;
    struct s_14042c670_36 *v23;
    struct s_1451fcd90_0 *v24;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_7a8;
    uint64_t local_7a0;
    uint8_t local_798[16];
    uint8_t local_788[764];
    uint8_t local_40e[30];
    uint8_t local_3e8[680];
    uint8_t local_6e[28];

    v1 = a1->f0x320_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (sub_144da31b0((void *)a1 + 832) != 0) {
                sub_140465670((void *)a1 + 800);
                return;
            }
            v4 = a1->f0x398_32;
            if (v4 == 3) {
                sub_140465670((void *)a1 + 800);
                return;
            }
            if (v4 == 1) {
                sub_140465670((void *)a1 + 800);
                return;
            }
            if (v4 == 0) {
                v5 = a1->vt->vf31(a1);
                if (v5 != 0) {
                    if (a1->f0x1b7_8 == 0) {
                        if ((uint8_t)sub_140838910((void *)a1 + 224, v5, &g_14aa36808) == 0) {
                            sub_140465670((void *)a1 + 800);
                            return;
                        }
                        a1->f0x398_32 = 1;
                        sub_140465670((void *)a1 + 800);
                        return;
                    }
                }
            }
            sub_1452b3070(local_788);
            *(uint32_u *)&local_788[676] = 0;
            *(uint16_u *)&local_40e[8] = ((uint16_t (*)(FD_ANYARGS))a1->vt->vf41)(a1);
            *(uint8_t *)&local_40e[29] = *(uint8_t *)&local_40e[29] | 8;
            if (a1->f0x38c_32 != 1) {
                v6 = f32_to_i64_trunc(*(float_u *)(g_1475a0c78 + ((uint64_t)*(uint8_t *)&g_1475a0c84 << 2)));
                *(uint32_u *)&local_788[760] = v6;
            } else if (a1->f0x3d4_8 != 0) {
                v7 = 0;
                *(uint32_u *)&local_788[760] = v7;
            } else {
                v8 = a1->f0x3a8_32;
                if (v8 != -1) {
                    v9 = v8;
                    *(uint32_u *)&local_788[760] = v9;
                }
            }
            v10 = (struct s_14042c670_32 *)a1->f0x1c0_64;
            if (v10 != NULL) {
                v11 = (struct s_14042c670_33 *)v10->f0x360_64;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v11->f0x8_32;
                }
                sub_1452b3020(local_788, v12);
            }
            v13 = (void *)a1 + 880;
            if (sub_144da31b0(v13) == 0) {
                if (a1->f0x1b7_8 == 1) {
                    v14 = (struct s_1404a7680_0 *)a1->vt->vf28__purecall(a1);
                    if (v14 != NULL) {
                        sub_1452b3070(local_3e8);
                        *(uint32_u *)&local_3e8[676] = 0;
                        *(uint16_u *)&local_6e[8] = ((uint16_t (*)(FD_ANYARGS))a1->vt->vf41)(a1);
                        *(uint8_t *)&local_6e[26] = (uint8_t)sub_143e0a670(a1->f0x108_64);
                        if (sub_144da31b0(v13) == 0) {
                            v15 = *(ptr_u *)&g_14ab5cdf8;
                            v16 = (struct s_1451fcd90_0 *)v15->f0xc70_64;
                            local_7a8 = (uint64_t)v15;
                            v17 = (uint32_t)sub_1451fcdb0(v16);
                            if (v17 == 0) {
                                *(uint64_u *)local_798 = 0xffffffffffffffff;
                            } else if (v16 == NULL) {
                                *(uint64_u *)local_798 = 0xffffffffffffffff;
                            } else {
                                v18 = 0;
                                v19 = v17 - 1;
                                do {
                                    v20 = (uint32_t)(v18 + v19) >> 1;
                                    v21 = (uint32_t)sub_1451fcd90(v16, v20);
                                    if (v21 < 0x27aa289c) {
                                        v18 = v20 + 1;
                                    } else {
                                        if (v21 == 0x27aa289c) {
                                            sub_145213f90(local_798, v16, *(uint32_u *)(local_7a8 + 3196), v20);
                                            sub_1404a75b0(v14, *(uint64_u *)local_798, v13, local_3e8);
                                            goto L_b50;
                                        }
                                        v19 = v20 - 1;
                                    }
                                } while ((int32_t)v18 <= (int32_t)v19);
                                *(uint64_u *)local_798 = 0xffffffffffffffff;
                            }
                            sub_1404a75b0(v14, *(uint64_u *)local_798, v13, local_3e8);
                        }
                    L_b50:
                        v22 = (void *)a1 + 888;
                        if (sub_144da31b0(v22) == 0) {
                            v23 = *(ptr_u *)&g_14ab5cdf8;
                            *(uint8_t *)&local_6e[27] = 1;
                            local_7a8 = (uint64_t)v14;
                            v24 = (struct s_1451fcd90_0 *)v23->f0xc70_64;
                            *(ptr_u *)&local_798[8] = v23;
                            v25 = (uint32_t)sub_1451fcdb0(v24);
                            if (v25 == 0) {
                                local_7a0 = 0xffffffffffffffff;
                            } else if (v24 == NULL) {
                                local_7a0 = 0xffffffffffffffff;
                            } else {
                                v26 = 0;
                                v27 = v25 - 1;
                                do {
                                    v28 = (uint32_t)(v26 + v27) >> 1;
                                    v29 = (uint32_t)sub_1451fcd90(v24, v28);
                                    if (v29 < 0xa4c8a2cb) {
                                        v26 = v28 + 1;
                                    } else {
                                        if (v29 == 0xa4c8a2cb) {
                                            sub_145213f90(&local_7a0, v24, *(uint32_u *)(*(uint64_u *)&local_798[8] + 3196), v28);
                                            sub_1404a75b0(local_7a8, local_7a0, v22, local_3e8);
                                            goto L_b62;
                                        }
                                        v27 = v28 - 1;
                                    }
                                } while ((int32_t)v26 <= (int32_t)v27);
                                local_7a0 = 0xffffffffffffffff;
                            }
                            sub_1404a75b0(local_7a8, local_7a0, v22, local_3e8);
                        }
                    L_b62:
                        if (sub_144da31b0(v13) != 0) {
                            if (sub_144da31b0(v22) != 0) {
                                *(uint16_u *)&local_40e[8] = (uint16_t)sub_14513f620(a1->f0x108_64, a1->f0x1b0_32);
                                sub_144de1380(local_6e);
                                goto L_b66;
                            }
                        }
                        sub_14042b530(a1, v13, 0);
                        sub_14042b530(a1, v22, 0);
                        sub_144de1380(local_6e);
                    }
                }
            }
        L_b66:
            a1->vt->vf20(a1, local_788);
            sub_144de1380(local_40e);
            sub_140465670((void *)a1 + 800);
            return;
        }
        v30 = v1;
        v31 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v32 = v1 == v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        v34 = a1->f0x330_64;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = a1->f0x330_64;
            } else {
                v36 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                v37 = v34 == v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) {
                    v1 = v30;
                    goto continue_b1;
                }
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = a1->f0x330_64;
        do {
            *(uint64_u *)local_788 = v39;
            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_788) {
                if ((uint8_t)sub_140006180((void *)a1 + 816, 1, local_788) != 0) {
                    v1 = v30;
                    goto continue_b1;
                }
            }
            v40 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
            v41 = v39 == v40;
            v39 = v41 ? v39 : v40;
        } while (*(uint64_u *)local_788 != (uint64_t)v39);
        v1 = v30;
    }
}
