#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8b8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e870.h"
#include "americas/src/sub_story/game/script/script_141b458b0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d8b0.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2830.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_14270f4d0.h"
#include "americas/src/sub_story/game/script/script_142ab21d0.h"
#include "americas/src/sub_story/game/script/script_142ab22d0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbed0.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_145979de0.h"

int32_t class_1466582e0::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return sub_141c8b980(this);
            }
            if (a3 == 2) {
                sub_141c8bdd0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141c8bfb0(this);
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            return sub_141c8be60(this);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_145979de0(this);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_141c8b980(struct class_1466582e0 *a1)
{
    struct s_141c8b980_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v8, v13, v25, v27;
    struct s_141c8b980_34 *v4;
    struct s_141c8b980_33 *v5;
    uint128_t v6, v7;
    struct s_141c8b980_35 *v9;
    struct s_141c8b980_36 *v10;
    void *v11, *v12, *v15, *v28;
    struct s_1450cb0e0_0 *v14;
    uint64_t v16, v17, v20, v24;
    uint8_t v18, v19, v21, v22;
    struct s_141c8b980_37 *v23;
    struct s_141c8b980_38 *v26;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b0[56];
    uint8_t local_178[32];
    uint64_t local_78;

    v1 = (struct s_141c8b980_32 *)a1->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 != NULL) {
        sub_1412dd3d0(v2, 13, 1);
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v3) != 0) {
        return 1;
    }
    v4 = (struct s_141c8b980_34 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = (struct s_141c8b980_33 *)(uint64_t)v3;
    } else {
        sub_142bcbed0(((struct class_14633aab0 *)(a1->f0x378_64)), 0xac9f1c38, v4->f0x688_64);
        v6 = *(uint32_u *)&g_149e3946c;
        local_1c8 = 0;
        sub_14167e870(v1, v6, &local_1c8, ((char *)((void *)a1)) + 1728, 0);
        a1->f0x814_8 = a1->f0x814_8 | 4;
        v7 = (uint128_t)as_u32(a1->f0x6c8_f32 - v1->f0x78_f32);
        if ((v4->f0x234_8 & 0x10) != 0) {
            v8 = v1->f0x9c_32;
            v9 = (struct s_141c8b980_35 *)sub_144dd7540(v8);
            if (v9 != NULL && (v9->f0xb09_8 & 0xf) != 0) {
                v10 = (struct s_141c8b980_36 *)v9->f0x898_64;
                if (v10 != NULL && (uint8_t)(v10->f0xfa_8 - 9) < 3) {
                    v5 = (struct s_141c8b980_33 *)(uint64_t)v8;
                    goto L_b26;
                }
            }
            if ((uint8_t)sub_144fb28c0(v8) == 0) {
                v5 = (struct s_141c8b980_33 *)(uint64_t)v8;
            } else if (sub_1453df200(v1->f0x30_8) == 0) {
                v5 = (struct s_141c8b980_33 *)(uint64_t)v8;
            } else {
                v11 = (void *)VCALL(v1, 45)(v1, 1);
                if (v11 == NULL) {
                    v5 = (struct s_141c8b980_33 *)(uint64_t)v8;
                } else {
                    v5 = (struct s_141c8b980_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v11, 44)(v11))), 0xe41402ca);
                    if (v5 == NULL) {
                        v5 = (struct s_141c8b980_33 *)(uint64_t)v8;
                    } else {
                        v12 = ((char *)((void *)v5)) + 392;
                        sub_141b458b0(((struct s_140322280_0 *)(v12)), v7 ^ u128(0x8000000080000000, 0x8000000080000000));
                        if ((a1->f0x6a8_8 & 8) != 0) {
                            sub_142ab22d0(((struct s_140322280_0 *)(v12)), 0);
                            v5->f0x1c0_32 = *(uint32_u *)&g_149e39470;
                        }
                    }
                }
            }
        } else {
            v13 = v1->f0x9c_32;
            if ((v4->f0x229_8 & 0x40) == 0) {
                v5 = (struct s_141c8b980_33 *)(uint64_t)v13;
            } else if ((uint8_t)sub_144e52850(v13) == 0 || (a1->f0x6a8_8 & 6) != 0) {
                v5 = (struct s_141c8b980_33 *)(uint64_t)v13;
            } else {
                ((struct class_146276940 *)((struct class_146276940 *)local_178))->ctor_2(v1, v7);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
                sub_140dbe000(((struct class_14625c0a0 *)(local_178)), ((struct s_140057960_0 *)(local_1b0)));
                *(ptr_u *)local_178 = (void *)&g_1467149b0;
                v14 = (struct s_1450cb0e0_0 *)local_78;
                if (v14 != NULL) {
                    sub_1450cb0e0(v14, &local_78);
                }
                local_78 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
                v5 = (struct s_141c8b980_33 *)(uint64_t)v1->f0x9c_32;
            }
            if ((uint8_t)sub_144fb28c0((uint32_t)(uint64_t)v5) != 0) {
                if (sub_1453df200(v1->f0x30_8) != 0) {
                    v15 = (void *)VCALL(v1, 45)(v1, 1);
                    if (v15 != NULL) {
                        v16 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v15, 44)(v15))), 0xe41402ca)));
                        if (v16 != 0) {
                            sub_142ab21d0(((struct s_142ab21d0_0 *)(v16 + 392)), 1);
                        }
                    }
                }
            }
        }
    }
L_b26:
    if ((a1->f0x658_8 & 2) != 0) {
        local_1e0 = 0xffffffff00000000;
        if ((uint8_t)sub_141dd2830(a1, ((uint64_t)(&local_1e0))) != 0) {
            v17 = local_1e0;
            *(ptr_u *)local_1d8 = v1;
            *(ptr_u *)local_178 = local_1d8;
            *(ptr_u *)&local_178[8] = (void *)sub_14462b460;
            *(ptr_u *)&local_178[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_178[24] = (void *)sub_140004380;
            *(uint64_u *)&local_1d8[8] = v17;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
        }
        a1->f0x6a8_8 = a1->f0x6a8_8 & 0xbf;
        sub_141b6d8b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    } else {
        v18 = a1->f0x6a8_8;
        if ((v18 & 0x40) != 0) {
            v19 = v18;
        } else {
            v20 = sub_1411ba270(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 1640);
            v21 = a1->f0x6a8_8;
            if ((uint8_t)v20 == 0) {
                v19 = v21;
            } else {
                v22 = v21 | 0x40;
                v19 = v22;
                a1->f0x6a8_8 = v22;
                v23 = (struct s_141c8b980_37 *)sub_144fa1860(v1->f0x9c_32);
                if (v23 != NULL) {
                    v23->f0xe40_8 = v23->f0xe40_8 | 8;
                }
            }
        }
        if ((v19 & 0x40) == 0) {
            return 0;
        }
        local_1e0 = 0xffffffff00000000;
        if ((uint8_t)sub_141dd2830(a1, ((uint64_t)(&local_1e0))) != 0) {
            v24 = local_1e0;
            *(ptr_u *)local_1d8 = v1;
            *(ptr_u *)local_178 = local_1d8;
            *(ptr_u *)&local_178[8] = (void *)sub_14462b460;
            *(ptr_u *)&local_178[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_178[24] = (void *)sub_140004380;
            *(uint64_u *)&local_1d8[8] = v24;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
            a1->f0x6a8_8 = a1->f0x6a8_8 & 0xbf;
            sub_141b6d8b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
        v25 = v1->f0x9c_32;
        v26 = (struct s_141c8b980_38 *)sub_144fa1860(v25);
        if (v26 == NULL) {
            v27 = v25;
        } else {
            v26->f0xe5b_8 = v26->f0xe5b_8 | 0x40;
            v27 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_14147c7b0(v27) != 0) {
            v28 = (void *)sub_144e6ea40(v1->f0x9c_32);
            if (v28 != NULL) {
                sub_140c5aec0(v28, 0x7e804aeb, 1, 1000);
            }
        }
        sub_14462b470(a1);
    }
    return 0;
}

void sub_141c8bdd0(struct class_1466582e0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x10_64;
    local_48 = 0xffffffff00000000;
    if ((uint8_t)sub_141dd2830(a1, ((uint64_t)(&local_48))) != 0) {
        v2 = local_48;
        *(uint64_u *)local_40 = v1;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14462b460;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        *(uint64_u *)&local_40[8] = v2;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    a1->f0x6a8_8 = a1->f0x6a8_8 & 0xbf;
    sub_141b6d8b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_142637b00(0, 0);
    return;
}

int32_t sub_141c8be60(struct class_1466582e0 *a1)
{
    struct class_14633aab0 *v1;
    void *v2;
    uint8_t v3;
    struct class_1463ce850 *v4, *v8, *v11, *v14;
    uint64_t v5, v6, v9, v10, v12, v13, v15, v16, v18, v19;
    struct s_14003bdc0_3 *v7;
    struct class_1463ce850 *v17;

    v1 = (struct class_14633aab0 *)a1->f0x378_64;
    v2 = ((char *)((void *)a1)) + 808;
    if (v1 == NULL) {
        if ((uint8_t)sub_1402130b0(v2) != 0) {
            sub_1402104d0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1466594c0)), 0);
        }
        v1 = (struct class_14633aab0 *)a1->f0x378_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((v1->f0x22c_8 & 2) != 0) {
        return 0;
    }
    if (a1->f0x370_64 == 0) {
        return 1;
    }
    sub_140210500(((struct class_146657060 *)(v2)));
    v3 = a1->f0x6a8_8;
    if ((v3 & 2) != 0) {
        v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v5 = 0x7f04ceb7;
        v6 = 0xcf799cb8;
        v7 = (struct s_14003bdc0_3 *)v4->vt->vf9(v4, v5, v6);
    } else if ((v3 & 4) != 0) {
        v8 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v9 = 0x7f04ceb7;
        v10 = 0x3f195b61;
        v7 = (struct s_14003bdc0_3 *)v8->vt->vf9(v8, v9, v10);
    } else if ((v3 & 1) != 0) {
        v11 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v12 = 0x7f04ceb7;
        v13 = 0x83fbed1d;
        v7 = (struct s_14003bdc0_3 *)v11->vt->vf9(v11, v12, v13);
    } else if ((v3 & 0x10) != 0) {
        v14 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v15 = 0x7f04ceb7;
        v16 = 0xd233d1cf;
        v7 = (struct s_14003bdc0_3 *)v14->vt->vf9(v14, v15, v16);
    } else {
        v17 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v18 = (uint64_t)v17->vt->vf9;
        if ((v3 & 0x20) != 0) {
            v19 = 0xa8928f3d;
        } else {
            v19 = 0x1d381118;
        }
        v7 = (struct s_14003bdc0_3 *)((fn_t)v18)(v17, 0x7f04ceb7, v19);
    }
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x8f052221, v7);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return 0;
}

void sub_141c8bfb0(struct class_1466582e0 *a1)
{
    struct s_141c8bfb0_32 *v1;
    struct s_141c8bfb0_34 *v2;
    uint32_t v3;
    uint128_t v4;
    void *v5, *v7;
    struct s_141c8bfb0_35 *v6;
    struct s_141c8bfb0_36 *v8;

    v1 = (struct s_141c8bfb0_32 *)a1->f0x10_64;
    v2 = (struct s_141c8bfb0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1640))), 438);
    if (v2 != NULL) {
        v3 = v2->f0x5a0_32;
        if (!((v3 >> 22) & 1)) {
            v2->f0x5a0_32 = v3 | 0x400000;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v4);
    a1->f0x6ac_32 = v4;
    a1->f0x6b0_64 = 0;
    a1->f0x814_8 = a1->f0x814_8 & 0xfd;
    sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x67d26872, 1);
    if ((uint8_t)sub_144fb28c0(v1->f0x9c_32) != 0) {
        if (sub_1453df200(v1->f0x30_8) != 0) {
            v5 = (void *)VCALL(v1, 45)(v1, 1);
            if (v5 != NULL) {
                v6 = (struct s_141c8bfb0_35 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v5, 44)(v5))), 0xe41402ca);
                if (v6 != NULL) {
                    v7 = ((char *)((void *)v6)) + 392;
                    sub_141b458b0(((struct s_140322280_0 *)(v7)), -1.0f);
                    if ((a1->f0x6a8_8 & 8) != 0) {
                        sub_142ab22d0(((struct s_140322280_0 *)(v7)), 0);
                        v6->f0x1c0_32 = *(uint32_u *)&g_149e39470;
                    }
                }
            }
        }
    }
    if ((a1->f0x6a8_8 & 0x40) != 0) {
        v8 = (struct s_141c8bfb0_36 *)sub_144fa1860(v1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0xe40_8 = v8->f0xe40_8 | 8;
        }
    }
    sub_140b78e60(v1, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    sub_142637b00(1, 0); return;
}
