#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14246f100(void *a1, float a2)
{
    struct s_14246f100_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14246f100_32 *)sub_1452cd000(VCALL(a1, 44)(a1), 0x439a2ae5);
        if (v1 != NULL) {
            v1->f0x1d0_32 = as_u32(a2);
            sub_14246f160(v1); return;
        }
    }
    return;
}

void sub_14246f160(struct s_14246f160_0 *a1)
{
    uint64_t v1;
    struct s_14246f160_32 *v2;
    struct s_14246f160_34 *v3;
    struct s_1452cda60_1 *v4;

    if (a1->f0x1d4_8 != 0) {
        return;
    }
    v1 = sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 116));
    if (!(a1->f0x1d0_f32 > 0.0f)) {
        return;
    }
    if ((uint32_t)v1 == 0xe38fcf16 || (uint32_t)v1 == 0) {
        return;
    }
    v2 = (struct s_14246f160_32 *)a1->f0x48_64;
    v3 = (struct s_14246f160_34 *)v2->f0x8_64;
    if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
        v4 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v2, v4, 0, 1);
    }
    a1->f0x1d4_8 = 1;
    return;
}
