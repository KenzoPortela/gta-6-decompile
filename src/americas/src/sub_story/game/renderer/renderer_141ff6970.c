#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140448460.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t sub_141ff6970(struct s_141ff6970_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    struct s_141ff6970_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x155_8;
    if ((uint32_t)((uint64_t)v1 - 6) <= 1 || v1 == 15) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_141ff6970_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x36_8 & 6) != 0 || (v2->f0x31_8 & 0x41) != 0) {
        rsi = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (v2->f0x30_8 == 2) {
        rsi = 0;
    } else {
        if ((uint8_t)sub_1415164b0(v2, 0, 0) != 0) {
            return 0;
        }
        if (v2->f0x30_8 != 3) {
            rsi = 0;
        } else {
            if ((uint8_t)sub_144f12450(v2->f0x9c_32) != 0) {
                return 0;
            }
            rsi = 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | 1;
}
