#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9e2e0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9e3a0.h"

int32_t sub_144f9e2e0(void *a1, struct s_144e2a530_0 *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_144f9e3a0(a1, 0, a2, a3);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_144f9e3a0(a1, 1, a2, a3);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_144f9e3a0(a1, 2, a2, a3);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_144f9e3a0(a1, 3, a2, a3);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_144f9e3a0(a1, 4, a2, a3);
    if ((uint8_t)v1 == 0) {
        v1 = sub_144f9e3a0(a1, 5, a2, a3);
        if ((uint8_t)v1 == 0) {
            v1 = sub_144f9e3a0(a1, 6, a2, a3);
            if ((uint8_t)v1 == 0) {
                return sub_144f9e3a0(a1, 7, a2, a3);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
