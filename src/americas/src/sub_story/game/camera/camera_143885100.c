#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143885100.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

uint64_t sub_143885100(uint32_t a1, uint32_t a2)
{
    struct s_143885100_32 *v1;
    struct s_143885100_33 *v2;
    void *v3;

    v1 = (struct s_143885100_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143885100_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        v1 = (struct s_143885100_32 *)v2;
    } else if (v2->f0xd00_32 <= a2) {
        v1 = (struct s_143885100_32 *)v2;
    } else {
        v3 = (void *)v2 + (uint64_t)a2 * 144;
        if (*(uint64_u *)(v3 + 136) == 0) {
            v1 = (struct s_143885100_32 *)v2;
        } else {
            *(uint8_t *)(v3 + 145) = 1;
            v1 = v3 + 64;
        }
    }
    return (uint64_t)v1;
}
