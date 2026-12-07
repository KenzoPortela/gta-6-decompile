#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfda00.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416069e0.h"
#include "americas/src/sub_story/game/network/network_141a161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a5e0.h"

int32_t class_14634d550::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (this->f0x235_8 != 1) {
        if ((int32_t)a2 >= 0) {
            if ((uint32_t)a2 > 5) {
                return 1;
            }
            switch ((uint64_t)(uint32_t)a2) {
            case 0:
                if ((uint32_t)a3 == 1) {
                    sub_1416069e0(this);
                    return 0;
                }
                break;
            case 1:
                if ((uint32_t)a3 == 1) {
                    sub_141a161a0(this);
                    return 0;
                }
                break;
            case 2:
                if ((uint32_t)a3 == 2) {
                    sub_141fd3c90(this);
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_14067f8e0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_141fd3bf0)(this, a2, a3, &g_1467534f0);
                return 0;
            case 3:
                if ((uint32_t)a3 == 1) {
                    sub_141fd3ca0(this);
                    return 0;
                }
                break;
            case 4:
                if ((uint32_t)a3 == 1) {
                    sub_145d0a5e0(this);
                    return 0;
                }
                break;
            case 5:
                if ((uint32_t)a3 == 1) {
                    return 1;
                }
                break;
            default:
                __unreachable();
            }
        }
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v1 = 0;
        }
    } else {
        this->f0x235_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        v1 = 0;
    }
    return v1;
}
