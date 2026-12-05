#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b26740.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140b267c0.h"
#include "unsorted/144d9df50.h"

uint64_t sub_140b26740(void)
{
    float v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = as_f32((uint32_t)sub_140b267c0());
    if (v1 != 0.0f) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 362) != 0) {
            v3 = 0x3daaaaab;
        } else {
            v3 = 0x3d2aaaab;
        }
        v4 = sub_144d9df50();
        v2 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3f400000, as_u32(0.75f - as_f32((uint32_t)v3)), 0, 32), v4) | v_fcmp_olt32x4(v4, insert128(v3, as_u32(as_f32((uint32_t)v3) + 0.25f), 0, 32)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
