#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81580.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98f90.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void sub_140b81580(struct s_140b81580_0 *a1, uint64_t a2)
{
    struct s_140b81580_33 *v1;
    struct s_140b81580_34 *v2;
    struct s_140b81580_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 139) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 1104);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b81580_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1499ab158;
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140b81580_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(v2, v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}
