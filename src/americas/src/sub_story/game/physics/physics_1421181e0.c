#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421181e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

void sub_1421181e0(struct s_1421181e0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_1421181e0_32 *v4;
    uint8_t v6;

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 112);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   == 2) {
            v5 = v4->f0x28_64 + ((int64_t)a2 << 7);
            v6 = *(uint8_t *)v5;
            *(uint8_t *)v5 = ((~v6 << 4) & 0x10) | v6 | 1;
            return;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
