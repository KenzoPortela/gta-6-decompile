#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14055e210.h"

uint64_t class_146535930::vf180()
{
    struct s_14055e210_0 *v1;
    struct s_14055e170_32 *v2;
    struct s_14055e170_33 *v3;
    uint16_t v4, v5;

    v1 = (struct s_14055e210_0 *)this->f0x48_64;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
        sub_14055e210(v1);
    }
    v2 = (struct s_14055e170_32 *)this->f0x170_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x460_64 != 0) {
        v3 = (struct s_14055e170_33 *)v2->f0x450_64;
        for (; v3 != NULL; v3 = ((struct s_14055e170_33 *)(v3->f0x438_64))) {
            v4 = v3->f0x448_16;
            if (v4 <= 2047) {
                sub_1403375f0(v4);
                v2 = (struct s_14055e170_32 *)this->f0x170_64;
                v2->f0x448_16 = 0xffff;
            }
        }
    }
    v5 = v2->f0x448_16;
    if (v5 < 2048) {
        sub_1403375f0(v5);
        v2 = (struct s_14055e170_32 *)this->f0x170_64;
        v2->f0x448_16 = 0xffff;
    }
    return (uint64_t)v2;
}
