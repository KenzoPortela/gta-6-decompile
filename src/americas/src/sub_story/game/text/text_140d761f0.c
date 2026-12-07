#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_140d761f0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140d761f0_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL && *(uint8_t *)(v5 + v1 * v2->f0x8_32 + 48) == 3) {
            return sub_1450fb340(a1);
        }
    }
    return 0;
}
