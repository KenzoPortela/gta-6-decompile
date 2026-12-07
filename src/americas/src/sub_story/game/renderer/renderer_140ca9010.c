#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"

uint128_t sub_140ca9010(struct s_140ca9010_0 *a1, uint64_t a2)
{
    struct s_140ca9010_33 *v1;
    void *v2;
    uint128_t v3, v9;
    struct s_140ca9010_32 *v4;
    int16_t v5;
    uint16_t v6;
    int64_t v7;
    float v8, v10;

    v1 = *(ptr_u *)(a1->f0x28_64 + 424);
    v2 = (void *)v1->f0x10_64;
    v3 = VCALL(v2, 6)(v2);
    v4 = (struct s_140ca9010_32 *)a1->f0x28_64;
    v5 = v1->f0x34_16;
    v6 = (uint16_t)sub_140193d70(v4, a2, 1);
    if (v6 == 0xffff) {
        v7 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
    } else {
        v7 = *(uint16_u *)(*(uint64_u *)(v4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
    }
    v8 = (float)(int32_t)v5;
    v9 = sub_1454b4ed0(v1, v7, 0);
    v10 = as_f32((uint32_t)v9) * v8 / as_f32((uint32_t)v3);
    return v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v10)), 0, 32));
}
