#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8cd0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140bc69b0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

uint64_t class_146306c50::vf7(struct s_140c9ef60_32 *a2, struct s_140dda4f0_34 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141fb8cd0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7;
    uint128_t v6;
    struct s_141fb8cd0_33 *v8;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_141fb8cd0_32 *)a5;
    v2 = this->f0x94_32;
    sub_144f8f9e0(v1, 15);
    if (v2 <= 5) {
        v3 = v2 & 0x1f;
        if (lshr32(42, v3) & 1) {
            sub_144f8f9e0(v1, 16);
            if (v2 - 2 <= 3) {
                sub_144f8f9e0(v1, 17);
            }
        } else if (lshr32(20, v3) & 1) {
            sub_144f8f9e0(v1, 17);
        }
    }
    v4 = this->f0x98_32 - 1;
    if (v4 > 5) {
        v5 = v4;
        v6 = 0;
        v1->f0x30_32 = v6;
        return v5;
    }
    v5 = *(int32_u *)(g_146751904 + ((uint64_t)v4 << 2)) + (uint64_t)g_146751904;
    switch ((uint64_t)v4) {
    case 0:
        v6 = a2->f0x248_32;
        v1->f0x30_32 = v6;
        return v5;
    case 1:
        v6 = a3->f0x238_32;
        v1->f0x30_32 = v6;
        return v5;
    case 2:
        v5 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 72))(*(uint64_u *)&g_14a92da40,   &v6);
        v1->f0x30_32 = v6;
        return v5;
    case 3: case 4: case 5:
        v7 = *(uint64_u *)&g_14a92da40;
        v8 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
        local_3c = 0;
        local_38 = *(uint128_t *)(((char *)((void *)a3)) + 560);
        v5 = ((fn_t)v8->f0x50_64)(v7, &local_38, &local_3c);
        if ((uint8_t)v5 != 0) {
            v6 = local_3c;
            v1->f0x30_32 = v6;
            return v5;
        }
        break;
    default:
        __unreachable();
    }
    v6 = 0;
    v1->f0x30_32 = v6;
    return v5;
}
