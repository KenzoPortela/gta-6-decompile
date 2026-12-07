#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d3e8a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

int32_t sub_143d3e8a0(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;
    struct s_143d3e8a0_32 *v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if ((v2->f0x8_8 & 2) != 0 && v2->f0x10_16 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
