#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285ba90.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"

void *sub_14285ba90(uint32_t a1)
{
    struct s_14285ba90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1478b0db8;
    v2 = v1->f0x9c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xa0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return v3;
            }
            v3 = v3 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}
