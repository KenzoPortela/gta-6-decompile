#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f227f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

struct s_1401fc5c0_126 *class_14646cee0::vf2(struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144f22860_0 *v1;
    struct s_144f22890_0 *v2;
    uint64_t v3, v4;

    class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, a3, a4);
    v1 = (struct s_144f22860_0 *)sub_144f22850(this);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_144f22890_0 *)sub_144eb0080(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144f22890(v2);
        v4 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    } else {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    return ((struct s_1401fc5c0_126 *)(uint64_t)(sub_144f22860(v1, v4)).reg[0]);
}

uint64_t sub_144f22850(struct class_14646cee0 *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)((void *)a1)) + 24)), 1)));
}

__regs_t sub_144f22860(struct s_144f22860_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint128_t v1;
    float v2;
    bool v3;

    if (a2 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    v2 = a1->f0x20_f32;
    v3 = f32_unordered(v2, as_f32((uint32_t)v1));
    if (f32_lessgreater(v2, as_f32((uint32_t)v1)) || v3) {
        a1->f0x20_32 = v1;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   v1);
}

int8_t sub_144f22890(struct s_144f22890_0 *a1)
{
    uint64_t v1, v9, v10;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t v7, v11;
    void *v8;
    uint128_t local_38;

    ((void (*)(FD_ANYARGS))sub_144f22960)(&local_38, 7,   &v1);
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) >= 2.0f)), 1)) {
        return 1;
    }
    v7 = a1->f0x24_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)a1->f0x28_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + v10) + 112);
        v1 = sub_140d56bf0(v11);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        v1 = sub_1416605f0(v11);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    return 0;
}
