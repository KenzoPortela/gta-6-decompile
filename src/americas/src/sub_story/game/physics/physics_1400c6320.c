#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c6320.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void *sub_1400c6320(uint32_t a1, struct s_1400c6320_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = (uint64_t)a1 * 44;
    do {
        if (a2->f0x24_32 == a3 && (a2->f0x28_8 & 1) != 0) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 44;
        v1 = v1 - 44;
    } while (v1 != 0);
    a2 = NULL;
    return (void *)a2;
}
