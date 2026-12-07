#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142316a00.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/audio/audio_1422fc600.h"

int8_t class_1461ac870__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316a80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad5a0__vf0(((uint64_t)((struct class_1461ad5a0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ac870__vf1(uint64_t a1, void *a2)
{
    sub_142316a80(a2);
    return a2;
}

void *class_1461ac870::vf2(void *a2)
{
    class_1461ad5a0__vf1(((uint64_t)((struct class_1461ad5a0 *)__noarg)), a2);
    return a2;
}

void sub_142316a80(void *a1)
{
    *(uint32_u *)a1 = 0x9a73add3;
    return;
}
