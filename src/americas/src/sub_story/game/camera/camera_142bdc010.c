#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdc010.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"

void *sub_142bdc010(void *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_142bdc010_32 *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            if (v2->f0x48_16 == 26) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}
