#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e55330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"

void *sub_144e55330(struct s_144e55330_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144e55330_32 *v3;

    v1 = a1->f0x2b0_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 352);
        if (v3 == NULL) goto continue_144e55380;
        v4 = v3->f0xa0_32;
        if (v4 >> 25 == a2 && ((v4 >> 23) & 3) == a3) {
            return (void *)v3;
        }
    continue_144e55380:
        v2 = v2 + 1;
    } while (v1 != v2);
    return NULL;
}
