#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac80e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac8150_0 *sub_142ac80e0(void)
{
    struct s_142ac8150_0 *v1;

    v1 = (struct s_142ac8150_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_142ac8150(v1);
    }
    return v1;
}

void sub_142ac8110(uint64_t a1, struct s_142ac8150_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac8150(a2); return;
}

void sub_142ac8120(uint64_t a1, struct s_142ac8120_1 *a2)
{
    uint64_t v1;

    sub_140f45470((void *)a2 + 40);
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_64 = 0;
    return;
}

struct s_142ac8150_0 *sub_142ac8150(struct s_142ac8150_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    return a1;
}
