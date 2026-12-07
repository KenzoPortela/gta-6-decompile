#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643350.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/network/network_141643590.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_145793ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145793c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145793c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145793d10.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"

int32_t class_146330ab0::vf27(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 1) {
            if ((uint32_t)a3 == 1) {
                sub_141643510(this, a2, a3, a4);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145793ba0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145793d10(this);
            return 0;
        }
        if ((uint32_t)a2 > 7) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_145793c20(((struct class_14666a240 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145793c90(this);
            return 0;
        case 1:
            return 1;
        case 2:
            if ((uint32_t)a3 == 2) {
                sub_142b511e0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142b511b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142b510c0(this, ((struct s_14003d350_38 *)(this->f0x10_64)));
            return 0;
        case 3:
            if ((uint32_t)a3 == 2) {
                sub_142b51c60(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142b51ad0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142b519b0(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142b513a0(this, a2, a3, ((uint64_t)(&g_1467526dc)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142b51210(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142b518f0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142b51680(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                sub_142b511e0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142b515b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142b513f0(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141643510(struct class_146330ab0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141643510_32 *v1;
    uint32_t local_c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141643510_32 *)a1->f0x238_64;
    if (v1 != NULL && (v1->f0x40_8 & 2) != 0) {
        sub_142b51ef0(a1, v1->f0x10_32, v1->f0x14_32);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (a1->f0xd4_f32 > 0.35f) {
        local_c = 1;
        if ((uint8_t)sub_141643590(((struct class_1463fa7c0 *)(a1)), &local_c, a3, a4) != 0) {
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(local_c);
        }
    }
    sub_144ecf9b0(); return;
}
