#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013d3e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

uint64_t class_146376da0__vf9(uint64_t a1, struct s_14013d3e0_1 *a2)
{
    struct s_14013d3e0_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_14013d3e0_32 *)a2->f0x8_64;
    if (v1->f0x30_16 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)v1 + 32;
    v2 = 0;
    do {
        v3 = v2 + 1;
        *(uint32_u *)(*(uint64_u *)((void *)v1 + 8) + ((uint64_t)v2 << 6) + 48) = 0;
        if (v3 < *(uint16_u *)((void *)v1 + 16)) {
            v2 = v3;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (v2 != 0 || v1 != NULL);
    return (uint64_t)v1;
}
