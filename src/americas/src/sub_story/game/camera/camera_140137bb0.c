#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140137bb0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

uint64_t sub_140137bb0(struct s_140137bb0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x2c_32;
    a1->f0x2c_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 24;
    *(uint64_u *)(v2 + 48) = a2;
    *(uint64_u *)(v2 + 56) = a4;
    *(uint32_u *)(v2 + 64) = a3;
    return (uint64_t)v1 * 3;
}
