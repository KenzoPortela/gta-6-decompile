#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85000.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

int8_t class_1462f6ed0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a85040(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0((struct class_146315380 *)__noarg, &local_18);
    }
    return v2;
}

void sub_142a85040(void *a1)
{
    *(uint32_u *)a1 = 0x644eaa9f;
    return;
}

void *class_1462f6ed0__vf1(uint64_t a1, void *a2)
{
    sub_142a85040(a2);
    return a2;
}
