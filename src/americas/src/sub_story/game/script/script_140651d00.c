#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140651d00.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

int8_t sub_140651d00(void)
{
    sub_140651d10();
    return 1;
}

void sub_140651d10(void)
{
    sub_140651d20(); return;
}

void sub_140651d20(void)
{
    uint32_t v1;
    void *v2;
    uint8_t local_18[12];

    v1 = f32_to_i64_trunc(f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)*(uint32_u *)&g_1498d77c8, 0.0f), 2048.0f));
    *(uint32_u *)&g_1498d77c8 = v1;
    v2 = (void *)sub_144d9eda0();
    *(ptr_u *)local_18 = (void *)&g_1498d57c8;
    *(uint32_u *)&local_18[8] = v1;
    sub_140004ce0(v2, local_18, 13, 0);
    *(uint32_u *)&g_1498d77c8 = 0;
    return;
}
