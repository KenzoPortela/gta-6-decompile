#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a85070.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b90.h"

int8_t class_1461cbe70__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a850a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142318b90(v1);
    }
    return 1;
}

void sub_142a850a0(void *a1)
{
    *(uint32_u *)a1 = 0x45b66574;
    return;
}

void *class_1461cbe70__vf1(uint64_t a1, void *a2)
{
    sub_142a850a0(a2);
    return a2;
}
