#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143601f20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

void *sub_143601f20(struct s_143601f20_0 *a1, void *a2, struct s_143601f20_2 *a3)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return a2;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a3->f0x20_64;
    v4 = v2 + ((uint64_t)v1 << 3);
    do {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, v3, a2)   != 0) break;
        }
        v2 = v2 + 8;
    } while (v2 != v4);
    return a2;
}
