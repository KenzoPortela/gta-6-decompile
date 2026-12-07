#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"

int8_t sub_144e70150(uint32_t a1)
{
    struct s_144e70150_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_148fdce30;
    v2 = a1 & 0xfffffff;
    if (v2 == 0xfffffff) {
        v3 = 0xffffffff;
    } else {
        v3 = v2;
    }
    v4 = v1->f0x8_32;
    if (__builtin_expect(!!(v3 < v4), 0)) {
        v5 = 0;
    } else {
        v5 = v3 - v4 < v1->f0x10_32;
    }
    return v5;
}
