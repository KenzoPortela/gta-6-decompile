#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7730.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7820.h"
#include "americas/src/sub_story/game/network/network_1459b85a0.h"
#include "americas/src/sub_story/game/network/network_1459b85e0.h"
#include "americas/src/sub_story/game/network/network_1459b8620.h"
#include "americas/src/sub_story/game/network/network_1459b86a0.h"
#include "americas/src/sub_story/game/network/network_1459b8730.h"
#include "americas/src/sub_story/game/network/network_1459b8870.h"
#include "americas/src/sub_story/game/network/network_1459b8cf0.h"

int32_t class_1466c1120::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141ca7730_32 *v1;

    v1 = (struct s_141ca7730_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1459b8cf0(this, ((struct s_140081520_33 *)(v1)));
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1459b85a0(this, v1->f0xfa_8);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1459b8730(this, ((struct s_140001440_32 *)(v1)));
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1459b86a0(this, v1);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1459b8870(this, ((struct s_140001440_32 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1459b8620(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1459b85e0(this);
                return 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
