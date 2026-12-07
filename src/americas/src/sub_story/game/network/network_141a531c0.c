#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a531c0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int32_t sub_141a531c0(uint32_t a1)
{
    struct s_1400f0100_0 *v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5, v6, v8;
    struct s_141a531c0_32 *v7;
    float v9;
    uint8_t local_220[16];
    uint8_t local_210[512];

    v1 = (struct s_1400f0100_0 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_220[8] = local_210;
        *(uint64_u *)local_220 = 64;
        sub_14038a930(v1, 0xa8cb8331, local_220);
        v3 = *(ptr_u *)&local_220[8];
        v4 = *(uint32_u *)&local_220[4];
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = (uint64_t)v4 << 3;
            v6 = 0;
            v2 = 0;
            do {
                v7 = *(ptr_u *)(v3 + v6);
                v8 = v7->f0x8_64;
                if (v8 == 0) {
                    v8 = *(uint64_u *)(v7->f0x0_64 + 16) + 8;
                }
                v6 = v6 + 8;
                v9 = v7->f0x10_f32 / *(float_u *)v8;
                v2 = v2 - (uint32_t)(v_fcmp_uge32x4((uint128_t)as_u32(v9), 0) & v_fcmp_olt32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32)));
            } while (v5 != v6);
        }
        *(uint32_u *)&local_220[4] = 0;
        if ((void *)local_210 != v3 && v3 != NULL) {
            sub_144d9c130(v3);
            v2 = v2;
        }
    }
    return v2;
}
