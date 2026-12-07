#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401638e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_14501e980.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_140159020(struct s_140159020_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    struct s_140159020_32 *v7;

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
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3f5 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 13);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14501e980(a3 + 152);
    sub_1401638e0(a3 + 16);
    v7 = *(ptr_u *)&g_1499aae58;
    v4 = sub_1455060a0(v7, a3);
    if (v7->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v7, a3);
}
