#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a32920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c69be0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_14302d9f0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/streaming/streaming_1437347e0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457f4270.h"

int32_t class_1466c97f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 13) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_144a33170)(this, __noarg, a3, g_1467703f4);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a33080(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_144a334a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a33420(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a33380(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_144a33c30(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a33800(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a334d0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a33da0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a33cd0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a33f50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a33df0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_1440b93b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a33fd0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a33fa0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a342a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a340a0(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a34410(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a342f0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                sub_144a34710(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a346b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a344b0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a34840(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a34750(this);
            return 0;
        case 10:
            if (a3 == 2) {
                sub_144a34710(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a34880(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a344b0(this);
            return 0;
        case 11:
            if (a3 == 2) {
                sub_144a34ac0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a34a50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a34980(this);
            return 0;
        case 12:
            if (a3 == 2) {
                sub_142e9d300(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144a34b50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a34ad0(this);
            return 0;
        case 13:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466c97f0::vf28()
{
    uint32_t v1, v3, v5, v8, v11, v13, v14, v19;
    struct s_144a32c30_33 *v2;
    uint8_t v4;
    struct s_144a32c30_34 *v6;
    struct s_144a32c30_35 *v7;
    struct s_144a32c30_36 *v9;
    struct s_144a32c30_37 *v10;
    struct s_144a32c30_38 *v12;
    struct s_144a32c30_41 *v15;
    uint64_t v16, v17;
    bool v18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff) {
            v4 = 0;
        } else {
            v5 = v2->f0x30_32;
            if ((v3 & v5) != v5) {
                v4 = 0;
            } else {
                v4 = v2->f0x0_64 != 0;
            }
        }
    } else {
        v4 = 0;
    }
    v6 = (struct s_144a32c30_34 *)this->f0x118_64;
    v7 = (struct s_144a32c30_35 *)this->f0x10_64;
    if (((v6 != NULL) | v4) == 0 && (this->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
        if (this->f0x138_64 == 0) {
            v8 = 1;
            sub_144ecf9b0();
            return v8;
        }
    }
    if ((uint8_t)sub_144e72530(v7->f0x9c_32) == 0) {
        v8 = 1;
        sub_144ecf9b0();
        return v8;
    }
    v9 = (struct s_144a32c30_36 *)this->f0x138_64;
    if (v9 != NULL && v9->f0x30_8 != 4) {
        v8 = 1;
        sub_144ecf9b0();
        return v8;
    }
    if (v6 != NULL) {
        if (v6->f0x30_8 == 3) {
            if ((uint8_t)sub_1416f52c0(v6, (this->f0xd0_32 & 0x1fc0000) == 0x40000) == 0) {
                v8 = 1;
                sub_144ecf9b0();
                return v8;
            }
            if (v4 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
                v10 = (struct s_144a32c30_37 *)sub_144fa1860(v6->f0x9c_32);
                if (v10 != NULL) {
                    v11 = v10->f0x1628_32;
                    if (v11 != 0x1ffff) {
                        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                        v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                        if ((~v13 & v12->f0x30_32) == 0) {
                            if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v12->f0x0_64 != 0) goto L_b18;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    this->f0x148_f32 = this->f0x148_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    goto L_b24;
                }
            L_b18:
                this->f0x148_32 = 0;
            L_b24:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8)));
            }
        }
    }
    sub_144a33030(*(uint32_u *)(this->f0x10_64 + 156), this->f0x134_32);
    v14 = v7->f0x9c_32;
    v15 = (struct s_144a32c30_41 *)sub_144fa1860(v14);
    v16 = ((uint64_t)(((char *)(sub_144e371c0(v14))) + 20));
    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x11;
    v17 = sub_144f3aef0(v7->f0x9c_32);
    v18 = v17 == 0;
    if (!v18) {
        sub_145478af0(((void *)(v17 + 16)), 76, *(uint32_u *)&g_14abbef40);
    }
    if (this->f0x138_64 != 0) {
        v15->f0xe67_8 = v15->f0xe67_8 | 4;
    }
    v19 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v19 != 1) {
        if (((v17 != 0) & (v19 == 2)) == 0) {
            v8 = 0;
            sub_144ecf9b0();
            return v8;
        }
    } else if (v18) {
        v8 = 0;
        sub_144ecf9b0();
        return v8;
    }
    sub_145478af0(((void *)(v17 + 16)), 92, *(uint32_u *)&g_14abbef40);
    v8 = 0;
    sub_144ecf9b0();
    return v8;
}

uint64_t class_1466c97f0::vf31()
{
    sub_144a32ef0(this);
    sub_144a32fb0(this);
    return sub_140c30d70(((struct class_146417b70 *)(this)));
}

void sub_144a32ef0(struct class_1466c97f0 *a1)
{
    struct s_144a32ef0_32 *v1;
    struct s_144a32ef0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_144a32ef0_34 *v5;

    v1 = (struct s_144a32ef0_32 *)a1->f0x118_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
    v2 = (struct s_144a32ef0_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x118_64 + 156));
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8))); return;
    }
    v3 = v2->f0x1628_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    if (v4 == a1->f0x10_64) {
        v2->f0x1628_32 = 0x1ffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8))); return;
}

void sub_144a32fb0(struct class_1466c97f0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x1f8_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 & 0x3fffff;
    if (v2 <= 63) {
        v3 = (uint64_t)v2 * 24;
        if (*(uint32_u *)(g_14a02d4d8 + v3) == v1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a02ded8)));
            *(uint32_u *)(g_14a02d4dc + v3) = *(uint32_u *)&g_14abbef40 + 2000;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
        }
    }
    a1->f0x1f8_32 = 0;
    return;
}

void sub_144a33030(uint32_t a1, uint32_t a2)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (((a2 < 3) & (v1 != NULL)) != 1) {
        return;
    }
    sub_1406b0800(v1, *(uint32_u *)(g_1466cca1c + ((uint64_t)a2 << 2)), 26); return;
}

void sub_144a33080(struct class_1466c97f0 *a1)
{
    struct s_1406b8d70_0 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6;
    struct s_144a33080_35 *v4;
    struct s_144a33080_36 *v7;
    uint128_t v8;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x130_32 == 0) {
        a1->f0x130_32 = *(uint32_u *)(((char *)(sub_1406b8d70(v1))) + 528);
    }
    v2 = *(uint8_t *)(((char *)(sub_1406b8d70(v1))) + 37);
    a1->f0x151_8 = v2;
    v3 = a1->f0x120_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((v3 ^ v5) <= 0x1ffff) {
            v6 = v4->f0x30_32;
            if ((v5 & v6) == v6) {
                if (v4->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    if (v2 != 0) {
        sub_144a43b70(a1);
    }
    if (a1->f0x155_8 != 1) {
        v7 = (struct s_144a33080_36 *)a1->f0x118_64;
        if (v7 == NULL || v7->f0x30_8 != 3) {
            v8 = *(uint32_u *)&g_14a02db5c;
        } else {
            v8 = sub_144a43bf0(((struct s_144a43bf0_0 *)(a1->f0x10_64)), v7);
        }
    } else {
        v8 = *(uint32_u *)&g_14a02db48;
    }
    a1->f0x158_32 = v8;
    return;
}

void sub_144a33170(struct class_1466c97f0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v7;
    struct s_144a33170_32 *v2, *v4;
    struct s_144d9dab0_0 *v3;
    struct s_144a33170_33 *v5;
    uint64_t v6, v13;
    uint128_t v8, v9;
    float v10, v11;
    bool v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_144a33170_32 *)a1->f0x118_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 3) {
            if ((uint8_t)sub_144a432b0(v1, v2, (a3 & 0xffffffffffffff00) | a1->f0x154_8) != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
                sub_144a418b0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11);
                v3 = (struct s_144d9dab0_0 *)&g_14a02def8;
                sub_144d9dab0(v3); return;
            }
            v4 = (struct s_144a33170_32 *)a1->f0x118_64;
            if (v4 != NULL && v4->f0x30_8 == 3) {
                v5 = (struct s_144a33170_33 *)sub_1450f21c0(v4->f0x9c_32);
                if (v5 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
                        return;
                    }
                }
                if ((uint8_t)sub_1411a3b70(v4) == 0) {
                    if ((uint32_t)sub_1415a2370(v4, 0) == 1) {
                        if (!(a1->f0xd4_f32 > 10.0f)) {
                            return;
                        }
                        v6 = 13;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
                    }
                }
            }
        }
    }
    v7 = (void *)a1->f0x138_64;
    if (v7 != NULL) {
        local_48 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v8 = v_fsub32x4(local_28, local_38);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (*(float_u *)&g_14a02db4c >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)))) {
            v6 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        v6 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    v12 = a1->f0x118_64 == 0;
    if (!v12) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
    }
    if ((uint8_t)sub_144a41610(a1) == 0) {
        v13 = 3;
    } else {
        if (!(a1->f0x160_f32 > 0.0f)) {
            sub_144a417e0(a1);
            if (v12) {
                return;
            }
            v3 = (struct s_144d9dab0_0 *)&g_14a02def8;
            sub_144d9dab0(v3); return;
        }
        v13 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
    if (v12) {
        return;
    }
    v3 = (struct s_144d9dab0_0 *)&g_14a02def8;
    sub_144d9dab0(v3); return;
}

void sub_144a33380(struct class_1466c97f0 *a1)
{
    struct s_144a33380_32 *v1;
    struct s_144a33380_33 *v2;
    uint32_t v3;
    struct s_144a33380_34 *v4;
    uint64_t v5;
    uint32_t local_24;

    v1 = (struct s_144a33380_32 *)a1->f0x118_64;
    sub_144a41b00(((char *)((void *)a1)) + 343, v1);
    v2 = (struct s_144a33380_33 *)a1->f0x10_64;
    sub_144a41920(&local_24, ((struct class_1463e5de0 *)(v2->f0x20_64)), ((struct class_1463e5de0 *)(v1->f0x20_64)));
    v3 = local_24;
    if (v3 != 0) {
        v4 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14a02e2c8));
        if (sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x8_64)), v4->f0x10_16, v3) != 0) {
            v5 = sub_144da28f0(v2->f0x9c_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14302d9f0(v2, v1, (uint8_t)v5))), 0); return;
        }
    }
    return;
}

void sub_144a33420(struct class_1466c97f0 *a1)
{
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 13) == 0) {
        ((void (*)(FD_ANYARGS))sub_144a41b70)(a1->f0x118_64, 13); return;
    }
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    sub_144a41350(a1, &local_1c, &local_20, &local_24, 1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((local_24 << 1) + local_20 == 0) << 2) + 9); return;
}

void sub_144a334a0(struct class_1466c97f0 *a1)
{
    sub_144a32ef0(a1);
    a1->f0x150_8 = 1;
    sub_144a41a80(((char *)((void *)a1)) + 343, ((struct s_1400016d0_33 *)(a1->f0x118_64))); return;
}

void sub_144a334d0(struct class_1466c97f0 *a1)
{
    struct s_144a334d0_32 *v1;
    struct s_1413b7360_1 *v2, *v21;
    struct s_1413b7360_0 *v3;
    uint32_t v4, v6, v7, v8, v17;
    struct s_144a334d0_33 *v5;
    void *v9, *v11, *v19, *v22;
    struct s_144a334d0_34 *v10;
    uint64_t v12, v13, v14, v15, v18, v23, v24, v26, v27, v28;
    bool v16;
    struct s_144a334d0_35 *v20;
    uint128_t v25;
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144a334d0_32 *)a1->f0x10_64;
    v2 = (struct s_1413b7360_1 *)a1->f0x118_64;
    if (v2 != NULL) {
        v3 = (struct s_1413b7360_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1413b7360(v3, v2, 0, 0x4600402f);
        }
    }
    v4 = a1->f0x120_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) <= 0x1ffff) {
            v8 = v5->f0x30_32;
            if ((v7 & v8) == v8) {
                v9 = (void *)v5->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v11 = ((char *)(v9)) + v6 * v5->f0x8_32;
                    v12 = v10->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v12 == 0x1fffe) break;
                        v13 = (uint64_t)(uint32_t)v12 << 2;
                        v14 = (*(uint32_u *)(v10->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                        v15 = atomic_cas64((uint64_t)&v10->f0x20_64, v12, v14);
                        v16 = v12 == v15;
                        if (v12 == v15) {
                            v17 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                            v18 = v10->f0x28_64 + v13;
                            *(uint32_u *)v18 = *(uint32_u *)v18 | v10->f0x30_32;
                            v19 = (void *)v10->f0x0_64;
                            if (v19 == NULL) break;
                            v20 = ((struct class_1463ca1c0 *)(((char *)(v19)) + v10->f0x8_32 * (uint32_t)v12));
                            if (v10->f0x18_64 != 0) {
                                sub_14004c030(v10, v20);
                            }
                            local_38 = 0;
                            ((struct class_1463fc300 *)((struct class_1463fc300 *)v20))->ctor(*(uint16_u *)(((char *)(v11)) + 76), 0, ((struct s_140090fb0_0 *)(v11)), ((uint64_t)(&local_38)), 0, 0);
                            goto L_b22;
                        }
                        v12 = v16 ? v12 : v15;
                    }
                    __trap("bp");
                }
            }
        }
    }
    v21 = (struct s_1413b7360_1 *)a1->f0x118_64;
    if (v21 == NULL) {
        v22 = (void *)a1->f0x138_64;
        if (v22 == NULL) {
            return;
        }
        local_88 = *(uint128_t *)(((char *)(v22)) + 112);
        sub_144dc3790(&local_88, local_68);
        v20 = (struct s_144a334d0_35 *)sub_144a42790(a1, local_68, 1, 0.0);
        *(uint64_u *)local_b0 = a1->f0x138_64;
        *(ptr_u *)local_a8 = local_b0;
        *(ptr_u *)&local_a8[8] = (void *)sub_144a432a0;
        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    } else {
        if ((uint8_t)sub_144a41ce0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v21, local_a8, local_b0) == 0) {
            local_78 = *(uint128_t *)(a1->f0x118_64 + 112);
            sub_144dc3790(&local_78, local_58);
            v23 = (uint64_t)local_58;
            v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v25 = 0;
        } else {
            v25 = *(uint32_u *)local_b0;
            local_48 = *(uint128_t *)local_a8;
            v23 = (uint64_t)&local_48;
            v24 = 0;
        }
        v20 = (struct s_144a334d0_35 *)sub_144a42790(a1, ((void *)(v23)), v24, v25);
    }
    if (v20 == NULL) {
        return;
    }
L_b22:
    v20->f0xb72_8 = v20->f0xb72_8 | 8;
    v20->f0xb73_8 = v20->f0xb73_8 | 2;
    v26 = v20->f0x598_64;
    if (!((v26 >> 32) & 1)) {
        v20->f0x598_64 = v26 | 0x100000000;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    if (a1->f0x156_8 != 1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 1)   == 0) {
            v27 = v20->f0x598_64;
            if (!((v27 >> 11) & 1)) {
                v20->f0x598_64 = v27 | 0x800;
            }
            a1->f0x153_8 = 1;
        } else {
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v20))->vf134(sub_144a41bd0(a1), 0, 0);
        }
    } else {
        v28 = v20->f0x598_64;
        if (!((v28 >> 11) & 1)) {
            v20->f0x598_64 = v28 | 0x800;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v20, 0);
    return;
}

void sub_144a33800(struct class_1466c97f0 *a1)
{
    struct s_144a33800_32 *v1;
    struct s_144a33800_33 *v2, *v13;
    int32_t v3, v5, v8, v19, v21, v24, v28, v30, v33;
    uint64_t v4, v6, v9, v10, v20, v22, v25, v26, v27, v29, v31, v34, v35, v36;
    struct s_144a33800_34 *v7;
    uint128_t v11, v12, v14, v15, v37;
    struct s_144a33800_38 *v16;
    struct s_144a33800_39 *v17;
    struct s_144a33800_35 *v18;
    struct s_144a33800_36 *v23;
    struct s_144a33800_37 *v32;
    float v38;
    uint8_t local_1c8[40];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];

    v1 = (struct s_144a33800_32 *)a1->f0x10_64;
    v2 = (struct s_144a33800_33 *)a1->f0x118_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 3) {
            v3 = a1->f0x68_32;
            if (v3 >= 1) {
                v4 = (int64_t)v3 + 1;
                v5 = 0;
                do {
                    v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                    if (v6 != 0) {
                        *(uint64_u *)(local_1c8 + ((int64_t)v5 << 3) + 112) = v6;
                        v5 = v5 + 1;
                    }
                    v4 = v4 - 1;
                } while (v4 > 1);
                if (v5 != 0) {
                    for (;;) {
                        v7 = ((struct class_1463fc300 *)(*(ptr_u *)(local_1c8 + ((int64_t)v5 << 3) + 104)));
                        if ((v7->f0xd0_32 & 0x7ff) == 114) break;
                        v8 = v7->f0x68_32;
                        v5 = v5 - 1;
                        if (v8 < 1) goto continue_b15;
                        v9 = (int64_t)v8 + 1;
                        do {
                            v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                            if (v10 != 0) {
                                *(uint64_u *)(local_1c8 + ((int64_t)v5 << 3) + 112) = v10;
                                v5 = v5 + 1;
                            }
                            v9 = v9 - 1;
                        } while (v9 > 1);
                    continue_b15:
                        if (v5 == 0) goto L_b18;
                    }
                    sub_1408fd000(v7, local_158, &local_1a0);
                    local_188 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_188, &local_168);
                    v11 = *(uint128_t *)local_158;
                    v12 = v_fsub32x4(v11, local_168);
                    v13 = (struct s_144a33800_33 *)a1->f0x118_64;
                    local_198 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                    sub_144dc3790(&local_198, &local_178);
                    v14 = v_fmul32x4(v_fsub32x4(v11, local_178), v12);
                    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = (struct s_144a33800_38 *)sub_144f01260(v13->f0x9c_32);
                        if (v16 != NULL) {
                            v17 = (struct s_144a33800_39 *)sub_144f01260(v1->f0x9c_32);
                            if (v17 != NULL) {
                                sub_140424490((uint16_t)v17->f0x10_32, (uint16_t)v16->f0x10_32, 0.5f);
                            }
                        }
                    }
                }
            }
        }
    }
L_b18:
    if (a1->f0x152_8 == 0) {
        v18 = (struct s_144a33800_35 *)sub_144fab120(v1->f0x9c_32);
        if (v18 != NULL && v18->f0xc8_64 != 0) {
            a1->f0x152_8 = 1;
        }
    }
    if (a1->f0x157_8 == 0) {
        v19 = a1->f0x68_32;
        if (v19 >= 1) {
            v20 = (int64_t)v19 + 1;
            v21 = 0;
            do {
                v22 = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 16);
                if (v22 != 0) {
                    *(uint64_u *)(local_1c8 + ((int64_t)v21 << 3) + 112) = v22;
                    v21 = v21 + 1;
                }
                v20 = v20 - 1;
            } while (v20 > 1);
            if (v21 != 0) {
                for (;;) {
                    v23 = ((struct s_140321750_0 *)(*(ptr_u *)(local_1c8 + ((int64_t)v21 << 3) + 104)));
                    if ((v23->f0xd0_32 & 0x7ff) == 114) break;
                    v24 = v23->f0x68_32;
                    v21 = v21 - 1;
                    if (v24 < 1) goto continue_b37;
                    v25 = (int64_t)v24 + 1;
                    do {
                        v26 = *(uint64_u *)(((char *)((void *)v23)) + (v25 << 3) + 16);
                        if (v26 != 0) {
                            *(uint64_u *)(local_1c8 + ((int64_t)v21 << 3) + 112) = v26;
                            v21 = v21 + 1;
                        }
                        v25 = v25 - 1;
                    } while (v25 > 1);
                continue_b37:
                    if (v21 == 0) goto L_b41;
                }
                if ((uint8_t)sub_1405c74a0(v23, 0) != 0) {
                    sub_144a41b00(((char *)((void *)a1)) + 343, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
                }
            }
        }
    } else {
        sub_144a41b70(((struct s_1400016d0_33 *)(a1->f0x118_64)));
    }
L_b41:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) != 0) {
        if (a1->f0x152_8 != 1) {
            a1->f0x150_8 = 1;
            if (a1->f0x155_8 != 1) {
                *(uint32_u *)local_158 = 0;
                local_1a0 = 0;
                local_19c = 0;
                sub_144a41350(a1, local_158, &local_1a0, &local_19c, 1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((local_19c << 1) + local_1a0 == 0) << 2) + 9);
                return;
            }
            v27 = 13;
        } else {
            a1->f0x152_8 = 0;
            a1->f0x150_8 = 0;
            v27 = 0;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v27); return;
    }
    if (a1->f0x153_8 != 1) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 1)   == 0) {
        return;
    }
    v28 = a1->f0x68_32;
    if (v28 < 1) {
        return;
    }
    v29 = (int64_t)v28 + 1;
    v30 = 0;
    do {
        v31 = *(uint64_u *)(((char *)((void *)a1)) + (v29 << 3) + 16);
        if (v31 != 0) {
            *(uint64_u *)(local_1c8 + ((int64_t)v30 << 3) + 112) = v31;
            v30 = v30 + 1;
        }
        v29 = v29 - 1;
    } while (v29 > 1);
    if (v30 == 0) {
        return;
    }
    for (;;) {
        v32 = ((struct class_1463fc300 *)(*(ptr_u *)(local_1c8 + ((int64_t)v30 << 3) + 104)));
        if ((v32->f0xd0_32 & 0x7ff) == 114) break;
        v33 = v32->f0x68_32;
        v30 = v30 - 1;
        if (v33 < 1) goto continue_b59;
        v34 = (int64_t)v33 + 1;
        do {
            v35 = *(uint64_u *)(((char *)((void *)v32)) + (v34 << 3) + 16);
            if (v35 != 0) {
                *(uint64_u *)(local_1c8 + ((int64_t)v30 << 3) + 112) = v35;
                v30 = v30 + 1;
            }
            v34 = v34 - 1;
        } while (v34 > 1);
    continue_b59:
        if (v30 == 0) {
            return;
        }
    }
    v36 = v32->f0x598_64;
    if ((v36 >> 11) & 1) {
        v32->f0x598_64 = v36 & 0xfffffffffffff7ff;
    }
    v37 = sub_144a41bd0(a1);
    v38 = as_f32((uint32_t)v37) + v32->f0xd8_f32;
    ((struct class_1463fc300 *)((struct class_1463fc300 *)v32))->vf134(v38, 0, 0);
    a1->f0x153_8 = 0;
    return;
}

void sub_144a33c30(struct class_1466c97f0 *a1)
{
    struct s_1412f1610_0 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_1412f1610(v1, 0x4600402f);
    }
    sub_144a32ef0(a1);
    v2 = a1->f0x138_64;
    if (v2 != 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_144a41a70;
        local_30 = v2;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_144a41a80(((char *)((void *)a1)) + 343, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
    return;
}

void sub_144a33cd0(struct class_1466c97f0 *a1)
{
    struct s_14529f360_0 *v1;
    float v2;
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = *(float_u *)&g_14a02db10 + -3.0f;
        local_448 = *(uint128_t *)(a1->f0x118_64 + 112);
        sub_144dc3790(&local_448, local_438);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_13(5, ((struct s_140007b80_0 *)(&g_14a954e40)), local_438, v2);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_144a33da0(struct class_1466c97f0 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144a33df0(struct class_1466c97f0 *a1)
{
    struct s_144a33df0_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[144];
    uint128_t local_388;

    v1 = (struct s_144a33df0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_448 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_448, &local_428);
        local_458 = *(uint128_t *)(a1->f0x138_64 + 112);
        sub_144dc3790(&local_458, &local_388);
        v3 = local_428;
        v4 = v_fsub32x4(local_388, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v7), -0.5f, 0.5f), as_f32((uint32_t)v8), as_f32((uint32_t)v8)) * as_f32((uint32_t)v7))) - *(float_u *)&g_14a02db4c);
        local_438 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v8, v4), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3);
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor_13(5, ((struct s_140007b80_0 *)(&g_14a954e40)), &local_438, 0x3dcccccd);
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(&local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
    }
    return;
}

void sub_144a33f50(struct class_1466c97f0 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144a33fa0(struct class_1466c97f0 *a1)
{
    a1->f0x15c_32 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a02db50, *(uint32_u *)&g_14a02db54);
    return;
}

void sub_144a33fd0(struct class_1466c97f0 *a1)
{
    uint32_t v1;
    struct s_142785e20_0 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (!(a1->f0xd4_f32 > a1->f0x15c_f32)) {
        sub_144ecf9b0(); return;
    }
    v1 = (uint32_t)sub_142786180(a1->f0x138_64);
    v2 = (struct s_142785e20_0 *)sub_142785c00();
    if (v1 >= (uint32_t)sub_142785e20(v2, a1->f0x140_32)) {
        v3 = 13;
    } else {
        if (a1->f0x118_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
            sub_144a418b0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(v1 != 1) << 2) + 2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8)));
            sub_144ecf9b0(); return;
        }
        sub_144a418b0(a1->f0x10_64, 0);
        v3 = ((uint64_t)(v1 != 1) << 2) + 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_144a340a0(struct class_1466c97f0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v10, *v13;
    uint64_t v3, v4, v11, v12;
    float v5;
    uint128_t v6, v7, v8;
    uint16_t v9;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[144];
    uint64_t local_838;
    uint64_t local_488;
    uint8_t local_480[34];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x138_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.00019175345f;
    v6 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = cosf(v5);
    v8 = *(uint32_u *)&g_14a02db58;
    local_8f8 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_8f8, &local_8d8);
    local_8e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, 1, 5), v7, 0, 1, -1, 4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_8d8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8e8);
    *(uint8_t *)&local_480[33] = *(uint8_t *)&local_480[33] | 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_838)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_838 = (uint64_t)&g_1466e1680;
    v9 = *(uint16_u *)&local_480[18];
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_480[8];
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
            }
            v12 = v12 + 8;
            *(uint64_u *)v13 = 0;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v15 != NULL) {
        sub_1450cb0e0(v15, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v16 = (struct s_1450cb0e0_0 *)local_488;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &local_488);
    }
    return;
}

void sub_144a342a0(struct class_1466c97f0 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_144a342f0(struct class_1466c97f0 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_145224ba0_1 *)a1->f0x118_64;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), v2);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

int32_t sub_144a34410(struct class_1466c97f0 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (!(a1->f0xd4_f32 > a1->f0x160_f32)) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x118_64 == 0) {
        if ((uint8_t)sub_144a41610(a1) == 0) {
            v1 = 1;
        } else {
            sub_144a417e0(a1);
            v1 = 0;
        }
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
        if ((uint8_t)sub_144a41610(a1) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8)));
            v1 = 1;
        } else {
            sub_144a417e0(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8)));
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_144a344b0(struct class_1466c97f0 *a1)
{
    struct s_144a344b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v16, v19;
    bool v6, v17;
    uint32_t v7, v18;
    void *v9, *v10, *v20;
    struct s_144a344b0_33 *v11;
    uint128_t v12;
    struct class_1465283f0 *v21;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146519cc0 *)((struct class_146519cc0 *)v10))->ctor();
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
            if (v11->f0xc_32 == v11->f0x10_32) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
            }
            v12 = *(uint32_u *)&g_14a02db10;
            v13 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0xfffffe) break;
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v11->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v11->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 == v16) {
                    v18 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v19 = v11->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v11->f0x30_32;
                    v20 = (void *)v11->f0x0_64;
                    if (v20 == NULL) break;
                    v21 = ((struct class_1465283f0 *)(((char *)(v20)) + v11->f0x8_32 * (uint32_t)v13));
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v21);
                    }
                    ((struct class_1465283f0 *)(v21))->ctor_5();
                    *(uint32_u *)(((char *)((void *)v21)) + 32) = 1;
                    *(uint64_u *)(((char *)((void *)v21)) + 40) = 0;
                    *(uint32_u *)(((char *)((void *)v21)) + 48) = 0;
                    *(uint8_t *)(((char *)((void *)v21)) + 36) = 1;
                    v21->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719470));
                    a1->f0x128_64 = (uint64_t)v21;
                    local_88 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                    *(uint64_u *)local_78 = 0x3f800000;
                    *(uint64_u *)&local_78[8] = 0;
                    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_78[24] = 0;
                    *(uint64_u *)&local_78[32] = 0;
                    *(uint64_u *)&local_78[40] = 0x3f800000;
                    local_a8 = *(uint128_t *)(a1->f0x118_64 + 112);
                    sub_144dc3790(&local_a8, local_98);
                    sub_144ea6fe0(((struct class_1466d3c90 *)(v21)), local_98, local_78, &local_88);
                    sub_140872980(((char *)(v10)) + 448, ((struct s_1400016d0_33 *)(a1->f0x128_64)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
                }
                v13 = v17 ? v13 : v16;
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a346b0(struct class_1466c97f0 *a1)
{
    bool v1;

    v1 = a1->f0x118_64 == 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
    }
    if ((uint8_t)sub_144a41610(a1) != 0) {
        sub_144a417e0(a1);
    }
    if (v1) {
        return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8))); return;
}

void sub_144a34710(struct class_1466c97f0 *a1)
{
    struct class_1465283f0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_1465283f0 *)a1->f0x128_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x128_64 = 0;
    sub_144ecf9b0(); return;
}

void sub_144a34750(struct class_1466c97f0 *a1)
{
    struct s_144a34750_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[64];

    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_78);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), local_78);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(local_58)), 2.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a34840(struct class_1466c97f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    }
    sub_144ecf9b0(); return;
}

void sub_144a34880(struct class_1466c97f0 *a1)
{
    struct s_144a34880_32 *v1;
    struct s_144a34880_33 *v2;
    uint32_t v3, v5;
    struct s_144a34880_34 *v4;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02def8)));
    v1 = (struct s_144a34880_32 *)a1->f0x118_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8))); return;
    }
    if (v1->f0x30_8 != 3) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8))); return;
    }
    v2 = (struct s_144a34880_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x1628_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8))); return;
                }
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02def8)));
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    sub_144a41350(a1, &local_1c, &local_20, &local_24, 1);
    if (local_24 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    return;
}

void sub_144a34980(struct class_1466c97f0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_144a34980_33 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = ((uint64_t)(sub_144eda820(*(uint32_u *)(a1->f0x118_64 + 156))));
    if (v1 != 0) {
        sub_14546b690(((void *)(v1 + 768)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466ca070 *)((struct class_1466ca070 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x118_64)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a34a50(struct class_1466c97f0 *a1)
{
    uint64_t v1;
    struct s_144a34a50_32 *v2;
    struct s_144a34b90_0 *v3;
    struct s_144a34a50_33 *v4;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 382) != 0) {
        v1 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_144a34a50_32 *)a1->f0x118_64;
    if (v2 != NULL) {
        v3 = (struct s_144a34b90_0 *)a1->f0x10_64;
        v4 = (struct s_144a34a50_33 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v2->f0x9c_32, 13);
        if (v4 != NULL && v4->f0x300_64 != (uint64_t)v3) {
            v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144a34b70)(v3, 13)   ^ 0xd;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    return;
}

void sub_144a34ac0(struct class_1466c97f0 *a1)
{
    sub_144a32ef0(a1); return;
}

void sub_144a34ad0(struct class_1466c97f0 *a1)
{
    struct s_144a34ad0_33 *v1;
    uint64_t v2, v5;
    float v3, v4;

    v1 = (struct s_144a34ad0_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x12d_16 = 1;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = *(float_u *)&g_14a02db40;
    v4 = *(float_u *)&g_14a02db3c;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x14c_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v3 - v4) * 3.051851e-5f, v4);
    return;
}

void sub_144a34b50(struct class_1466c97f0 *a1)
{
    if (!(a1->f0xd4_f32 > a1->f0x14c_f32)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
}

int8_t sub_144a34b70(struct s_144a34b90_0 *a1)
{
    uint128_t v1;

    v1 = sub_144a34b90(a1);
    return as_f32((uint32_t)v1) > *(float_u *)&g_14a02dbc0;
}

float sub_144a34b90(struct s_144a34b90_0 *a1)
{
    struct s_144a34b90_32 *v1;
    float v2;
    uint32_t v3, v13;
    uint64_t v4, v14;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11;
    struct s_144a34b90_35 *v12;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[32];
    uint8_t local_dd8[40];
    uint8_t local_db0[8];
    uint8_t local_da8[1248];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_144a34b90_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0.0f;
    }
    if (v1->f0x14_32 == 0) {
        return 0.0f;
    }
    v2 = v1->f0x18_f32;
    if (!(v2 > -100000000.0f)) {
        return 0.0f;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v3 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8c8[32] = v3;
            }
            memcpy(local_8a0, local_db0, v4);
            *(uint32_u *)&local_8c8[36] = v3;
        }
        v5 = *(v256_u *)&local_da8[1048];
        v6 = *(v256_u *)&local_da8[1080];
        v7 = *(v256_u *)&local_da8[1016];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_da8[1093];
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1056] = v5;
        v8 = *(v256_u *)&local_da8[1136];
        v9 = *(v256_u *)&local_da8[1168];
        *(v256_u *)&local_8a0[1024] = v7;
        *(v256_u *)local_428 = v8;
        *(v256_u *)&local_428[32] = v9;
        v10 = *(v256_u *)&local_da8[1216];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_da8[1200];
        *(v256_u *)&local_428[80] = v10;
    }
    *(ptr_u *)local_dd8 = local_da8;
    *(uint128_u *)&local_dd8[8] = 0;
    *(uint64_u *)&local_dd8[24] = 0x1ffffffff;
    *(ptr_u *)local_8c8 = local_428;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    *(ptr_u *)&local_428[376] = local_dd8;
    *(v256_u *)&local_da8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_da8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_da8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_da8[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_428)), local_da8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_dd8;
    local_e28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_e28, &local_e18, 1);
    v11 = v_shuffle32x4(local_e18, (uint128_t)as_u32(v2), 0, 1, 4, 3);
    v12 = (struct s_144a34b90_35 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_df8 = v11;
    *(uint128_t *)&local_df8[16] = v_fadd32x4(v11, u128(0xc1200000, 0x0));
    local_e08 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v12, local_df8, &local_e08);
    v12->f0x60_8 = 1;
    *(uint64_u *)&local_8a0[1096] = 0x20020c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) == 0) {
        v13 = 0x41200000;
    } else {
        v13 = as_u32(v2 - *(float_u *)(*(uint64_u *)local_dd8 + 8));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v14 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v14 && v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return as_f32(v13);
}

struct class_1466ca070 *class_1466ca070::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466ca070_vtbl *)((void *)&g_1466ca070));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    this->f0x130_64 = 0;
    this->f0x13c_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 328)))->ctor_5();
    this->f0x1d8_32 = 0x3f800000;
    this->f0x1dc_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x17e;
    if ((*(uint8_t *)&g_14a95503f & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x4000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x4000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x4000000000000000);
    }
    return this;
}

struct class_1466ca070 *class_1466ca070::deleting_dtor(uint32_t a2)
{
    struct s_144a34fd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144a412e0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466ca070 *class_1466ca070::vf4()
{
    struct s_144a350a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ca070 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466ca070 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ca070 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
