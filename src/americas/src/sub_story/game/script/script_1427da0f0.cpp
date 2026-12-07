#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427da0f0.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/script/script_1427da080.h"

int8_t class_1462f5b90::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427da150)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f5b90__vf2(uint64_t a1, void *a2)
{
    sub_1427da150(a2);
    return a2;
}

void sub_1427da150(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919cc0;
    return;
}
