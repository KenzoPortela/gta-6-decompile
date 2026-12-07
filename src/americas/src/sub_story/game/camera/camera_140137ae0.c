#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140137ae0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"

int8_t sub_140137ae0(struct s_140137ae0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = a1->f0x34_32;
    a1->f0x34_32 = v2 + 1;
    v3 = (void *)a1 + (uint64_t)v2 * 24;
    *(uint64_u *)(v3 + 56) = a2;
    *(uint64_u *)(v3 + 64) = a4;
    *(uint32_u *)(v3 + 72) = a3;
    *(uint8_t *)(v3 + 76) = v1;
    return v1;
}
