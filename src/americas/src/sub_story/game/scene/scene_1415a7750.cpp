#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7b80.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144551140.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145770ab0.h"

int32_t class_1466b2310::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1415a78e0_1 *v1;
    uint32_t v2;

    v1 = (struct s_1415a78e0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1415a78e0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145770ab0(this, v1);
            return 0;
        }
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449fb3f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449fb3c0(v1);
            return 0;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449fb4c0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449fb4b0(v1);
            return 0;
        case 3:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449fb7a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449fb560(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1449fbbc0(this);
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1449fb9a0(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449fbbf0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449fbbd0(this, v1);
            return 0;
        case 6:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449fbdd0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449fbdb0(this, v1);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1415a78e0(struct class_1466b2310 *a1, struct s_1415a78e0_1 *a2)
{
    uint32_t v1, v3, v8;
    struct s_1415a78e0_32 *v2;
    struct s_1415a78e0_33 *v4;
    void *v5;
    struct s_1415a7a50_0 *v6;
    uint128_t v7;
    uint8_t local_28[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1415a78e0_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1415a7a10(v2->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1415a78e0_33 *)sub_14066f0d0(v3);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x30_64;
        if (v5 != NULL) {
            v6 = (struct s_1415a7a50_0 *)sub_144f124c0(v5, 0);
            if ((uint8_t)sub_1415a7a50(v6) != 0) {
                v4->f0x1c0_8 = v4->f0x1c0_8 | 4;
                sub_144551140(a2->f0x9c_32);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            } else {
                ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(v6,   &v7);
                if (as_f32((uint32_t)v7) >= 0.4f) {
                    sub_1419d0370(a2, 0);
                }
            }
        }
    }
    if (sub_1415a7ad0(a2, 0) != 0) {
        sub_144ec2da0(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_140005030_32 *)(local_28)), 0x2071354c00000000);
        v8 = *(uint32_u *)&local_28[4];
        if ((uint8_t)sub_1407f5c70(v8) != 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_28, v8) == 50) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            }
        }
    }
    sub_144ecf9b0(); return;
}
