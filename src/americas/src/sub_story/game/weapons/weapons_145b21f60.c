#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21f60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141701040.h"
#include "americas/src/sub_story/game/animation/animation_141d5a950.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b220d0.h"

void sub_145b21f60(void)
{
    struct s_141d5a950_0 *v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;

    v1 = (struct s_141d5a950_0 *)sub_144eea0b0(&g_14aad3da0);
    sub_141d5a950(v1, &g_14aad3da0, 6, 1, 1);
    sub_145b22080(v1, 0, 150.0f, 1);
    sub_145b22080(v1, 1, 80.0f, 0);
    sub_145b22080(v1, 2, 2000.0f, 0);
    ((struct s_145b220d0_0 * (*)(FD_ANYARGS))sub_145b220d0)(&g_14aad4020, 2);
    v2 = sub_14001d1c0(&g_14aad3da0);
    sub_1455448d0(&g_14aad4030, (uint32_t)v2);
    v3 = sub_14001d1c0(&g_14aad3da0);
    sub_1455448d0(&g_14aad4040, (uint32_t)v3);
    v4 = sub_14001d1c0(&g_14aad3da0);
    sub_1455448d0(&g_14aad4050, (uint32_t)v4);
    if (*(uint32_u *)&g_14aad405c != 0) {
        memset(*(uint64_u *)&g_14aad4050, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)*(uint32_u *)&g_14aad4058 << 2);
        v5 = *(uint32_u *)&g_14aad405c & 0x1f;
        v6 = *(uint64_u *)&g_14aad4050 + ((uint64_t)(*(uint32_u *)&g_14aad4058 - 1) << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 & (-(int32_t)(v5 == 0) | ~shl32(0xffffffff, (uint8_t)v5));
    }
    return;
}

void sub_145b22080(struct s_145b22080_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)a1 + ((uint64_t)a2 << 2);
    *(float_u *)(v1 + 284) = a3;
    *(uint32_u *)(v1 + 312) = 0x3f800000;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    a1->f0x108_16 = a1->f0x108_16 | v2;
    a1->f0x10c_16 = a1->f0x10c_16 | v2;
    a1->f0x110_16 = a1->f0x110_16 | v2;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a1->f0x10a_16 = a1->f0x10a_16 | v2;
    }
    return;
}
