#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_143793300.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/text/text_1458d15e0.h"
#include "americas/src/sub_story/game/text/text_1458d15f0.h"

int32_t class_14650d670::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;

    v1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1437933b0(((struct s_140001440_32 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))), ((char *)((void *)this)) + 16));
    return v1;
}

int8_t sub_1437933b0(struct s_1437933b0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)a2;
    v2 = v1 & 0x20;
    if (((uint8_t)(v2 >> 5) | (v1 == 0)) != 0) {
        v3 = 1;
    } else {
        v4 = sub_1437933f0(a1->f0x9c_32);
        v3 = (*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1;
    }
    return v3;
}

int32_t sub_1437933f0(uint32_t a1)
{
    struct s_1437933f0_32 *v1;
    float v2, v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_1437933f0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 5;
    }
    v2 = 3.1415927f - v1->f0x1318_f32;
    if (v2 != 0.0f) {
        v3 = v2 * 0.15915494f;
        v4 = ~insert128(0x40490fdb, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    } else {
        v4 = 0;
    }
    v5 = sub_1458d15f0(v4);
    return sub_1458d15e0((uint32_t)v5);
}
