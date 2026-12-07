#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141789e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1426a0c70_0 *sub_1426a0bd0(void)
{
    struct s_1426a0c70_0 *v1;

    v1 = (struct s_1426a0c70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        sub_1426a0c70(v1);
    }
    return v1;
}

void sub_1426a0c00(uint64_t a1, struct s_1426a0c70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a0c70(a2); return;
}

void sub_1426a0c10(uint64_t a1, struct s_1426a0c10_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x12_16 != 0) {
        v3 = a2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct s_1426a0c70_0 *sub_1426a0c70(struct s_1426a0c70_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    }
    return a1;
}
