#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362d230.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_141e03f70.h"

void *sub_14362d230(uint32_t a1)
{
    struct s_14362d230_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_14362d230_33 *v5;

    v1 = *(ptr_u *)&g_148ef9fd8;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5->f0x8_32 == a1) {
                return (void *)v5;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    return NULL;
}
