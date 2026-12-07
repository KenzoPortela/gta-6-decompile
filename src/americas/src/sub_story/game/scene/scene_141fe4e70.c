#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4e70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c8b0.h"
#include "americas/src/sub_story/game/scene/scene_14095c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_1454165d0.h"

uint64_t sub_141fe4e70(struct s_141fe4e70_0 *a1, struct s_141fe4e70_1 *a2)
{
    uint32_t v1, v3, v15;
    uint64_t v2, v4, v5, v9, v10, v11;
    struct s_141fe4e70_33 *v6;
    uint16_t v7;
    void *v8, *v12;
    struct s_141fe4e70_34 *v13;
    struct s_141fe4e70_35 *v14;
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint8_t local_1e8[48];
    uint8_t local_190[16];
    uint8_t local_180[15];
    uint8_t local_171[89];
    uint8_t local_a8[104];

    v1 = a1->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0) {
        v2 = a1->f0x18_64;
        if (v2 == *(uint64_u *)&g_1498f78d0) {
            v2 = *(uint64_u *)&g_1498f78c8;
            if (a1->f0x10_64 == v2) {
                v3 = a1->f0x3c_32;
                if (v3 == *(uint32_u *)&g_1498f78f4) {
                    return v3;
                }
                v2 = v3;
            }
        }
    } else {
        v2 = v1;
    }
    if (a1->f0x20_64 == 0) {
        return v2;
    }
    if ((a1->f0x45_8 & 1) == 0 || (a1->f0xad_8 & 1) != 0) {
        return v2;
    }
    sub_1454165d0(local_1f8, a1, 0);
    v4 = (uint64_t)local_171 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_1f8;
        *(ptr_u *)(v4 + 8) = a2;
    }
    *(ptr_u *)&local_171[65] = (void *)sub_142eb6230;
    *(ptr_u *)&local_171[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_171[81] = (void *)sub_140004380;
    sub_1408f7f20(a2, local_180, 0);
    v5 = *(uint64_u *)&local_171[81];
    if (v5 != 0) {
        ((fn_t)v5)(v4);
    }
    v6 = (struct s_141fe4e70_33 *)sub_145416470(*(uint64_u *)(a2->f0x48_64 + 16), local_1e8);
    if (v6 == NULL) {
        v2 = sub_144fa9910(local_1f8);
        return v2;
    }
    v7 = v6->f0x10_16;
    if (v7 == 0) {
        v2 = sub_144fa9910(local_1f8);
        return v2;
    }
    v8 = (void *)v6->f0x8_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    v11 = __clobbered_rcx;
    do {
        v12 = v8 + v10;
        v13 = *(ptr_u *)v12;
        if (v13->f0x40_32 != *(uint32_u *)&local_1e8[44] || (v13->f0x28_64 == *(uint64_u *)&local_1f8[8] && v13->f0x20_64 == *(uint64_u *)local_1f8)) goto continue_b13;
        v11 = (v11 & 0xffffffffffffff00) | v13->f0x44_8;
        if ((uint8_t)sub_144da4370(v11) == 0) goto continue_b13;
        v14 = (struct s_141fe4e70_35 *)sub_1408f8440((void *)v13 + 32, a2);
        v15 = v14->f0x38_32;
        if (v15 != *(uint32_u *)&g_1498f78f0) {
            v11 = v15;
            goto continue_b13;
        }
        v11 = v14->f0x18_64;
        if (v11 != *(uint64_u *)&g_1498f78d0) goto continue_b13;
        v11 = *(uint64_u *)&g_1498f78c8;
        if (v14->f0x10_64 == v11 && v14->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            local_1fc = a2->f0x0_32;
            sub_1408fa080(local_180, &local_1fc, 2);
            sub_1408fa300(local_a8, *(uint64_u *)v12, a2->f0x48_64, *(uint32_u *)&local_1e8[36], 2);
            sub_140ce0d30(local_180, local_a8, 0);
            sub_14095c8b0(local_190, *(uint32_u *)&local_1e8[36], 0, 0);
            ((void (*)(FD_ANYARGS))sub_14095c8c0)(local_a8, local_190, 0, 0);
            sub_140ce0d70(local_180, local_a8);
            sub_1408f9d20(a2, local_180);
            sub_144fa9910(local_a8);
            sub_144fa98f0(local_180);
            v11 = __clobbered_rcx;
        }
    continue_b13:
        v10 = v10 + 8;
    } while (v9 != v10);
    v2 = sub_144fa9910(local_1f8);
    return v2;
}
