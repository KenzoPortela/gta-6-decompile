#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144db64d0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"

int8_t sub_144db64d0(struct s_144db64d0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    int32_t v5, v7, v8, v9;
    bool v6;

    v1 = 1;
    if (__builtin_expect(!!((a1->f0xc_16 | a1->f0x14_16) != 0 || (a1->f0x19_8 & 0xf1) != 0), 1)) {
        return v1;
    }
    if (a1->f0xe_16 != 0) {
        return v1;
    }
    v2 = a1->f0x8_32;
    if (v2 > -1) {
        v3 = sub_144db65a0();
        if ((uint32_t)(((int32_t)((v2 - (uint32_t)v3) << 1) >> 1) - 1) < 3) {
            return 1;
        }
    }
    v4 = sub_144d9eda0();
    v5 = a1->f0x0_32 & 0xfffffff;
    v6 = v5 == 0xfffffff;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = 189;
    } else {
        v7 = v5 - (uint32_t)(((uint64_t)v5 * 0x104949cd) >> 37) * 503;
    }
    if (v6) {
        v8 = 0x824a4e;
    } else {
        v8 = ((uint64_t)v5 * 0x104949cd) >> 37;
    }
    v9 = *(uint32_u *)(*(uint64_u *)(v4 + (uint64_t)v7 * 160 + 88) + ((uint64_t)(v8 >> 5) << 2));
    return (v9 >> (v8 & 0x1f)) & 1;
}
