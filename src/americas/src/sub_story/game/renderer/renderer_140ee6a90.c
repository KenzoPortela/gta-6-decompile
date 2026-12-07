#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee6a90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140caed00.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_140ee6a90(struct s_140ee6a90_0 *a1, uint32_t a2, struct s_140caed00_0 *a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6;
    uint8_t v7;
    struct s_140ee6a90_32 *v8;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = a2 & 0x1ffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v5 + 50) << 1)) = 0xffff;
    v7 = *(uint8_t *)(g_14abbf416 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v7) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 149);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140caed00(a3);
    v8 = *(ptr_u *)&g_1499ab190;
    v4 = sub_1455060a0(v8, a3);
    if (v8->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v8, a3);
}
