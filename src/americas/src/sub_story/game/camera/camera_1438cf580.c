#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cf580.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

int32_t sub_1438cf580(struct s_1438cf580_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_1438cf580_32 *v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 > 31) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint32_t)0x8104000a >> (v1 & 0x1f)) & 1) {
        return v2;
    }
    if (v1 == 5) {
        v3 = sub_1451540e0(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    } else {
        if (v1 != 30) {
            return 0;
        }
        v4 = (struct s_1438cf580_32 *)a1->f0x20_64;
        if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            return 0;
        }
        v5 = v4->f0xd0_32;
        if ((v5 & 0x7ff) == 13) {
            v3 = sub_14134c740(v4, 0, 1, (a4 & 0xffffffffffffff00) | 1, 0);
        } else {
            if ((int32_t)(v5 << 21) >> 21 != 347) {
                return 0;
            }
            v3 = sub_141a8b710(v4, 0);
        }
    }
    if ((uint8_t)v3 != 0) {
        return v2;
    }
    return 0;
}
