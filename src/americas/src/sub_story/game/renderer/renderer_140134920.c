#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void *sub_140134920(struct s_140134920_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a3 == 0 && a1->f0xb14_16 != 16) {
        return NULL;
    }
    v1 = a1->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x858_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (*(uint32_u *)v5 == a2) {
                return v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return NULL;
}
