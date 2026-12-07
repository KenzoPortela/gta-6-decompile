#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7b60.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

int32_t sub_1417c7a10(struct s_1417c7a10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v8;
    uint32_t v3;
    uint64_t v4;
    float v5;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x258_32;
    local_78 = v1;
    local_68 = v2;
    v4 = sub_1417c7b10(a1, &local_68, &local_78);
    if (__builtin_expect(!!(v3 != 2), 1)) {
        return v4;
    }
    if ((uint32_t)v4 == 1) {
        return 1;
    }
    v5 = a1->f0x24c_f32;
    v6 = a1->f0x250_32;
    v7 = v_shuffle64x2(v1, v1, 1, 2);
    v8 = v_shuffle64x2(v2, v2, 1, 2);
    if ((uint8_t)sub_142918d40(v5, v6, v8, v7) == 0) {
        v8 = (uint128_t)as_u32(v5 + (as_f32((uint32_t)v8) - as_f32((uint32_t)v7)));
        v7 = v6;
    }
    return sub_1417c7b60(a1, v8, v7);
}

int32_t sub_1417c7b10(struct s_1417c7b60_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)((void *)a1 + 512)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 496), v2)) & 3) != 0), 0)) {
        return 1;
    }
    return sub_1417c7b60(a1, v_shuffle64x2(v1, v1, 1, 2), v_shuffle64x2(v2, v2, 1, 2));
}
