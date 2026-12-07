#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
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

void sub_14042bc20(struct class_1461d96f0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v18, v21, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v5, v12, v14, v15, v19, v20, v23;
    struct s_14042bc20_32 *v10;
    struct s_14042bc20_33 *v11;
    void *v13;
    struct s_14042bc20_34 *v16;
    struct s_1451fcd90_0 *v17;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_798[16];
    uint8_t local_788[764];
    uint8_t local_40e[30];
    uint8_t local_3e8[680];
    uint8_t local_6e[27];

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
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 824))) != 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                return;
            }
            v4 = a1->f0x394_32;
            if (v4 == 3) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                return;
            }
            if (v4 == 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                return;
            }
            if (v4 == 0) {
                v5 = a1->vt->vf30(a1);
                if (v5 != 0) {
                    if (a1->f0xdf_8 == 0) {
                        if ((uint8_t)sub_140838910(((struct s_140838910_0 *)(((char *)((void *)a1)) + 8)), ((void *)(v5)), ((uint64_t)(&g_14aa36808))) == 0) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                            return;
                        }
                        a1->f0x394_32 = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                        return;
                    }
                }
            }
            sub_1452b3070(((struct s_1402232b0_2 *)(local_788)));
            *(uint32_u *)&local_788[676] = 0;
            *(uint16_u *)&local_40e[8] = ((uint16_t (*)(FD_ANYARGS))a1->vt->vf40)(a1);
            *(uint8_t *)&local_40e[6] = ((uint8_t (*)(FD_ANYARGS))a1->vt->vf43)(a1);
            *(uint64_u *)&local_788[680] = a1->vt->vf32(a1);
            ((struct class_1461d8dd0 *)(a1))->sub_140055d70(((struct s_140055d70_1 *)(local_788)));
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
            v10 = (struct s_14042bc20_32 *)a1->f0x1c0_64;
            if (v10 != NULL) {
                v11 = (struct s_14042bc20_33 *)v10->f0x360_64;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v11->f0x8_32;
                }
                sub_1452b3020(((struct s_1400b2cf0_38 *)(local_788)), v12);
            }
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf34)(a1)   != 0) {
                sub_1452b3020(((struct s_1400b2cf0_38 *)(local_788)), 0xe747e1e0);
            }
            a1->vt->vf39(a1, local_788);
            v13 = ((char *)((void *)a1)) + 872;
            if (sub_144da31b0(((struct s_140837590_37 *)(v13))) == 0) {
                if (a1->f0xdf_8 == 1) {
                    v14 = a1->vt->vf28__purecall(a1);
                    if (v14 != 0) {
                        *(uint64_u *)&local_798[8] = v14;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                        *(uint32_u *)&local_3e8[676] = 0;
                        *(uint8_t *)&local_6e[6] = ((uint8_t (*)(FD_ANYARGS))a1->vt->vf43)(a1);
                        *(uint16_u *)&local_6e[8] = ((uint16_t (*)(FD_ANYARGS))a1->vt->vf40)(a1);
                        v15 = sub_143e0a670(((struct s_140003340_34 *)(a1->f0x30_64)));
                        v16 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
                        *(uint8_t *)&local_6e[26] = v15;
                        v17 = (struct s_1451fcd90_0 *)v16->f0xc70_64;
                        v18 = (uint32_t)sub_1451fcdb0(v17);
                        if (v18 == 0) {
                            *(uint64_u *)local_798 = 0xffffffffffffffff;
                        } else if (v17 == NULL) {
                            *(uint64_u *)local_798 = 0xffffffffffffffff;
                        } else {
                            v19 = 0;
                            v20 = v18 - 1;
                            do {
                                v21 = (uint32_t)(v19 + v20) >> 1;
                                v22 = (uint32_t)sub_1451fcd90(v17, v21);
                                if (v22 < 0xac560a66) {
                                    v19 = v21 + 1;
                                } else {
                                    if (v22 == 0xac560a66) {
                                        sub_145213f90(((struct s_140196350_32 *)(local_798)), v17, v16->f0xc7c_32, v21);
                                        goto L_14042bf81;
                                    }
                                    v20 = v21 - 1;
                                }
                            } while ((int32_t)v19 <= (int32_t)v20);
                            *(uint64_u *)local_798 = 0xffffffffffffffff;
                        }
                    L_14042bf81:
                        sub_1404a75b0(((struct class_1465fb480 *)(*(uint64_u *)&local_798[8])), *(uint64_u *)local_798, ((struct s_1409d8bb0_32 *)(v13)), ((uint64_t)(local_3e8)));
                        if (sub_144da31b0(((struct s_140837590_37 *)(v13))) == 0) {
                            sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)a1)) + 8)));
                        } else {
                            *(uint16_u *)&local_40e[8] = (uint16_t)sub_14513f620(((void *)(a1->f0x30_64)), a1->f0xd8_32);
                            *(uint8_t *)&local_40e[6] = 255;
                        }
                        sub_144de1380(local_6e);
                    }
                }
            }
            a1->vt->vf19(a1, local_788);
            sub_144de1380(local_40e);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
            return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        v27 = a1->f0x330_64;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = a1->f0x330_64;
            } else {
                v29 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                v30 = v27 == v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) {
                    v1 = v23;
                    goto continue_b1;
                }
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = a1->f0x330_64;
        do {
            *(uint64_u *)local_788 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_788) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 816, 1, local_788) != 0) {
                    v1 = v23;
                    goto continue_b1;
                }
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_788 != (uint64_t)v32);
        v1 = v23;
    }
}
