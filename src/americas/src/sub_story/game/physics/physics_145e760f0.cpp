#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e760f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void class_14668a5a0::vf2(uint8_t a2)
{
    uint8_t v1;
    struct s_145e760f0_32 *v2;

    v1 = this->f0x15_8;
    if ((uint8_t)((v1 & 0x40) == 0) != a2) {
        return;
    }
    this->f0x15_8 = (v1 & 0xbf) | (a2 << 6);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (struct s_145e760f0_32 *)this->f0x8_64;
        if (v2 != NULL) {
            ((fn_t)v2->f0x50_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
    }
    if (this->f0x12_16 != 0) {
        sub_14517f350(((struct s_1400910d0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct class_14668a800 *)(this))); return;
    }
    return;
}
