#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414edfd0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"

int32_t class_1466cd9d0::vf1()
{
    uint32_t v1, v3, v4;
    struct s_1414edfd0_32 *v2;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 1;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        v4 = 1;
    } else {
        if (this->f0x8_32 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1414ee040(this->f0x26_8, this->f0x27_8) == 0), 1)) {
                return 1;
            }
        }
        v4 = 0;
    }
    return v4;
}

int8_t sub_1414ee040(uint8_t a1, uint8_t a2)
{
    if (*(uint16_u *)&g_14a0316f0 <= (uint16_t)a1) {
        return 0;
    }
    return *(uint16_u *)(*(uint64_u *)&g_14a0316e8 + (uint64_t)a1 * 24 + 16) > (uint16_t)a2;
}
