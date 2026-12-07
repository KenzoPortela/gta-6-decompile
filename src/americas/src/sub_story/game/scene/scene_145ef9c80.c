#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ef9c80.h"

double sub_145ef9c80(struct s_145ef9c80_0 *a1)
{
    uint64_t v1;

    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a1 + 88);
    v1 = a1->f0x68_64;
    a1->f0x80_64 = v1;
    return as_f64(v1);
}
