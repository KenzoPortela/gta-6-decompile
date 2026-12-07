#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12d50.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_141dca600(void)
{
    uint64_t v1;

    v1 = 0xffffffffffffff88;
    do {
        *(uint128_t *)(g_14aa49680 + (v1 << 2)) = 0;
        *(uint32_u *)(g_14aa49c98 + v1) = 0;
        *(v256_u *)(g_14aa49a40 + (v1 << 3)) = v256(0, 0, 0, 0);
        v1 = v1 + 4;
    } while (v1 != 0);
    *(uint32_u *)g_14aa49c98 = 0;
    return;
}

void sub_141dca650(void)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint8_t v4;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14aaec160))->ctor();
    *(ptr_u *)&g_14aaec160 = (void *)&g_146682880;
    ((struct class_14631d910 *)((struct class_14631d910 *)&g_14aaec248))->ctor(((uint64_t)(&g_14aaec160)), 0);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    v3 = 0;
    v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    do {
        *(uint32_u *)(g_14aaec370 + v3) = 0;
        *(uint64_u *)(g_14aaec3f0 + v3) = 0;
        *(uint32_u *)(g_14aaec3f8 + v3) = 0;
        *(uint32_u *)(g_14aaec400 + v3) = 0;
        *(uint128_u *)(g_14aaec378 + v3) = 0;
        *(uint32_u *)(g_14aaec388 + v3) = 0;
        *(v256_u *)(g_14aaec390 + v3) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14aaec39c + v3) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14aaec3c0 + v3) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_14aaec3e0 + v3) = 0;
        v5 = ((char *)((void *)g_14aaec404)) + v3;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
        if (v4 == 0) {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        if (*(uint64_u *)v2 == 0) {
            *(uint32_u *)(g_14aaec410 + v3) = 0;
            *(uint64_u *)(g_14aaec408 + v3) = 0;
        }
        *(v256_u *)(g_14aaec434 + v3) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14aaec414 + v3) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_14aaec460 + v3) = 0;
        *(uint128_t *)(g_14aaec470 + v3) = 0;
        *(uint32_u *)(g_14aaec480 + v3) = 0;
        *(uint128_t *)(g_14aaec490 + v3) = 0;
        *(uint32_u *)(g_14aaec4a0 + v3) = 0;
        *(uint128_u *)(g_14aaec4a8 + v3) = 0;
        *(uint32_u *)(g_14aaec4b0 + v3) = 6;
        *(uint64_u *)(g_14aaec4e8 + v3) = 0;
        *(uint32_u *)(g_14aaec4f0 + v3) = 0;
        *(uint64_u *)(g_14aaec4f8 + v3) = 0;
        *(uint32_u *)(g_14aaec500 + v3) = 0;
        sub_1407f31c0(((struct s_1407f31c0_0 *)(((char *)((void *)&g_14aaec508)) + v3)));
        *(uint128_t *)(g_14aaec520 + v3) = 0;
        *(uint32_u *)(g_14aaec530 + v3) = 0xffffffff;
        v3 = v3 + 464;
    } while (v3 != 0x3a00);
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaefd70)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaeffd0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf0230)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf0490)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf06f0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf0950)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf0bb0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf0e10)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf1070)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf12d0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf1530)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf1790)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf19f0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf1c50)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf1eb0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf2110)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf2370)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf25d0)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf2830)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf2a90)));
    sub_141dcae10(((struct s_141c12d50_0 *)(&g_14aaf2cf0)));
    *(uint8_t *)&g_14aaf2f67 = 0;
    *(uint32_u *)&g_14aaf2f6c = 0;
    *(uint128_t *)&g_14aaf2f50 = 0;
    *(uint32_u *)&g_14aaf2f60 = 0;
    *(uint16_u *)&g_14aaf2f70 = *(uint16_u *)&g_14aaf2f70 | 0x7ff;
    *(uint8_t *)&g_14aaf2f72 = (*(uint8_t *)&g_14aaf2f72 & 0xe0) | 0xf;
    *(uint32_u *)&g_14aaf2f80 = 0;
    *(uint16_u *)&g_14aaf2f84 = *(uint16_u *)&g_14aaf2f84 | 0x7ff;
    *(uint8_t *)&g_14aaf2f86 = (*(uint8_t *)&g_14aaf2f86 & 0xe0) | 0xf;
    *(uint64_u *)&g_14aaf3130 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3130)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3140 = 0;
    *(uint8_t *)&g_14aaf30f0 = 0;
    *(uint64_u *)&g_14aaf3184 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3184)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3194 = 0;
    *(uint8_t *)&g_14aaf3144 = 0;
    *(uint64_u *)&g_14aaf31d8 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf31d8)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf31e8 = 0;
    *(uint8_t *)&g_14aaf3198 = 0;
    *(uint64_u *)&g_14aaf322c = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf322c)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf323c = 0;
    *(uint8_t *)&g_14aaf31ec = 0;
    *(uint64_u *)&g_14aaf3280 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3280)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3290 = 0;
    *(uint8_t *)&g_14aaf3240 = 0;
    *(uint64_u *)&g_14aaf32d4 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf32d4)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf32e4 = 0;
    *(uint8_t *)&g_14aaf3294 = 0;
    *(uint64_u *)&g_14aaf3328 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3328)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3338 = 0;
    *(uint8_t *)&g_14aaf32e8 = 0;
    *(uint64_u *)&g_14aaf337c = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf337c)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf338c = 0;
    *(uint8_t *)&g_14aaf333c = 0;
    *(uint64_u *)&g_14aaf33d0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf33d0)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf33e0 = 0;
    *(uint8_t *)&g_14aaf3390 = 0;
    *(uint64_u *)&g_14aaf3424 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3424)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3434 = 0;
    *(uint8_t *)&g_14aaf33e4 = 0;
    *(uint64_u *)&g_14aaf3478 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3478)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3488 = 0;
    *(uint8_t *)&g_14aaf3438 = 0;
    *(uint64_u *)&g_14aaf34cc = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf34cc)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf34dc = 0;
    *(uint8_t *)&g_14aaf348c = 0;
    *(uint64_u *)&g_14aaf3520 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3520)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3530 = 0;
    *(uint8_t *)&g_14aaf34e0 = 0;
    *(uint64_u *)&g_14aaf3574 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3574)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3584 = 0;
    *(uint8_t *)&g_14aaf3534 = 0;
    *(uint64_u *)&g_14aaf35c8 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf35c8)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf35d8 = 0;
    *(uint8_t *)&g_14aaf3588 = 0;
    *(uint64_u *)&g_14aaf361c = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf361c)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf362c = 0;
    *(uint8_t *)&g_14aaf35dc = 0;
    *(uint64_u *)&g_14aaf3670 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf3670)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf3680 = 0;
    *(uint8_t *)&g_14aaf3630 = 0;
    *(uint64_u *)&g_14aaf36c4 = 0;
    *(uint64_u *)(((char *)((void *)&g_14aaf36c4)) + 8) = 0x138800001388;
    *(uint8_t *)&g_14aaf36d4 = 0;
    *(uint8_t *)&g_14aaf3684 = 0;
    *(uint32_u *)&g_14aaf36e0 = 0x1ffff;
    *(uint64_u *)&g_14aaf36e8 = 0;
    sub_144e65ca0(&g_14aaf36f0, 0xffffffff);
    *(uint32_u *)&g_14aaf3720 = 0x1ffff;
    *(uint64_u *)&g_14aaf3728 = 0;
    sub_144e65ca0(&g_14aaf3730, 0xffffffff);
    *(uint32_u *)&g_14aaf3760 = 0x1ffff;
    *(uint64_u *)&g_14aaf3768 = 0;
    sub_144e65ca0(&g_14aaf3770, 0xffffffff);
    *(uint32_u *)&g_14aaf37a0 = 0x1ffff;
    *(uint64_u *)&g_14aaf37a8 = 0;
    sub_144e65ca0(&g_14aaf37b0, 0xffffffff);
    *(uint32_u *)&g_14aaf37e0 = 0x1ffff;
    *(uint64_u *)&g_14aaf37e8 = 0;
    sub_144e65ca0(&g_14aaf37f0, 0xffffffff);
    *(uint32_u *)&g_14aaf3820 = 0x1ffff;
    *(uint64_u *)&g_14aaf3828 = 0;
    sub_144e65ca0(&g_14aaf3830, 0xffffffff);
    *(uint32_u *)&g_14aaf3860 = 0x1ffff;
    *(uint64_u *)&g_14aaf3868 = 0;
    sub_144e65ca0(&g_14aaf3870, 0xffffffff);
    *(uint32_u *)&g_14aaf38a0 = 0x1ffff;
    *(uint64_u *)&g_14aaf38a8 = 0;
    sub_144e65ca0(&g_14aaf38b0, 0xffffffff);
    *(uint32_u *)&g_14aaf38e0 = 0x1ffff;
    *(uint64_u *)&g_14aaf38e8 = 0;
    sub_144e65ca0(&g_14aaf38f0, 0xffffffff);
    *(uint32_u *)&g_14aaf3920 = 0x1ffff;
    *(uint64_u *)&g_14aaf3928 = 0;
    sub_144e65ca0(&g_14aaf3930, 0xffffffff);
    *(uint32_u *)&g_14aaf3960 = 0x1ffff;
    *(uint64_u *)&g_14aaf3968 = 0;
    sub_144e65ca0(&g_14aaf3970, 0xffffffff);
    *(uint32_u *)&g_14aaf39a0 = 0x1ffff;
    *(uint64_u *)&g_14aaf39a8 = 0;
    sub_144e65ca0(&g_14aaf39b0, 0xffffffff);
    *(uint32_u *)&g_14aaf39e0 = 0x1ffff;
    *(uint64_u *)&g_14aaf39e8 = 0;
    sub_144e65ca0(&g_14aaf39f0, 0xffffffff);
    *(uint32_u *)&g_14aaf3a20 = 0x1ffff;
    *(uint64_u *)&g_14aaf3a28 = 0;
    sub_144e65ca0(&g_14aaf3a30, 0xffffffff);
    *(uint32_u *)&g_14aaf3a60 = 0x1ffff;
    *(uint64_u *)&g_14aaf3a68 = 0;
    sub_144e65ca0(&g_14aaf3a70, 0xffffffff);
    *(uint32_u *)&g_14aaf3aa0 = 0x1ffff;
    *(uint64_u *)&g_14aaf3aa8 = 0;
    sub_144e65ca0(&g_14aaf3ab0, 0xffffffff);
    *(uint32_u *)&g_14aaf3ae0 = 0x1ffff;
    *(uint64_u *)&g_14aaf3ae8 = 0;
    sub_144e65ca0(&g_14aaf3af0, 0xffffffff);
    *(uint32_u *)&g_14aaf3b20 = 0x1ffff;
    *(uint64_u *)&g_14aaf3b28 = 0;
    sub_144e65ca0(&g_14aaf3b30, 0xffffffff);
    *(uint32_u *)&g_14aaf3b60 = 0x1ffff;
    *(uint64_u *)&g_14aaf3b68 = 0;
    sub_144e65ca0(&g_14aaf3b70, 0xffffffff);
    *(uint32_u *)&g_14aaf3ba0 = 0x1ffff;
    *(uint64_u *)&g_14aaf3ba8 = 0;
    sub_144e65ca0(&g_14aaf3bb0, 0xffffffff);
    *(uint32_u *)&g_14aaf3be0 = 0x1ffff;
    *(uint64_u *)&g_14aaf3be8 = 0;
    sub_144e65ca0(&g_14aaf3bf0, 0xffffffff);
    *(uint32_u *)&g_14aaf3c20 = 0x1ffff;
    *(uint64_u *)&g_14aaf3c28 = 0;
    sub_144e65ca0(&g_14aaf3c30, 0xffffffff);
    *(uint32_u *)&g_14aaf3c60 = 0x1ffff;
    *(uint64_u *)&g_14aaf3c68 = 0;
    sub_144e65ca0(&g_14aaf3c70, 0xffffffff);
    *(uint32_u *)&g_14aaf3ca0 = 0x1ffff;
    *(uint64_u *)&g_14aaf3ca8 = 0;
    sub_144e65ca0(&g_14aaf3cb0, 0xffffffff);
    *(uint64_u *)&g_14aaf3d14 = 0;
    *(uint32_u *)&g_14aaf3d1c = 0;
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)&g_14aaf3d20))->ctor();
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)&g_14aaf3da0))->ctor();
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)&g_14aaf3e20))->ctor();
    ((struct class_1461da1f0 *)((struct class_1461da1f0 *)&g_14aaf3ea0))->ctor(); return;
}

struct s_141dcae10_0 *sub_141dcae10(struct s_141dcae10_0 *a1)
{
    a1->f0x22e_8 = a1->f0x22e_8 & 0xef;
    a1->f0x200_32 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 552)), 0);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = 0;
    a1->f0x248_64 = 0xffffffffffffffff;
    sub_141c12d50(a1);
    return a1;
}
