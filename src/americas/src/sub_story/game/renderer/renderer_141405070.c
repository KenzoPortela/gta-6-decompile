#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141405070.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t sub_141405070(struct class_1467068d0 *a1)
{
    void *v1;
    struct s_141405070_32 *v2;
    float v3;
    uint128_t v4;
    uint64_t v5;
    uint32_t v6;
    uint64_t local_30;

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) == 0) {
        return 0;
    }
    sub_145100600(v1, &local_30);
    v2 = (struct s_141405070_32 *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x40_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
    if ((uint8_t)sub_141405110(a1, as_f32((uint32_t)v4) + v3) != 0) {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | (v2->f0x6c_8 >> 7);
    }
    if (*(uint8_t *)(a1->f0x8_64 + 584) == 1) {
        v6 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & ((uint32_t)sub_140ce9b60(v2) == 1));
        return v6;
    }
    return 0;
}

int8_t sub_141405110(struct class_1463cd890 *a1, float a2)
{
    struct s_1453588a0_0 *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v7, v8, v9;
    uint8_t v10;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[8];

    local_4c = as_u32(a2);
    v1 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v1, local_40);
    if (*(uint64_u *)local_40 == 0) {
        v2 = 0x403e000000000000;
    } else {
        sub_1453588a0(v1, local_48);
        v3 = sub_1450fe0a0(*(uint64_u *)local_48);
        v2 = insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64);
    }
    sub_1452e8fa0(&local_4c, v2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
    *(uint32_u *)local_40 = v4;
    sub_1452e8fa0(local_40, v2);
    *(uint32_u *)local_48 = (uint32_t)sub_145100b40(a1);
    sub_1452e8fa0(local_48, v2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
    v6 = as_f32((uint32_t)sub_145100b40(a1));
    v7 = as_f32(local_4c);
    v8 = *(float_u *)local_40;
    v9 = *(float_u *)local_48;
    if (f32_lessgreater(as_f32((uint32_t)v5), v6) || f32_unordered(as_f32((uint32_t)v5), v6)) {
        v10 = v9 > v7;
    } else {
        v10 = v9 >= v7;
    }
    return (v7 >= v8) & v10;
}
