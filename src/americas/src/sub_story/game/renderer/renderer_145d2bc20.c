#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bc20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

int32_t sub_145d2bc20(struct s_145d2bc20_0 *a1, void *a2, struct s_145d2bc20_2 *a3)
{
    uint64_t rbx;
    uint8_t v1;
    v256_t v2;
    uint32_t v3;

    v1 = a1->f0x22_8 & 2;
    if (v1 != 0) {
        *(uint64_u *)a2 = a1->f0x158_64;
        v2 = *(v256_u *)((void *)a1 + 112);
        *(v256_u *)((void *)a3 + 16) = *(v256_u *)((void *)a1 + 128);
        *(v256_u *)a3 = v2;
        sub_144fdafd0((void *)a3 + 48, (void *)a1 + 160);
        v3 = a1->f0xbb_32;
        a3->f0x48_32 = a1->f0xb8_32;
        a3->f0x4b_32 = v3;
    }
    return (rbx & 0xffffffffffffff00) | (v1 >> 1);
}
