#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143626330.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void *sub_143626330(uint32_t a1, struct s_143626330_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = (a1 == -1) | (a2 == NULL);
    if (v1 == 0) {
        v2 = a1 + 1;
        if (a2->f0x68_32 > v2) {
            v3 = *(ptr_u *)((void *)a2 + ((uint64_t)v2 << 3) + 32);
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1cf66632, v1)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}
