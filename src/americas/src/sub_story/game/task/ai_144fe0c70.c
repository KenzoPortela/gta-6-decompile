#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe0c70.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1408b76c0.h"

void sub_144fe0c70(struct s_144fe0c70_0 *a1, struct s_144fe0c70_1 *a2, struct s_144fe0c70_2 *a3)
{
    uint8_t v1;

    sub_144fe0cb0((void *)a1 + 288, a2);
    a1->f0x130_32 = a1->f0x130_32 + 1;
    v1 = atomic_or8((uint64_t)&a1->f0x134_8, 1);
    a3->f0x0_64 = (uint64_t)a1;
    a3->f0x8_64 = (uint64_t)a2;
    a2->f0x48_64 = (uint64_t)a3;
    return;
}

void sub_144fe0cb0(struct s_144fe0cb0_0 *a1, struct s_144fe0ce0_0 *a2)
{
    struct s_144fe0ce0_0 *v1;

    v1 = (struct s_144fe0ce0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
    } else {
        sub_144fe0ce0(v1, a2);
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_144fe0ce0(struct s_144fe0ce0_0 *a1, struct s_144fe0ce0_0 *a2)
{
    struct s_144fe0ce0_0 *v1;

    v1 = (struct s_144fe0ce0_0 *)a1->f0x50_64;
    a2->f0x50_64 = (uint64_t)v1;
    a2->f0x58_64 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x58_64 = (uint64_t)a2;
    }
    a1->f0x50_64 = (uint64_t)a2;
    return;
}
