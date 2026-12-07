#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d93d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_14378fd00.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int32_t class_14650e250::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_145d93d20_32 *v1;
    uint32_t v2, v5;
    struct s_145d93d20_33 *v3;
    struct s_145d93d20_34 *v4;
    uint8_t v6;

    v1 = (struct s_145d93d20_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_145d93d20_33 *)sub_144e59150(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_145d93d20_34 *)sub_144ef6450(v3->f0x15c_16);
    if (__builtin_expect(!!(this->f0x10_8 == 1), 0)) {
        v5 = ~v4->f0x74_32 & this->f0x14_32;
        v6 = v5 == 0;
    } else {
        v6 = (v4->f0x74_32 & this->f0x14_32) != 0;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - v6);
}
