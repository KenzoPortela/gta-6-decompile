#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420379d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t sub_1420379d0(uint32_t a1, struct s_1420379d0_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_1420379d0_32 *v3;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    v1 = a2->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            return v2;
        }
    } else {
        v3 = (struct s_1420379d0_32 *)a2->f0x20_64;
        if ((int8_t)v3->f0x411_8 < 0) {
            return v2;
        }
        if ((uint8_t)sub_14073c470(v3, a2->f0xfa_8) != 0) {
            return v2;
        }
    }
    return 0;
}
