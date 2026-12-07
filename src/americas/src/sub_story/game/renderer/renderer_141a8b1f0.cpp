#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a480.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302ed40.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14305c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14305ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_14305caa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14305cbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14305cd30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d640.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d670.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d850.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d430.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d870.h"
#include "americas/src/sub_story/game/audio/audio_145a86e20.h"
#include "americas/src/sub_story/game/network/network_145b1c740.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d26630.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2470.h"

int32_t class_1463bf710::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140dcf0a0_2 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        v1 = (struct s_140dcf0a0_2 *)this->f0x10_64;
        if (a2 == 6) {
            if (a3 == 1) {
                sub_141a8b3d0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14581e0b0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581e2f0(this, v1);
            return 0;
        }
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14581da90(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a8be80(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14305ca40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14305c9e0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14305cbd0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14305caa0(this, v1);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14305d020(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_14305cf50(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14305cd30(this, v1);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14305d700(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14305d480(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14305d080(this, v1);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_141a8c010(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_14581d640(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581d670(this, v1);
            return 0;
        case 6:
            return 1;
        case 7:
            if (a3 == 2) {
                sub_14581d910(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14581d7b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581d9d0(this);
            return 0;
        case 8:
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
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_141a8b3d0(struct class_1463bf710 *a1, struct s_141a8b3d0_1 *a2)
{
    uint64_t v1, v5, v8, v9, v14;
    struct s_145a0d710_1 *v2;
    struct s_141a8b3d0_32 *v3;
    bool v4;
    uint32_t v6, v10, v11, v13, v15, v17, v18;
    struct s_1403b5d70_0 *v7;
    int32_t v12;
    uint128_t v16;
    struct s_141a8b3d0_33 *v19;
    uint64_t local_58;
    uint64_t local_50;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_50 = 0;
    local_58 = 0;
    sub_141a8b6c0(a1, &local_50, &local_58);
    if (local_50 == 0) {
        v1 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_145a0d710_1 *)local_58;
    if (v2 == NULL) {
        v1 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_141a8b3d0_32 *)sub_141a8b6b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x424_32);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4 || (v3->f0xc_8 & 0x20) == 0), 1)) {
        if ((uint8_t)sub_141a8b6e0(a1, 7.0f) != 0) {
            v1 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
    }
    if ((a1->f0x151_8 & 8) != 0) {
        sub_14581d850(a1, 0);
        v1 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v5 = sub_141a8b760(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_141a8b710(a1, (uint8_t)v5) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            if (!v4 && (v3->f0xc_8 & 0x20) != 0) goto L_b7;
            if (__builtin_expect(!!((a1->f0x130_8 & 0x40) == 0), 0)) {
                if ((uint8_t)sub_141768bc0(a2) == 0) goto L_b7;
            }
        }
        if ((a1->f0x149_8 & 2) == 0) {
            sub_14581d850(a1, 0);
            v1 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        sub_143053310(a1);
        sub_14581d850(a1, 0);
        v1 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
L_b7:
    v6 = a1->f0x148_32;
    if ((v6 >> 9) & 1) {
        v7 = (struct s_1403b5d70_0 *)sub_1451cc460(a2->f0x9c_32);
        if (v7 == NULL) {
            sub_14581d850(a1, 0);
            v1 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v8 = ((uint64_t)(sub_1406151a0(a1)));
        v9 = sub_1403b5d70(v7, (uint32_t)v8);
        if ((v6 >> 10) & 1) {
            if ((uint32_t)v9 != 1) {
                sub_14581d850(a1, 0);
                v1 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
            v10 = v6;
        } else if ((uint32_t)v9 != 1) {
            v10 = v6;
        } else {
            v11 = v6 | 0x400;
            a1->f0x148_16 = v11;
            v10 = v11;
        }
    } else {
        v10 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_141a8b7c0(a2) == 0), 1)) {
        if ((v10 >> 10) & 1) {
            a1->f0x428_32 = 0xffffffff;
        } else if (!(a1->f0xd4_f32 > 0.0f)) {
            a1->f0x428_32 = 0xffffffff;
        } else {
            v12 = a1->f0x428_32;
            v13 = *(uint32_u *)&g_14abbef40;
            if (v12 > -1) {
                v14 = (uint32_t)v12;
            } else {
                a1->f0x428_32 = v13;
                v14 = v13;
            }
            if ((uint32_t)sub_144dc06d0(v14, v13) >= 2000) {
                v1 = 7;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
        }
    } else {
        a1->f0x428_32 = 0xffffffff;
    }
    if (((uint8_t)v10 & 8) == 0) {
        if (*(uint8_t *)&g_148efebed == 1) {
            if (((uint8_t)((v10 >> 9) & 1) | v4) == 0) {
                if ((v3->f0xc_8 & 0x20) != 0 || (a1->f0x150_8 & 0x20) == 0) goto L_b11;
                v15 = a1->f0x424_32;
                ((void (*)(FD_ANYARGS))sub_145a0d710)(a2, v2, v15, a1->f0x440_32,   &v16);
                v17 = (uint32_t)sub_1406151a0(a1);
                sub_145a0d870(a2, v15, ((struct s_142c12900_0 *)(v2)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, (uint32_t)v16, v17);
                v18 = a1->f0x148_32;
                if (!((v18 >> 9) & 1)) {
                    a1->f0x148_16 = v18 | 0x200;
                }
            } else if (!((v10 >> 9) & 1)) goto L_b11;
            if ((a1->f0x150_8 & 7) == 0) {
                v19 = (struct s_141a8b3d0_33 *)sub_1450da490(a2->f0x9c_32);
                if (v19 != NULL) {
                    v19->f0x59_8 = v19->f0x59_8 | 1;
                }
            }
        }
    }
L_b11:
    sub_141a8b9d0(a1, a2);
    sub_141a8bae0(a1);
    sub_144ecf9b0(); return;
}

uint64_t sub_141a8b6b0(struct s_1413129c0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        return ((uint64_t)(sub_1413129c0(a1, a2)));
    }
    return 0;
}

uint64_t sub_141a8b6c0(struct s_141a8b6c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    *(uint64_u *)a2 = a1->f0x300_64;
    v1 = a1->f0x308_64;
    *(uint64_u *)a3 = v1;
    return v1;
}

int8_t sub_141a8b6e0(struct class_1463bf710 *a1, float a2)
{
    return *(float_u *)((a1->f0xd0_32 & 0x1fc0000) != 0x80000 ? (uint64_t)a1 + 212 : (uint64_t)a1 + 1056) > a2;
}

int32_t sub_141a8b710(struct s_141a8b710_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141a8b8d0(a1, 1) != 0) {
        v2 = a1->f0x150_16;
        if ((v2 & 1) != 0 || ((v2 >> 3) & a2) != 0 || (a1->f0x130_8 & 0x40) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_141a8b760(uint32_t a1)
{
    struct s_141a8b760_32 *v1;
    struct s_141a8b760_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144e52850(a1) != 0), 0)) {
        if ((uint8_t)sub_1412c6ec0(a1, 0) != 0) {
            v1 = (struct s_141a8b760_32 *)sub_144da6540(a1);
            if (v1 != NULL) {
                v2 = (struct s_141a8b760_33 *)v1->f0x10a8_64;
                if (v2 != NULL) {
                    if ((v2->f0xcb2_8 & 0x14) != 0) {
                        return 1;
                    }
                }
            }
        }
        return sub_145269790(a1);
    }
    return 0;
}

int32_t sub_141a8b7c0(struct s_141a8b7c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_141a8b7c0_32 *v2;
    struct s_141a8b7c0_33 *v4;
    struct s_141a8b7c0_34 *v5;
    struct s_141a8b7c0_35 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a8b7c0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 285) == 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = (struct s_141a8b7c0_33 *)sub_141a8b860(a1, 1);
    if (__builtin_expect(!!(v4 != NULL && (int8_t)v4->f0xc_8 <= -1), 1)) {
        return v3;
    }
    v5 = (struct s_141a8b7c0_34 *)sub_144d9f7c0(v1);
    if (v5 != NULL) {
        v6 = (struct s_141a8b7c0_35 *)v5->f0x6e68_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1409c4860(v6->f0x44_32, ((void *)(v6->f0x48_64)), 0xdcda302) != 0) {
                return v3;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v6->f0x30_32, 0x1427ca27, 2)   != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void *sub_141a8b860(struct s_141a8b860_0 *a1, uint8_t a2)
{
    struct s_141a8b860_32 *v1;
    struct s_141a8b860_33 *v2;
    struct s_141a8b860_34 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_141a8b860_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141a8b860_33 *)v1->f0xb48_64;
    if (v2 != NULL && (v2->f0x4_8 & 4) >> 2 == a2) {
        return (void *)v2;
    }
    v3 = (struct s_141a8b860_34 *)v1->f0xb50_64;
    if (v3 != NULL) {
        return (v3->f0x4_8 & 4) >> 2 == a2 ? (void *)v3 : NULL;
    }
    return NULL;
}

int8_t sub_141a8b8d0(struct s_141a8b8d0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    int64_t v1, v3, v5, v7;
    uint32_t v2, v4, v6, v10, v11;
    struct s_141a8be20_2 *v8;
    struct s_141a8b8d0_32 *v9;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x148_8 & 4) != 0), 1)) {
        return v1;
    }
    v2 = a1->f0x158_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1;
    }
    v3 = a1->f0x10_64;
    v4 = a1->f0xd0_32;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 348);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                if ((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0) {
                    v8 = (struct s_141a8be20_2 *)((uint32_t)v7 * v9->f0x8_32 + v9->f0x0_64);
                } else {
                    v8 = NULL;
                }
            }
        }
        v1 = sub_141a8be20(v3, v4, v8, a2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return v1;
        }
        v5 = v5 + 1;
    } while (v2 != v5);
    return v1;
}

void sub_141a8b9d0(struct class_1463bf710 *a1, struct s_143053410_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v6;
    struct s_141a8b9d0_32 *v3;
    struct s_145a0d710_1 *v4;
    uint128_t v5;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x180000), 1)) {
        return;
    }
    v1 = a1->f0x148_16;
    if (((uint8_t)v1 & 8) == 0) {
        if ((a1->f0x150_8 & 6) != 0) {
            if ((uint8_t)sub_141768bc0(a2) != 0) {
                sub_1430532a0(a1, a2); return;
            }
        }
    } else {
        if ((v1 >> 14) & 1) {
            return;
        }
        v2 = a1->f0x424_32;
        v3 = (struct s_141a8b9d0_32 *)sub_141a8b6b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
        if (__builtin_expect(!!(v3 != NULL && ((uint8_t)v1 & 0x10) != 0 && (v3->f0x4_8 & 4) != 0), 1)) {
            if (v3->f0x120_f32 >= *(float_u *)&g_148efec5c) {
                v4 = (struct s_145a0d710_1 *)a1->f0x308_64;
                ((void (*)(FD_ANYARGS))sub_145a0d710)(a2, v4, v2, a1->f0x440_32,   &v5);
                sub_145a0d870(a2, v2, ((struct s_142c12900_0 *)(v4)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, (uint32_t)v5, 0);
                v6 = a1->f0x148_32;
                if (!((v6 >> 14) & 1)) {
                    a1->f0x148_16 = v6 | 0x4000;
                }
            }
        }
    }
    return;
}

void sub_141a8bae0(struct class_1463bf710 *a1)
{
    struct s_141a8bae0_32 *v1;
    uint32_t v2, v12;
    struct s_14529f360_0 *v3;
    void *v4;
    struct s_141a8bae0_37 *v5;
    struct s_141a8bae0_39 *v6;
    struct s_141a8bae0_34 *v7;
    struct s_141a8bae0_36 *v8;
    struct class_14651bef0 *v9;
    struct class_14651bef0 *v10;
    struct s_141a8bae0_33 *v11;
    struct class_1463425e0 *v13;
    uint8_t local_4a0[52];
    uint8_t local_468[859];
    uint8_t local_b8[144];

    if (__builtin_expect(!!((uint8_t)sub_141a8bdc0(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_141a8bae0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14581dd40(v1, a1->f0x130_32) == 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
        if (v3 == NULL) {
            return;
        }
        v4 = ((char *)((void *)a1)) + 1112;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451565c0)(a1->f0x498_32, a1->f0x4b0_32, 0)   == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140fe2040)(v3, 25, 0)   == 0) goto L_b29;
            v5 = (struct s_141a8bae0_37 *)sub_144da10f0(v2);
            if (v5 == NULL) goto L_b29;
            v6 = ((struct s_14050c850_32 *)(*(ptr_u *)(v5->f0x660_64 + 32)));
            if (v6 == NULL) goto L_b29;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 47))(v6)   == 0 || (v6->f0xd0_32 & 0x7ff) != 14) goto L_b29;
        }
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v4))) == 0) {
            return;
        }
        v7 = (struct s_141a8bae0_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v7 != NULL) {
            v8 = ((struct s_14050c850_32 *)(*(ptr_u *)(v7->f0x660_64 + 32)));
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 47))(v8)   != 0) {
                    if ((v8->f0xd0_32 & 0x7ff) == 14) {
                        return;
                    }
                }
            }
        }
    L_b29:
        if ((uint8_t)sub_140fe2040(v3, 25) != 0) {
            return;
        }
        if ((uint8_t)sub_140fe2040(v3, 43) != 0) {
            return;
        }
        ((struct class_14651bef0 *)((struct class_14651bef0 *)local_4a0))->ctor();
        ((struct class_14641c458 *)((struct class_14641c458 *)local_468))->ctor_3();
        v9 = ((struct class_14651bef0 *)(*(ptr_u *)&local_468[72]));
        if (v9 != NULL) {
            v9->vt->vf0(v9, 1);
            *(uint64_u *)&local_468[72] = 0;
        }
        if (*(uint32_u *)&local_468[752] != 25) {
            *(uint32_u *)&local_468[752] = 25;
        }
        v10 = (struct class_14651bef0 *)sub_141711af0();
        if (v10 != NULL) {
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v10))->ctor();
            v10->vt = ((struct class_14651bef0_vtbl *)((void *)&g_14651bef0));
            v10->f0x30_32 = *(uint32_u *)&local_4a0[48];
        }
        if (*(uint64_u *)&local_468[72] != (uint64_t)v10) {
            *(ptr_u *)&local_468[72] = v10;
            *(uint8_t *)&local_468[80] = 0;
        }
        *(uint8_t *)&local_468[858] = 1;
        sub_140f20540(v3, ((struct class_1461bf888 *)(local_b8)), ((struct class_14641c458 *)(local_468)));
        sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_b8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_468))->dtor();
    } else {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            return;
        }
        v11 = (struct s_141a8bae0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v11 != NULL) {
            if (((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(v11->f0x650_64, 18, 0)   != 0) {
                return;
            }
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_468))->ctor();
        if (__builtin_expect(!!(*(uint32_u *)&local_468[64] != 0), 0)) {
            *(uint32_u *)&local_468[64] = 0;
        }
        v12 = *(uint32_u *)&local_468[784];
        if ((~v12 & 0x10200004) != 0) {
            *(uint32_u *)&local_468[784] = v12 | 0x10200004;
        }
        v13 = (struct class_1463425e0 *)sub_14130ca10();
        if (v13 != NULL) {
            ((struct class_1463425e0 *)(v13))->ctor(((struct s_141416500_1 *)(local_468)));
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
    }
    return;
}

int8_t sub_141a8bdc0(struct class_1463bf710 *a1)
{
    uint32_t v1, v4;
    uint16_t v2;
    uint8_t v3;

    v1 = a1->f0x130_32;
    if (__builtin_expect(!!((v1 & 0x804) == 0), 0)) {
        v2 = a1->f0x148_16;
        v3 = 1;
        if (((uint8_t)v2 & 8) != 0) {
            return v3;
        }
        v4 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (__builtin_expect(!!(v4 != 7), 0)) {
            if (v4 != 5) {
                return sub_14581e590((uint8_t)v1, v2, ((struct s_14165d6a0_34 *)(a1->f0x308_64)));
            }
            return sub_14305d780((uint8_t)v1, v2, ((struct s_141316ce0_2 *)(a1->f0x300_64)));
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_141a8be20(uint64_t a1, uint32_t a2, struct s_141a8be20_2 *a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a4 != 0), 1)) {
        v1 = (int32_t)(a2 << 7) >> 25;
        rax = sub_141a8be70(v1);
        if (__builtin_expect(!!((uint8_t)rax == 0), 1)) {
            return 0;
        }
    }
    if (a3 == NULL) {
        return 1;
    }
    v2 = ((uint64_t)(sub_144de6230(a3->f0x9c_32)));
    return (v2 != a1) | (v2 == 0);
}

int8_t sub_141a8be70(uint32_t a1)
{
    return (a1 & 0xfffffffe) == 6;
}

void sub_141a8be80(struct class_1463bf710 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x308_64 = 0;
    if (a1->f0x148_16 != 0) {
        a1->f0x148_16 = 0;
    }
    sub_145b1c740(a1);
    sub_145c36400(a1);
    sub_145a86e20(a1);
    sub_144ecf9b0(); return;
}

void sub_141a8bed0(struct s_141a8bed0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint64_t local_40;
    uint8_t local_38[32];

    *(uint8_t *)a2 = 0;
    v1 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 5136);
        v3 = (uint8_t)sub_142563540(((struct s_140212470_32 *)(v2)));
        if (v3 == 0) {
            if ((uint8_t)sub_1406d4030(((struct s_140407090_0 *)(v2))) == 0) {
                return;
            }
        }
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_14305d800;
        local_40 = (uint64_t)v2;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        *(uint8_t *)a2 = v3;
    }
    return;
}

int32_t sub_141a8bf60(struct class_1463bf710 *a1, struct s_14302edd0_0 *a2, struct s_141316830_0 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_78[80];

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x130_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 21) & 1) {
        return v2;
    }
    v3 = a1->f0x10_64;
    if ((uint8_t)sub_141a8be20(v3, a1->f0xd0_32, a3, 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_141316830(a3) == 0) {
        return v2;
    }
    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_78))->ctor();
    v4 = sub_14302edd0(a2, a3, (uint8_t)(((uint8_t)((v1 & 0x40) >> 6) << 1) + 1), ((struct class_1463bbee0 *)(local_78)));
    sub_1409edeb0(((struct class_146506700 *)(local_78)));
    if ((uint8_t)v4 != 0) {
        return v2;
    }
    return 0;
}

void sub_141a8c010(struct class_1463bf710 *a1, struct s_140dcf0a0_2 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v8, v12, v13, v15, v20, v21, v24, v26, v30, v39, v40, v41, v45, v50, v51;
    uint32_t v2, v6, v7, v11, v14, v18, v19, v23, v43, v44, v47, v48;
    struct s_141316830_0 *v4;
    struct s_141a8c010_32 *v5;
    struct s_141a8c010_33 *v9;
    struct s_141a8c010_34 *v10;
    struct s_141316530_1 *v16;
    struct s_141a8c010_36 *v17;
    struct s_141a8c010_35 *v22;
    v256_t v25, v28, v29, v31, v32, v33, v35;
    void *v27, *v38, *v49;
    uint128_t v34, v36, v37;
    struct s_141a8c010_37 *v42;
    struct s_141a8c010_38 *v46;
    uint8_t local_ac[8];
    uint8_t local_a4[12];
    uint8_t local_98[4];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x158_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) + 348);
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 == 0x1ffff) {
                v4 = NULL;
            } else {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v5 == NULL) {
                    v4 = NULL;
                } else {
                    v6 = v5->f0x30_32;
                    v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                    if ((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0) {
                        v4 = (struct s_141316830_0 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                    } else {
                        v4 = NULL;
                    }
                }
            }
            if ((uint8_t)sub_141a8bf60(a1, a2, v4) == 0) {
                v8 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8);
                sub_144ecf9b0();
                return;
            }
            v9 = (struct s_141a8c010_33 *)sub_145d26630(a2, 2);
            if (v9 == NULL) goto continue_b12;
            if (a1->f0x18_64 == (uint64_t)v9) goto continue_b12;
            v10 = (struct s_141a8c010_34 *)sub_141778ed0(v9->f0x158_64, v9->f0x3a4_32);
            if (v10 == NULL) goto continue_b12;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 2) goto continue_b12;
            if ((uint64_t)v4 == ((uint64_t)(sub_14134cfa0(v10, 0)))) {
                sub_142f85410(v9, 23);
                sub_144ecf9b0();
                return;
            }
        continue_b12:
            v11 = a1->f0x158_32;
            v1 = v1 + 1;
        } while (v1 < v11);
        if (v11 >= 2) {
            sub_140dcf0a0(local_98, sub_141927050(a1, 0), a2);
            if (*(uint32_u *)local_98 != 0x6fb74c59) {
                if (a1->f0x158_32 >= 2) {
                    v12 = a1->f0x300_64;
                    v13 = 88;
                    for (;;) {
                        v14 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2));
                        v15 = (uint64_t)v14 & 0x1ffff;
                        if (!(v15 == 0x1ffff)) {
                            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                            if (v17 == NULL) {
                                v16 = NULL;
                            } else {
                                v18 = v17->f0x30_32;
                                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                                if ((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0) {
                                    v16 = (struct s_141316530_1 *)((uint32_t)v15 * v17->f0x8_32 + v17->f0x0_64);
                                } else {
                                    v16 = NULL;
                                }
                            }
                        } else {
                            v16 = NULL;
                        }
                        v20 = ((uint64_t)(sub_141316530(a2, v16, (uint8_t)((a1->f0x130_32 >> 17) & 1))));
                        if (v16 == NULL || v20 == v12) goto continue_141a8c311;
                        v21 = 7;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
                        sub_144ecf9b0();
                        return;
                    continue_141a8c311:
                        if (v13 - 86 < a1->f0x158_32) {
                            v13 = v13 + 1;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                a1->f0x4f1_8 = a1->f0x4f1_8 | 0x80;
                v22 = (struct s_141a8c010_35 *)a1->f0x10_64;
                if (__builtin_expect(!!(v22 != NULL), 0)) {
                    *(uint32_u *)local_ac = 3;
                    v23 = a1->f0x158_32;
                    if (__builtin_expect(!!(v23 < 2), 1)) {
                        v24 = 0;
                    } else {
                        v24 = v23 - 1;
                        v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v26 = (v24 + 7) & 0xfffffffffffffff8;
                        v27 = ((char *)((void *)a1)) + 352;
                        v28 = zext256_64(v24 - 1);
                        v29 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v30 = 0;
                        do {
                            v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v_eq32x8(v25, v25));
                            v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
                            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v27,   v30,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
                            __unknown("unlifted vpmaskmovd mem=rw",   local_a4,   v30,   trunc128_256(v35),   v37,   extract128_256(v35, 128),   v36);
                            v30 = v30 + 8;
                        } while (v26 != v30);
                    }
                    *(uint32_u *)&local_ac[4] = v24;
                    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
                    v38 = ((char *)((void *)a1)) + 672;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v38))) == 0) {
                        v39 = 0;
                    } else {
                        sub_140fc3930(((struct s_1400ff690_0 *)(local_98)), ((struct s_1401013c0_1 *)(v38)));
                        v39 = (uint64_t)local_98;
                    }
                    sub_141ba5500(v22, local_ac, 0, 0, v39, 0);
                }
            }
        }
    }
    *(uint8_t *)local_98 = 0;
    if ((uint8_t)sub_141c95e70(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 1264)), local_98, a1->f0xd4_32) != 0) {
        if (*(uint8_t *)local_98 == 1) {
            v40 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v40);
            sub_144ecf9b0();
            return;
        }
        v41 = a1->f0x558_64;
        if (v41 != 0) {
            a1->f0x308_64 = v41;
            sub_145ed2470(a1);
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                v42 = (struct s_141a8c010_37 *)a1->f0x308_64;
                if (v42 != NULL) {
                    v43 = v42->f0x54_32;
                    if (v43 == 0x244018e0 || v43 == 0x109201fd) {
                        v44 = a1->f0x2c8_32;
                        v45 = (uint64_t)v44 & 0x1ffff;
                        if (v45 != 0x1ffff) {
                            v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                            if (v46 != NULL) {
                                v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                                if (((v47 >> 17) & 0x3ff) == v44 >> 22) {
                                    v48 = v46->f0x30_32;
                                    if ((v47 & v48) == v48) {
                                        v49 = (void *)v46->f0x0_64;
                                        if (v49 != NULL) {
                                            sub_14263a480(((struct s_14263a480_0 *)(((char *)(v49)) + (uint32_t)v45 * v46->f0x8_32)), 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v50 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v50);
            sub_144ecf9b0();
            return;
        }
    }
    if ((uint8_t)sub_141a8b6e0(a1, 5.0f) == 0) {
        sub_141a8bae0(a1);
        sub_144ecf9b0();
        return;
    }
    v51 = 7;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v51);
    sub_144ecf9b0();
    return;
}
