#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f8430.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbcb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/animation/animation_141c46350.h"
#include "americas/src/sub_story/game/animation/animation_14212bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c260.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435b8c0.h"
#include "americas/src/sub_story/game/animation/animation_1448f7540.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466985d0::vf17(uint32_t a2, struct s_1448f8430_2 *a3)
{
    if (a2 == 2) {
        sub_1448f8d90(this, a3->f0x0_32); return;
    }
    if (a2 == 1) {
        sub_1448f8740(this, a3->f0x0_32, ((struct s_1448f8740_2 *)(a3->f0x8_64))); return;
    }
    if (a2 != 0) {
        return;
    }
    this->sub_1448f8460(a3->f0x0_32); return;
}

uint64_t class_1466985d0::sub_1448f8460(uint32_t a2)
{
    void *v1, *v4, *v8, *v9, *v10, *v12, *v13, *v14;
    struct s_1448f8460_44 *v2;
    struct s_1448f8460_36 *v3;
    struct s_1448f8460_37 *v5;
    struct class_1465e2a40 *v6;
    struct s_144f62a80_2 *v7;
    struct s_1448f8460_41 *v11;
    struct s_1448f8460_35 *v15;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a2 == 6) {
        this->f0x9c_32 = (this->f0x9c_32 & 0xfffff7f7) | 0x800;
        sub_141c46350(((struct s_14036ec40_0 *)(this)), 0);
        v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v2 = (struct s_1448f8460_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = (struct s_1448f8460_36 *)v2->f0x90_64;
        if (v3 != NULL) {
            v3->f0x824_8 = v3->f0x824_8 & 0xdf;
            v3->f0x820_32 = 0x3f800000;
        }
    } else if (a2 == 1) {
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v5 = ((struct s_1448f8460_37 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        if (*(uint8_t *)(v5->f0x20_64 + 121) == 255) {
            if ((*(uint8_t *)(((char *)(sub_14036f1c0(((void *)(v5->f0x30_64))))) + 144) & 1) != 0) {
                if (sub_1411ace20(((struct s_14036ec40_0 *)(this)), 5) == 0) {
                    v6 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(this)), 5);
                    v6->f0x28_64 = 0xffffffff00000000;
                    v6->f0x18_32 = 2;
                }
            }
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v7 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v8 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7, 0);
        if ((uint8_t)sub_14212c260(((struct s_14010ab40_32 *)(this->f0x28_64)), this->f0x9c_32, ((struct s_14212c260_2 *)(local_3b78)), -4.0f) != 0) {
            this->f0x61_8 = 2;
            this->f0x62_8 = this->f0x62_8 | 2;
        }
        if ((~this->f0x9c_32 & 0x810) == 0) {
            v9 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            v10 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v3 = (struct s_1448f8460_36 *)VCALL(v10, 29)(v10);
            if ((uint8_t)(uint64_t)v3 != 0) goto L_b18;
        }
        v11 = ((struct s_140fbcb80_1 *)(*(ptr_u *)&local_3b78[15184]));
        if ((uint8_t)sub_140fbcb80(this, v11) == 0) {
            v3 = (struct s_1448f8460_36 *)this->vt->vf18(this, v11);
            if ((uint8_t)(uint64_t)v3 != 0) goto L_b18;
        } else {
            v12 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v11->f0x3b30_64 + 8))));
            VCALL(v12, 14)(v12, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152));
        }
        sub_1448f9600(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])));
        sub_14212c1e0(this, ((void *)(*(uint64_u *)&local_3b78[15184])));
        v3 = (struct s_1448f8460_36 *)sub_14212c4e0(this);
        goto L_b20;
    L_b18:
        this->f0x61_8 = 1;
        this->f0x62_8 = this->f0x62_8 | 2;
    L_b20:
        v13 = *(ptr_u *)&local_3b78[15184];
        if (v13 != NULL) {
            v3 = (struct s_1448f8460_36 *)VCALL(v13, 0)(v13, 0);
        }
    } else if (a2 != 0) {
        v3 = (struct s_1448f8460_36 *)0x3b88;
    } else {
        sub_1448fa100(this);
        v14 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v15 = (struct s_1448f8460_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = (struct s_1448f8460_36 *)v15->f0x90_64;
        if (v3 != NULL) {
            v3->f0x820_32 = 0x3f666666;
            v3->f0x824_8 = v3->f0x824_8 | 0x20;
        }
    }
    return (uint64_t)v3;
}

void sub_1448f8740(struct class_1466985d0 *a1, uint32_t a2, struct s_1448f8740_2 *a3)
{
    void *v1, *v7, *v8, *v10, *v19, *v23, *v28, *v36;
    struct s_1448f8740_35 *v2;
    struct s_1448f8740_36 *v3;
    uint32_t v4, v6, v14, v15, v16, v17, v24, v25, v27;
    bool v5, v13, v31;
    struct s_14003bdc0_3 *v9;
    struct s_1448f8740_51 *v11;
    struct s_1448f8740_52 *v12;
    struct s_14003bdc0_0 *v18;
    struct s_1448f8740_41 *v20;
    struct class_1465e2a40 *v21;
    struct s_144f62a80_2 *v22;
    uint64_t v26;
    struct s_1448f8740_39 *v29;
    struct s_1448f8740_40 *v30;
    uint8_t v32;
    struct s_141266040_0 *v33;
    struct s_1448f8740_45 *v34;
    struct s_1448f8740_46 *v35;
    struct s_1448f8740_48 *v37;
    struct s_1448f8740_49 *v38;
    uint8_t local_3ba8[29];
    uint8_t local_3b84[12];
    uint8_t local_3b78[12];
    uint8_t local_3b68[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144ffb7c0(((struct s_140034e90_1 *)(a1->f0x88_64)), 0);
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_1448f8740_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = (struct s_1448f8740_36 *)v2->f0x90_64;
        v4 = a1->f0x9c_32;
        v5 = v3 == NULL;
        if ((v5 | (((uint8_t)v4 & 0x20) == 0)) != 0) {
            v6 = v4;
        } else {
            v6 = v3->f0x910_8 != 3 ? v4 | 0x400 : v4;
        }
        a1->f0x9c_32 = v6 & 0xffffffdf;
        if ((~v6 & 0x810) == 0) {
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v8 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 29))(v8)   != 0) {
                v9 = (struct s_14003bdc0_3 *)sub_141ae9450(0x4349e22b, 0xd37b153);
                a1->f0x9d_8 = a1->f0x9d_8 | 4;
                goto L_b47;
            }
        }
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v11 = (struct s_1448f8740_51 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v12 = (struct s_1448f8740_52 *)v11->f0x90_64;
        v13 = v12 == NULL;
        if (v13) {
            v14 = a1->f0x9c_32;
        } else {
            v15 = a1->f0x9c_32;
            if (v12->f0x900_32 != 2) {
                v14 = v15;
            } else {
                v16 = v15 | 0x400;
                a1->f0x9c_32 = v16;
                v14 = v16;
            }
        }
        if ((v14 >> 10) & 1) {
            v9 = (struct s_14003bdc0_3 *)sub_141ae9450(0x4349e22b, 0xa5f40a5f);
        } else if (v13) {
            v9 = NULL;
        } else if ((v14 & 0x40) != 0) {
            v9 = NULL;
        } else {
            v17 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 26))(v11)   ^ 1;
            *(uint64_u *)local_3b78 = 0;
            *(uint32_u *)&local_3b78[8] = 0;
            *(uint32_u *)local_3ba8 = v17;
            *(uint64_u *)local_3b68 = 0xffffffff00000000;
            *(uint32_u *)&local_3b68[8] = 0;
            *(uint8_t *)&local_3b68[12] = 0;
            *(uint64_u *)&local_3ba8[4] = 0x3f4000003e800000;
            sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3ba8)), ((struct s_140077fc0_33 *)(local_3b78)), 0);
            v9 = NULL;
        }
    L_b47:
        if ((a1->f0x9d_8 & 4) != 0) {
            v18 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            sub_144ff7ca0(v18, 0x48d1470d);
            if (v9 != NULL) {
                sub_14003bd80(v18, 0x61e34840, v9);
            }
            a1->f0x9d_8 = a1->f0x9d_8 | 0x10;
        } else {
            sub_1448fa090(a1);
        }
        if (v5) {
            return;
        }
        if (v3->f0x376_8 != 1 || (v3->f0x374_8 & 1) != 0) {
            *(uint128_t *)(((char *)((void *)v3)) + 848) = 0;
            v3->f0x374_32 = 0;
            *(uint64_u *)(((char *)((void *)v3)) + 864) = 0;
            *(uint64_u *)(((char *)((void *)v3)) + 872) = 0x3f800000;
        }
        v3->f0x820_32 = 0x3f666666;
        v3->f0x824_8 = v3->f0x824_8 | 0x20;
        break;
    case 1:
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v20 = ((struct s_1448f8740_41 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        if (*(uint8_t *)(v20->f0x20_64 + 121) == 255) {
            if ((*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_14036f1c0)(v20->f0x30_64, 8)))   + 144) & 1) != 0) {
                if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 5) == 0) {
                    v21 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 5);
                    v21->f0x28_64 = 0xffffffff00000000;
                    v21->f0x18_32 = 2;
                }
            }
        }
        v22 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v22);
        v24 = a1->f0x9c_32;
        if (((((uint8_t)v24 & 1) == 0) & ((v24 & 0xa) != 8)) != 0) {
            v25 = v24;
        } else if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 16)))) == 0) {
            v25 = v24;
        } else {
            *(uint64_u *)local_3ba8 = 0;
            *(uint32_u *)&local_3ba8[8] = 0;
            *(uint64_u *)&local_3ba8[16] = 0xffffffff00000000;
            *(uint32_u *)&local_3ba8[24] = 0;
            *(uint32_u *)local_3b84 = 3;
            *(uint8_t *)&local_3ba8[28] = 0;
            *(uint64_u *)&local_3b84[4] = 0x3f40000000000000;
            v26 = sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3b84)), ((struct s_140077fc0_33 *)(local_3ba8)), 0);
            v27 = a1->f0x9c_32;
            if ((uint8_t)v26 != 0) {
                a1->f0x9c_32 = (v27 & 0xfffffef7) | 0x100;
                a1->f0x61_8 = 0;
                a1->f0x62_8 = a1->f0x62_8 | 2;
                goto L_b31;
            }
            v25 = v27;
        }
        if ((v25 >> 13) & 1) {
            a1->f0x9c_32 = v25 & 0xffffdfff;
            sub_1448fa090(a1);
        }
        sub_1448f9600(a1, ((struct class_146696f80 *)(local_3b78)));
        sub_14212c1e0(a1, local_3b78);
    L_b31:
        *(ptr_u *)local_3b78 = (void *)&g_146696f80;
        sub_144e2aa90(local_3b68);
        break;
    case 2:
        v28 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v29 = (struct s_1448f8740_39 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint8_t *)(((char *)(v28)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), 8);
        v30 = (struct s_1448f8740_40 *)v29->f0x90_64;
        v31 = v30 == NULL;
        if (v31) {
            v32 = 0;
        } else if ((a1->f0x9c_8 & 0x40) != 0) {
            v32 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 31))(v29)   == 0) {
            v32 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 26))(v29)   == 0) {
            v32 = 0;
        } else {
            v32 = v30->f0x900_32 == 1;
        }
        if ((a1->f0x9d_8 & 4) != 0) {
            v33 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
            *(uint32_u *)local_3b78 = 0;
            sub_141266040(v33, 0x98f5fde0, local_3b78);
            if (*(uint32_u *)local_3b78 != 0xcdd95bc1) break;
            if (!v31) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 26))(v29, __noarg, local_3b78)   == 0) break;
            }
            if (!(a1->f0x48_f32 > 1.5f)) break;
            a1->f0x9c_32 = (a1->f0x9c_32 & 0xffffcfff) | 0x2000;
        }
        if (v32 != 0) {
            *(uint64_u *)local_3b78 = 0;
            *(uint32_u *)&local_3b78[8] = 0;
            *(uint64_u *)local_3b68 = 0xffffffff00000000;
            *(uint32_u *)&local_3b68[8] = 0;
            *(uint32_u *)local_3ba8 = 0;
            *(uint8_t *)&local_3b68[12] = 0;
            *(uint64_u *)&local_3ba8[4] = 0x3f4000003e800000;
            sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3ba8)), ((struct s_140077fc0_33 *)(local_3b78)), 0);
        }
        break;
    case 3: case 5:
        break;
    case 4:
        if ((a1->f0x9d_8 & 4) == 0) {
            v34 = (struct s_1448f8740_45 *)a3->f0x8_64;
            v35 = (struct s_1448f8740_46 *)v34->f0x8_64;
            sub_1400f9df0(((void *)(v34->f0x0_64)), ((void *)(v35->f0x0_64)), v35->f0x30_32, 0x2deefadd, 0xfa019324, 0);
        }
        break;
    case 6:
        a1->f0x9d_8 = a1->f0x9d_8 & 0xf3;
        v36 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v37 = (struct s_1448f8740_48 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), 8);
        v38 = (struct s_1448f8740_49 *)v37->f0x90_64;
        if (v38 != NULL) {
            v38->f0x824_8 = v38->f0x824_8 & 0xdf;
            v38->f0x820_32 = 0x3f800000;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_1448f8d90(struct class_1466985d0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    struct s_144f62a80_2 *v1;
    void *v2, *v56, *v57;
    struct s_144e4df70_0 *v3;
    uint64_t v4;
    uint128_t v5, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53;
    float v6, v7, v8, v54;
    struct s_1448f8d90_37 *v10;
    uint8_t v11, v12, v31, v32;
    struct s_1448f8d90_36 *v55;
    struct s_1448f8d90_35 *v58;
    uint8_t local_3cc8[48];
    uint8_t local_3c88[12];
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint8_t local_3c38[15192];

    __chkstk();
    if (a2 == 6) {
        a1->f0x94_32 = 0;
        return sub_141c46350(((struct s_14036ec40_0 *)(a1)), 0);
    }
    if (a2 == 1) {
        *(uint64_u *)&local_3c38[15184] = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c38)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        sub_1448f9600(a1, ((struct class_146696f80 *)(*(uint64_u *)&local_3c38[15184])));
        sub_14212c1e0(a1, ((void *)(*(uint64_u *)&local_3c38[15184])));
        sub_141606ce0(a1);
        v3 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        if ((uint8_t)sub_1448fa040(a1) == 0) {
            v4 = 0xd7a65751;
            v5 = 0;
        } else {
            v6 = a1->f0x94_f32;
            if (__builtin_expect(!!(v6 != 1.0f), 1)) {
                v7 = 1.0f - v6;
                v8 = f32_fma(as_f32(-(int32_t)(v7 != 0.0f) & ((as_u32(v7) & 0x80000000) | 0x3f800000)), a1->f0x40_f32 * 20.0f, v6);
                v9 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
                a1->f0x94_32 = v9;
            } else {
                v9 = 0x3f800000;
            }
            sub_144e4df00(v3, 0xd7a65751, v9);
            v10 = ((struct class_146699020 *)(*(ptr_u *)&local_3c38[15184]));
            v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v10->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3cc8[8] = v10;
            *(uint8_t *)&local_3cc8[16] = v11;
            *(ptr_u *)local_3cc8 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3cc8))->vf2(&local_3c48);
            v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v10->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3cc8[8] = v10;
            *(uint8_t *)&local_3cc8[16] = v12;
            *(ptr_u *)local_3cc8 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3cc8))->vf3(&local_3c58);
            v13 = v_eq32x4(v_sub32x4(0, v_eq32x4(xmm7, xmm7)) & u128(0x200000002, 0x200000002), 0);
            v14 = v_select32x4(v13, u128(0x3f767c1f3f767c1f, 0x3f767c1f3f767c1f), u128(0xbf767c1fbf767c1f, 0xbf767c1fbf767c1f));
            v15 = local_3c48;
            v16 = v_shuffle32x4(v_fmul32x4(u128(0x3e8a4af03e8a4af0, 0x3e8a4af03e8a4af0), local_3c58), v14, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v18 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
            v19 = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
            v20 = v_fadd32x4(v19, v19);
            v21 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v15), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            sub_1415d4170(v10, local_3cc8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)local_3cc8), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = ~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v29))), 0, 32);
            v31 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v10->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3cc8[8] = v10;
            *(uint8_t *)&local_3cc8[16] = v31;
            *(ptr_u *)local_3cc8 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3cc8))->vf1(&local_3c68);
            v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v10->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3cc8[8] = v10;
            *(uint8_t *)&local_3cc8[16] = v32;
            *(ptr_u *)local_3cc8 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3cc8))->vf3(&local_3c78);
            v33 = v_select32x4(v13, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v34 = local_3c68;
            v35 = v_shuffle32x4(v_fmul32x4(0, local_3c78), v33, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
            v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
            v39 = v_fadd32x4(v38, v38);
            v40 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 3, 3, 7, 7), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
            sub_1415d4170(v10, local_3cc8);
            v46 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)local_3cc8), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0, 32);
            sub_144e4df00(v3, 0x924ee705, v30);
            sub_144e4df00(v3, 0x7a8403db, v48);
            VCALL(v10, 22)(v10, local_3c88);
            v49 = *(uint32_u *)local_3c88;
            v50 = *(uint32_u *)&local_3c88[4];
            v51 = *(uint32_u *)&local_3c88[8];
            VCALL(v10, 17)(v10, local_3cc8);
            v52 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_3cc8[32], v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)&local_3cc8[16], v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)local_3cc8)));
            v53 = v_shuffle64x2(v52, v52, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v53) * 0.1f > 0.0f)) {
                v5 = 0x3e4ccccd;
            } else {
                v54 = f32_fma(as_f32((uint32_t)v53), 0.13f, 0.2f);
                v5 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v54)), 0, 32));
            }
            v4 = 0x1785042d;
        }
        sub_144e4df00(v3, v4, v5);
        v55 = (struct s_1448f8d90_36 *)sub_14212c260(((struct s_14010ab40_32 *)(a1->f0x28_64)), a1->f0x9c_32, ((struct s_14212c260_2 *)(local_3c38)), -1.0f);
        if ((uint8_t)(uint64_t)v55 == 0) {
            a1->f0x61_8 = 0;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
        v56 = *(ptr_u *)&local_3c38[15184];
        if (v56 != NULL) {
            v55 = (struct s_1448f8d90_36 *)VCALL(v56, 0)(v56, 0);
        }
    } else {
        if (a2 != 0) {
            return 0x3cb8;
        }
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xb248cdfd);
        v57 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v58 = (struct s_1448f8d90_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v57)) + ((uint64_t)*(uint8_t *)(((char *)(v57)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v55 = (struct s_1448f8d90_36 *)v58->f0x90_64;
        if (v55 != NULL) {
            if (v55->f0x376_8 != 1 || (v55->f0x374_8 & 1) != 0) {
                *(uint128_t *)(((char *)((void *)v55)) + 848) = 0;
                v55->f0x374_32 = 0;
                *(uint64_u *)(((char *)((void *)v55)) + 864) = 0;
                *(uint64_u *)(((char *)((void *)v55)) + 872) = 0x3f800000;
            }
        }
    }
    return (uint64_t)v55;
}

void sub_1448f9600(struct class_1466985d0 *a1, struct s_141373140_1 *a2)
{
    struct s_1448f9600_32 *v1;
    float v2, v3, v4, v5, v6, v9, v14, v16, v20;
    uint32_t v7, v11, v17, v23, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60, v63, v66, v69;
    bool v8, v13, v19;
    uint8_t v10;
    struct class_1465e2ae0 *v12;
    uint64_t v15, v22, v25, v27, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65, v68;
    struct class_1465e2ae0 *v18;
    void *v21, *v26, *v28, *v31, *v34, *v37, *v40, *v43, *v46, *v49, *v52, *v55, *v58, *v61, *v64, *v67;
    struct class_1465e2ae0 *v24;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[40];
    uint8_t local_68[12];

    v1 = (struct s_1448f9600_32 *)a1->f0x20_64;
    v2 = a1->f0x98_f32;
    v3 = a1->f0x90_f32;
    v4 = a1->f0x40_f32;
    v5 = v1->f0x24_f32;
    if (!(v3 > v2)) {
        if (!(v2 > v3)) goto L_b6;
        v6 = f32_fma(-v5, v4, v2);
        v7 = as_u32(v6);
        v8 = !(v3 > v6);
    } else {
        v9 = f32_fma(v5, v4, v2);
        v7 = as_u32(v9);
        v8 = !(v9 > v3);
    }
    a1->f0x98_32 = v7;
    if (!v8) {
        a1->f0x98_f32 = v3;
    }
L_b6:
    v10 = v1->f0x36_8;
    v11 = v1->f0x18_32;
    v12 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0 || a1->f0x60_8 == 2) {
        if (v12 != NULL) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        }
    } else {
        if (v12 == NULL) {
            v12 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
        } else {
            v13 = f32_unordered(v2, v3);
            if (!f32_lessgreater(v2, v3) && !v13) goto L_b19;
        }
        if (v10 == 0) {
            v14 = 1.0f - a1->f0x98_f32;
            *(ptr_u *)local_98 = (void *)&g_14669b6a0;
            *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
            *(float_u *)&local_98[32] = v14;
            *(float_u *)&local_98[36] = v14;
            v15 = (uint64_t)local_98;
        } else {
            v16 = a1->f0x98_f32;
            *(ptr_u *)local_98 = (void *)&g_14669ea98;
            *(float_u *)&local_98[8] = f32_min_x86(f32_max_x86(v16, 0.0f), 1.0f);
            v15 = (uint64_t)local_98;
        }
        sub_141373140(v12, a2, 0xffffffffffffffff, v11, v15);
    }
L_b19:
    v17 = v1->f0x1c_32;
    v18 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0 || a1->f0x60_8 == 2) {
        if (v18 != NULL) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        }
    } else {
        if (v18 == NULL) {
            v18 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 2, 0);
            v18->f0x2a4_32 = 3;
        } else {
            v19 = f32_unordered(v2, v3);
            if (!f32_lessgreater(v2, v3) && !v19) goto L_b29;
        }
        v20 = 1.0f - a1->f0x98_f32;
        *(ptr_u *)local_98 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
        *(float_u *)&local_98[32] = v20;
        *(float_u *)&local_98[36] = v20;
        sub_141373140(v18, a2, 0xffffffffffffffff, v17, ((uint64_t)(local_98)));
    }
L_b29:
    v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v22 = *(uint64_u *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v23 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v22)), 0x6774e025);
    if (v23 == -1) {
        return;
    }
    *(ptr_u *)local_68 = a2;
    *(uint32_u *)&local_68[8] = v23;
    if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_68))) == 0) {
        return;
    }
    if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0) != 0) {
        return;
    }
    v24 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
    v24->f0x2a4_32 = 1;
    v25 = *(uint8_t *)&g_14a952378;
    local_b8 = u128(0x41a000003f000000, 0x409000003ecccccd);
    v26 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v27 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)(((char *)(v26)) + v25 + 192) << 3) + 16) + 48) + 128))), 0x6774e025);
    if ((uint32_t)v27 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v27;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v27;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v28 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v29 = *(uint64_u *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint8_t *)(((char *)(v28)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v30 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v29)), 0x78bfc2dd);
    if (v30 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v30;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v30;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v32 = *(uint64_u *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint8_t *)(((char *)(v31)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v33 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v32)), 0x4b81cd0f);
    if (v33 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v33;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v33;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v35 = *(uint64_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint8_t *)(((char *)(v34)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v36 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v35)), 0x27ef839e);
    if (v36 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v36;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v36;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v37 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v38 = *(uint64_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint8_t *)(((char *)(v37)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v39 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v38)), 0x456a605c);
    if (v39 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v39;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v39;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v40 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v41 = *(uint64_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint8_t *)(((char *)(v40)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v42 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v41)), 0x32bb16ba);
    if (v42 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v42;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v42;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v43 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v44 = *(uint64_u *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)*(uint8_t *)(((char *)(v43)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v45 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v44)), 0x73d9fac);
    if (v45 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v45;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v45;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v46 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v47 = *(uint64_u *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)*(uint8_t *)(((char *)(v46)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v48 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v47)), 0x63e31924);
    if (v48 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v48;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v48;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v49 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v50 = *(uint64_u *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)*(uint8_t *)(((char *)(v49)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v51 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v50)), 0x315398b3);
    if (v51 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v51;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v51;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v52 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v53 = *(uint64_u *)(*(uint64_u *)(((char *)(v52)) + ((uint64_t)*(uint8_t *)(((char *)(v52)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v54 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v53)), 0xbd422e35);
    if (v54 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v54;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v54;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v55 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v56 = *(uint64_u *)(*(uint64_u *)(((char *)(v55)) + ((uint64_t)*(uint8_t *)(((char *)(v55)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v57 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v56)), 0xb31fbbc5);
    if (v57 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v57;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v57;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v58 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v59 = *(uint64_u *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint8_t *)(((char *)(v58)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v60 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v59)), 0xfc5f29ff);
    if (v60 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v60;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v60;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v61 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v62 = *(uint64_u *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)*(uint8_t *)(((char *)(v61)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v63 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v62)), 0xf72909e9);
    if (v63 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v63;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v63;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v64 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v65 = *(uint64_u *)(*(uint64_u *)(((char *)(v64)) + ((uint64_t)*(uint8_t *)(((char *)(v64)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v66 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v65)), 0xbc0dc89e);
    if (v66 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v66;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v66;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    v67 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v68 = *(uint64_u *)(*(uint64_u *)(((char *)(v67)) + ((uint64_t)*(uint8_t *)(((char *)(v67)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v69 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v68)), 0x344eb407);
    if (v69 != -1) {
        *(ptr_u *)local_98 = a2;
        *(uint32_u *)&local_98[8] = v69;
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_98))) != 0) {
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[8] = v69;
            sub_14032bb40(v24, ((struct s_14001cf40_32 *)(local_a8)), &local_b8, 1.0f, 0x3f800000);
        }
    }
    return;
}

uint64_t sub_1448fa040(struct class_1466985d0 *a1)
{
    if ((uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x37f8b67a) != 0) {
        if ((uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0xac02acc7) != 0) {
            return sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x1366efcc);
        }
    }
    return 0;
}

void sub_1448fa090(struct class_1466985d0 *a1)
{
    struct s_144da54f0_0 *v1;
    struct s_144ff7ca0_0 *v2;

    v1 = (struct s_144da54f0_0 *)a1->f0x88_64;
    sub_144da54f0(v1, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    v2 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v2, 0x87df16ca);
    sub_144ffb190(v2, 0x8c7c8983, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1); return;
}

void sub_1448fa100(struct class_1466985d0 *a1)
{
    struct s_144ff7ca0_0 *v1;
    struct s_144da54f0_0 *v2;
    void *v3, *v4;
    uint8_t v5, v7, v19, v21;
    struct s_1448fa100_39 *v6;
    uint64_t v8, v12, v17, v22, v26, v31;
    struct s_1448fa100_43 *v9;
    uint32_t v10, v18, v24, v32;
    uint128_t v11, v13, v14, v15, v16, v25, v27, v28, v29, v30;
    struct s_1448fa100_49 *v20;
    struct s_1448fa100_53 *v23;
    uint8_t local_3c98[12];
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint8_t local_3c68[16];
    uint8_t local_3c48[16];
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint128_t local_3c08;
    uint128_t local_3bf8;
    uint8_t local_3be8[28];
    uint64_t local_3bc8;
    uint8_t local_3bb8[15144];

    __chkstk();
    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v1, 0xa0dd802f);
    v2 = (struct s_144da54f0_0 *)a1->f0x88_64;
    sub_144da54f0(v2, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    sub_144ffb190(v1, 0x64f52681, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1);
    sub_144ffb190(v1, 0x8c7c8983, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1);
    if (*(uint8_t *)(a1->f0x20_64 + 53) != 1) {
        return;
    }
    if ((a1->f0x9d_8 & 1) != 0) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v4 = (void *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
    if (*(uint8_t *)(*(uint64_u *)v4 + 121) == 255) {
        return;
    }
    ((struct class_146699460 *)((struct class_146699460 *)&local_3bc8))->ctor(((struct class_146696f80 *)(v4)), ((struct s_140034e90_1 *)(a1->f0x88_64)));
    v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c48))->ctor_2(&local_3bc8, v5, 0);
    v6 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3bb8[15136]));
    *(ptr_u *)local_3c48 = (void *)&g_14669b070;
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v6->f0x8_64))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3be8))->ctor_2(&local_3bc8, v7, 0);
    *(ptr_u *)local_3be8 = (void *)&g_14669b150;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[8] + 0x3b30) + 8))));
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3be8[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_3be8[24] << 2) + 76);
    *(ptr_u *)local_3c98 = v9;
    *(uint32_u *)&local_3c98[8] = v10;
    local_3c78 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
    sub_14212bed0(local_3c48, &local_3c78, 0);
    local_3c88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14212bed0(local_3be8, &local_3c88, 0);
    sub_1408c8940(((struct s_14001cf40_32 *)(local_3c98)));
    if (__builtin_expect(!!(v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))), 0)) {
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 33)(v9, (uint32_t)v12, local_3c68);
        v11 = *(uint128_t *)local_3c68;
    }
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v14, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v13));
    local_3c08 = u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb);
    v16 = v_fadd32x4(v15, v15);
    local_3bf8 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    sub_1408c89f0(((struct s_14001cf40_32 *)(local_3c98)), &local_3bf8, &local_3c08);
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) != 0) {
        v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c48[8] + 0x3b30) + 8))));
        v18 = *(uint32_u *)(v17 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c48, 1))(local_3c48)   << 2) + 108);
        *(uint64_u *)local_3c68 = *(uint64_u *)&local_3c48[8];
        *(uint32_u *)&local_3c68[8] = v18;
        sub_1403a1c80(((struct s_1403a1c80_0 *)(local_3c98)), 0);
        sub_1403a1c80(((struct s_1403a1c80_0 *)(local_3c68)), 0);
    }
    v19 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c48))->ctor_2(&local_3bc8, v19, 1);
    v20 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3bb8[15136]));
    *(ptr_u *)local_3c48 = (void *)&g_14669b070;
    v21 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v20->f0x8_64))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3be8))->ctor_2(&local_3bc8, v21, 1);
    *(ptr_u *)local_3be8 = (void *)&g_14669b150;
    v22 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[8] + 0x3b30) + 8))));
    v23 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3be8[8]));
    v24 = *(uint32_u *)(v22 + ((int64_t)*(int32_u *)&local_3be8[24] << 2) + 76);
    *(ptr_u *)local_3c98 = v23;
    local_3c78 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
    *(uint32_u *)&local_3c98[8] = v24;
    sub_14212bed0(local_3c48, &local_3c78, 0);
    local_3c88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14212bed0(local_3be8, &local_3c88, 0);
    sub_1408c8940(((struct s_14001cf40_32 *)(local_3c98)));
    if (__builtin_expect(!!(v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))), 0)) {
        v25 = u128(0x3f80000000000000, 0x0);
    } else {
        v26 = VCALL(v23, 30)(v23, v24);
        VCALL(v23, 33)(v23, (uint32_t)v26, local_3c68);
        v25 = *(uint128_t *)local_3c68;
    }
    v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v28, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v27));
    local_3c28 = u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb);
    v30 = v_fadd32x4(v29, v29);
    local_3c18 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
    sub_1408c89f0(((struct s_14001cf40_32 *)(local_3c98)), &local_3c18, &local_3c28);
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) != 0) {
        v31 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c48[8] + 0x3b30) + 8))));
        v32 = *(uint32_u *)(v31 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c48, 1))(local_3c48)   << 2) + 108);
        *(uint64_u *)local_3c68 = *(uint64_u *)&local_3c48[8];
        *(uint32_u *)&local_3c68[8] = v32;
        sub_1403a1c80(((struct s_1403a1c80_0 *)(local_3c98)), 0);
        sub_1403a1c80(((struct s_1403a1c80_0 *)(local_3c68)), 0);
    }
    local_3bc8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bb8);
    return;
}
