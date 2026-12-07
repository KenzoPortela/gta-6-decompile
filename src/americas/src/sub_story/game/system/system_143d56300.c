#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d56300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_143d562d0.h"

int32_t sub_143d56300(struct s_143d56300_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((int16_t)v1 < 0), 0)) {
        a1->f0x10_32 = v1 & 0xffff7fff;
        v2 = a3 + *(uint32_u *)&g_14abbef40 + 3000;
        a1->f0x48_32 = a2 != 0 ? v2 : 0;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}
