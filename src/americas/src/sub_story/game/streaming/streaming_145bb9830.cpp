#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141746b70.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbeff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146706290::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_145bb98c0_2 *v1;
    struct s_145bb9830_32 *v2;
    uint64_t local_30;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
    sub_140cb5060(&local_28, a2, ((void *)(local_30)));
    v1 = (struct s_145bb98c0_2 *)local_28;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145bb9830_32 *)this->f0xa0_64;
    if ((uint8_t)sub_141746cf0(((struct s_140067d10_33 *)(v2)), a2) != 0 && v2 != NULL && (int32_t)v2->f0x19c_32 >= 5) {
        this->sub_145bb98c0(a2, v1);
        this->f0xa8_32 = 0;
    }
    return;
}

void class_146706290::sub_145bb98c0(void *a2, struct s_140cb4cb0_32 *a3)
{
    struct s_145bb98c0_32 *v1;
    uint128_t v2, v3, v6, v10;
    float v4, v7, v9;
    struct s_145bb98c0_33 *v5;
    uint64_t v8, v11;

    v1 = (struct s_145bb98c0_32 *)this->f0xa0_64;
    if (v1 == NULL || a2 == NULL || a3 == NULL || (int32_t)v1->f0x19c_32 < 5) {
        return;
    }
    if ((uint8_t)sub_140cb51b0(a3->f0x124_32, ((void *)(a3->f0x128_64)), ((void *)(v1->f0x38_64)), v1->f0x40_16) == 0) {
        if ((uint8_t)sub_145bb9a90(a3, v1) == 0) {
            return;
        }
        v1 = (struct s_145bb98c0_32 *)this->f0xa0_64;
    }
    if ((uint8_t)sub_141dbeff0(v1, this) == 0) {
        v2 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
        v4 = this->f0x40_f32;
        v5 = (struct s_145bb98c0_33 *)this->f0x8_64;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v4)), 0, 32);
        v7 = (as_f32((uint32_t)v6) + v5->f0x50_f32) * 1000.0f;
        v8 = this->f0xa0_64 + 476;
        v9 = v7 - *(float_u *)v8;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v6, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
            *(float_u *)v8 = v7;
        }
        v10 = sub_145bb9a40(v5->f0x28_32, ((struct class_1463cda20 *)(this->f0x48_64)));
        sub_141dbf040(((struct s_141dbf040_0 *)(a3)), this, v10);
    }
    if (this->f0x98_8 == 0) {
        if (*(uint8_t *)(this->f0x8_64 + 84) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
            v11 = *(uint64_u *)&g_14ab73228 + 428;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            this->f0x98_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab43400))); return;
        }
    }
    return;
}

uint128_t sub_145bb9a40(uint128_t a1, struct s_145100c20_0 *a2)
{
    struct s_145bb9a40_32 *v1;
    double v2;
    uint64_t local_20;

    sub_145100c20(a2, &local_20);
    v1 = (struct s_145bb9a40_32 *)local_20;
    if (v1 != NULL) {
        v2 = v1->f0x28_f64;
        a1 = insert128((uint128_t)as_u64(v2), as_u32((float)v2 + as_f32((uint32_t)a1)), 0, 32);
    }
    return a1;
}

int32_t sub_145bb9a90(struct s_145bb9a90_0 *a1, struct s_145bb9a90_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v6;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_145bb9a90_32 *v8;
    struct s_141b118f0_1 *v9;
    uint64_t local_48;

    v1 = a1->f0x124_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 320;
    v4 = 48;
    v5 = 0;
    v6 = v1;
    do {
        v7 = a1->f0x128_64 + v4;
        if ((uint8_t)sub_140cb5220(((void *)(a2->f0x38_64)), a2->f0x40_16, *(uint32_u *)v7) == 0) goto continue_b8;
        sub_145227d00(((struct s_1403805c0_0 *)(v7 - 48)), &local_48);
        v8 = (struct s_145bb9a90_32 *)local_48;
        if (v8 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                v9 = (struct s_141b118f0_1 *)sub_1450fb340(v8->f0x110_32);
                if (v9 == NULL) {
                    v2 = 0;
                    break;
                }
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v3)));
                sub_141b118f0(a2, v9, ((void *)(a1->f0x128_64 + v4)));
                sub_140522430(((struct s_1400716e0_0 *)(v3)));
            }
        }
        v6 = a1->f0x124_32;
    continue_b8:
        v5 = v5 + 1;
        v4 = v4 + 56;
    } while (v5 < v6);
    return v2;
}
