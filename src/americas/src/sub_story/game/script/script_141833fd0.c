#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141833fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

float sub_141833fd0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    bool v1;
    uint32_t v2;
    float v3;

    v1 = a4 == 0xd90a8d1;
    if (v1) {
        v2 = as_u32((float)*(int32_u *)&g_1492d7924);
        if (v1) {
            v3 = (float)*(int32_u *)&g_1492d7928;
        } else {
            v3 = 624.0f;
        }
    } else if (a4 != 0xd90a8d1) {
        v2 = 0x44788000;
        v3 = 624.0f;
    } else {
        v2 = 0x44788000;
        v3 = (float)*(int32_u *)&g_1492d7928;
    }
    *(uint32_u *)a2 = v2;
    *(float_u *)a3 = v3;
    return as_f32(v2);
}
