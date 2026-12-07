#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2a420.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c2a420(struct s_142c2a420_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x8_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 28);
            v4 = a1->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142c2a480(void)
{
    return *(ptr_u *)&g_1469d03f8;
}

void sub_142c2a490(uint64_t a1, struct s_142c2a420_0 *a2)
{
    sub_142c2a420(a2); return;
}
