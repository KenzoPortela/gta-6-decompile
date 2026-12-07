#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417a6670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"

int8_t sub_1417a6670(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1417a6670_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1417a6670_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1417a66a0(v1->f0x8_32);
        v2 = (uint32_t)v3 == 0;
    }
    return v2;
}

int32_t sub_1417a66a0(uint32_t a1)
{
    struct s_1417a66a0_32 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = *(ptr_u *)&g_149eddc80;
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) > 0x1ffff || (v3 = v1->f0x30_32, (v2 & v3) != v3)) {
            v4 = 0;
        } else {
            v4 = v1->f0x0_64 != 0;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
