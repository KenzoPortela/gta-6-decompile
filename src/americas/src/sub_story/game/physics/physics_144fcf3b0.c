#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcf3b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_144fcf3b0(struct s_144fcf3b0_0 *a1)
{
    return sub_144fcf3c0(a1->f0x30_8, a1->f0x9c_32);
}

int8_t sub_144fcf3c0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_144fcf3c0_32 *v2;

    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (__builtin_expect(!!(a1 != 3), 0)) {
            v1 = a1;
        } else {
            v2 = (struct s_144fcf3c0_32 *)sub_144e59150(a2);
            v1 = 1;
            if (*(uint8_t *)(v2->f0x18_64 + 55) != 0) {
                return v1;
            }
        }
        v1 = 2;
    } else {
        v1 = 1;
    }
    return v1;
}
