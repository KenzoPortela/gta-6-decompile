#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402efc20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"

uint64_t sub_1402efc20(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1402efc20_32 *v2;

    if (a1 == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = (uint64_t)a1 << 3;
    do {
        v2 = *(ptr_u *)a2;
        if (v2->f0xc_32 == a3 && v2->f0x10_32 == a4) {
            return (uint64_t)a2;
        }
        a2 = a2 + 8;
        v1 = v1 - 8;
    } while (v1 != 0);
    a2 = NULL;
    return (uint64_t)a2;
}
