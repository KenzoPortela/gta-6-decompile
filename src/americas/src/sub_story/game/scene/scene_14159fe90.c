#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159fe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141406360.h"

void sub_14159fe90(struct s_14159fe90_0 *a1, struct s_14159fec0_0 *a2)
{
    struct s_14159fec0_0 *v1;

    v1 = (struct s_14159fec0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14159fec0(v1, a2);
    } else {
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_14159fec0(struct s_14159fec0_0 *a1, struct s_14159fec0_0 *a2)
{
    struct s_14159fec0_0 *v1;

    v1 = (struct s_14159fec0_0 *)a1->f0x8_64;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_64 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_64 = (uint64_t)a2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
