#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145097710.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_141d72320.h"

void *sub_145097710(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_145097710_32 *v4;

    v1 = *(uint32_u *)&g_1476472bc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1476472c0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x10_32 == a1) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}
