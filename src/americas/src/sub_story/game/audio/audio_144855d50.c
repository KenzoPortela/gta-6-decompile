#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855d50.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"

void *sub_144855d50(struct s_144855d50_0 *a1, uint8_t a2)
{
    struct s_144855d50_32 *v1;

    v1 = (struct s_144855d50_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if (v1->f0x25_8 > a2) {
            return (void *)a1 + (uint64_t)a2 * 40 + 232;
        }
    }
    return NULL;
}
