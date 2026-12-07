#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141152a60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

uint64_t sub_141152a60(struct s_141152a60_0 *a1, uint32_t a2, struct s_141152bc0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141152a60_32 *v5;
    bool v14;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 41) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 140);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_141152bc0(a3);
    v5 = *(ptr_u *)&g_1499ab250;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_141152bc0(struct s_141152bc0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_1450bcca0(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            sub_1406c1430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1152), v2);
        }
    }
    a1->f0x1890_64 = 1;
    sub_1452a2430((void *)a1 + 5928);
    sub_1452a2430((void *)a1 + 5320);
    sub_1452a2430((void *)a1 + 4712);
    sub_1452a2430((void *)a1 + 4104);
    sub_1452a2430((void *)a1 + 3496);
    sub_1452a2430((void *)a1 + 2888);
    sub_1452a2430((void *)a1 + 2280);
    sub_1452a2430((void *)a1 + 1672);
    sub_1452a2430((void *)a1 + 1064);
    sub_1452a2430((void *)a1 + 456);
    sub_14068ade0((void *)a1 + 48); return;
}
