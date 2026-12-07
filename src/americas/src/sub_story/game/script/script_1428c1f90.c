#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1f90.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/script/script_1428c1d20.h"

int8_t sub_1428c1f90(struct s_1428c1f90_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    *(uint8_t *)v2 = 0;
    v3 = (a1->f0x34_32 > a2) & (a1->f0x24_32 > a2) & ((a1->f0x14_32 > a2) & (a1->f0x4_32 > a2));
    if (v3 == 1) {
        v4 = a2;
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x8_64 + (v4 << 2));
        *(uint8_t *)a4 = *(uint8_t *)(a1->f0x18_64 + v4);
        *(uint8_t *)v1 = *(uint8_t *)(a1->f0x28_64 + v4);
        *(uint8_t *)v2 = *(uint8_t *)(a1->f0x38_64 + v4);
    }
    return v3;
}
