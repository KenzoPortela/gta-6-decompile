#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"

int8_t sub_14529f340(struct s_14529f360_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_14529f3a0(sub_14529f360(a1, 1)) == 2;
    return v1;
}

void *sub_14529f360(struct s_14529f360_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_14529f360_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_14529f360_32 *)sub_14529f3c0(v1, a2);
    if (__builtin_expect(!!(v2 != v1), 0)) {
        a1 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    }
    return (void *)a1 + 1120;
}

int32_t sub_14529f3a0(struct s_14529f3a0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x480_8 != 1 || a1->f0x370_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x340_32;
    }
    return v1;
}
