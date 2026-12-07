#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321cd70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"

void *sub_14321cd70(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14321cd70_32 *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            if (*(uint32_u *)v2->f0x30_64 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}
