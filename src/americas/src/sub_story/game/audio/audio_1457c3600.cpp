#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c3600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_1417db140.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1457c3bc0.h"

int8_t class_14665f830::vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v6, v7;
    struct s_1457c3600_32 *v3;
    struct s_1457c3600_33 *v4;
    struct s_145224ba0_1 *v5;
    uint8_t v8;
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_78[72];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (uint32_t)sub_140d12890(this, a3);
    if (v1 > 91) {
        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 352)));
    } else {
        v2 = *(uint32_u *)(g_1462e3db8 + ((uint64_t)v1 << 2));
        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 352)));
        if (v2 == 3) {
            rbp = v2;
            goto L_b3;
        }
        if (__builtin_expect(!!(v2 == 2), 0)) {
            v3 = (struct s_1457c3600_32 *)a3->f0x20_64;
            if ((uint8_t)sub_144ead9e0(v3->f0x264_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1417dfe80(v3, a3->f0x9c_32) == 0) {
                return 0;
            }
            if (this->f0x68_32 != 0) {
                v4 = (struct s_1457c3600_33 *)this->f0x20_64;
                if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 398) {
                    v5 = (struct s_145224ba0_1 *)sub_1457c3b00(((struct class_1463ca1c0 *)(v4)));
                    if (v5 != NULL) goto L_b24;
                }
            }
            v5 = (struct s_145224ba0_1 *)sub_144dd0bd0(this->f0x188_32);
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                return 0;
            }
        L_b24:
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v5);
            sub_1457c3bc0(((struct s_140afd4b0_33 *)(a2)), a3, ((struct s_1401013c0_1 *)(local_78)), a4);
            return 1;
        }
        if (v2 != 0) {
            return 0;
        }
        rbp = v2;
    }
    if ((uint8_t)sub_1417db140(this, a3, ((struct s_1401013c0_1 *)(local_c8))) == 0) {
        return 0;
    }
L_b3:
    v6 = this->f0x3c8_32;
    if (v6 != 0) {
        v7 = v6;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_c8))) == 0), 0)) {
            sub_1417db140(this, a3, ((struct s_1401013c0_1 *)(local_c8)));
        }
        sub_1457c3890(this, a3, ((struct s_1401013c0_1 *)(local_c8)));
        v7 = this->f0x3c8_32;
    }
    if (v7 == 1) {
        sub_1457c3810(((struct class_146402ad0 *)(((char *)((void *)this)) + 864)), a3);
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_c8))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x3c8_32 == 2), 0)) {
        v8 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 880))) & 7) != 0;
    } else {
        v8 = 0;
    }
    sub_144fa06b0(((struct s_1401013c0_1 *)(local_c8)), ((uint64_t)(local_88)));
    sub_1419e6300(a2, local_88, a3, 0, (uint8_t)a4, v8);
    return 1;
}

void sub_1457c3810(struct s_1457c3810_0 *a1, struct s_140d4a330_0 *a2)
{
    struct s_1457c3810_32 *v1;
    void *v2;
    uint32_t local_24;

    if (a1->f0x68_32 != 1) {
        return;
    }
    v1 = (struct s_1457c3810_32 *)sub_140d4a330(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 944;
    if ((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v2))) != 0) {
        if (v1->f0x7e0_32 != 3) {
            local_24 = 0x1ffff;
            sub_1403e9cf0(((struct s_1403e6660_0 *)(v2)), a1, &local_24, a2);
            sub_1403e66c0(((struct s_1403e6660_0 *)(v2)));
        }
        a1->f0x68_32 = 2;
    }
    return;
}

void sub_1457c3890(struct class_14665f830 *a1, struct s_1457c3890_1 *a2, struct s_145311e80_0 *a3)
{
    uint32_t v1, v3;
    struct s_1457c3890_32 *v2;
    struct s_1457c3890_33 *v4;
    struct s_1457c3890_34 *v5;
    struct s_1457c3890_35 *v6;
    struct s_1457c3890_36 *v7;
    struct s_1457c3890_37 *v8;
    uint128_t local_58;
    uint8_t local_48[24];

    if ((uint8_t)sub_145311e80(a3) == 0) {
        a1->f0x3c8_32 = 2;
        *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    } else {
        v1 = a2->f0x9c_32;
        v2 = (struct s_1457c3890_32 *)sub_144db7b80(v1);
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x14_8 & 4) == 0), 1)) {
            v3 = v1;
        } else {
            a1->f0x3c0_32 = 2;
            v3 = a2->f0x9c_32;
        }
        v4 = (struct s_1457c3890_33 *)sub_144fab120(v3);
        if (v4 == NULL || v4->f0xec_32 != 0) {
            sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 864)), a2, a3);
            return;
        }
        v5 = (struct s_1457c3890_34 *)sub_144e23c00(v3);
        if (v5 == NULL) {
            sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 864)), a2, a3);
            return;
        }
        v6 = (struct s_1457c3890_35 *)sub_1452efd90(v5->f0x48_32);
        if (v6 == NULL) {
            sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 864)), a2, a3);
            return;
        }
        v7 = (struct s_1457c3890_36 *)v6->f0x28_64;
        v8 = (struct s_1457c3890_37 *)sub_140578fe0(v7->f0x10_32, ((struct s_14012d550_32 *)(v7->f0x48_64)));
        if (v8 != NULL) {
            if ((uint8_t)sub_1413b1200(((struct s_14012ffe0_33 *)(v8->f0x8_64))) != 0) {
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, local_48);
                if ((uint8_t)sub_14057b010(v8, local_48) != 0) {
                    a1->f0x3c0_32 = 578;
                }
            }
        }
        sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 864)), a2, a3);
    }
    return;
}

void sub_1457c39b0(struct s_1457c39b0_0 *a1, struct s_1457c39b0_1 *a2, struct s_1457c39b0_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_158;
    uint64_t local_148;
    uint8_t local_138[264];

    a1->f0x2d_64 = a3->f0xd_64;
    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x50_64 = a3->f0x30_64;
    v2 = ((uint64_t)(sub_140d4a330(a2)));
    if (v2 != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            if ((uint8_t)sub_144e23920(a2->f0x9c_32) == 0) {
                local_148 = 0;
                sub_145071840(((struct s_1400ff690_0 *)(local_138)));
                *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[204] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_138[256] = 0x17bef;
                *(uint128_t *)&local_138[240] = 0;
                local_158 = 0;
                sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_148)), a2, ((struct s_1401013c0_1 *)(v1)), ((char *)((void *)a1)) + 96, ((uint64_t)(&local_158)));
                sub_1403f7e30(((struct s_1403e6660_0 *)(v2 + 944)), ((struct s_1403f7e30_1 *)(&local_148)), 2000, a1->f0x64_32, 0);
                a1->f0x68_32 = 1;
                return;
            }
        }
    }
    a1->f0x68_32 = 0;
    return;
}

void *sub_1457c3b00(struct s_1457c3b00_0 *a1)
{
    uint32_t v1;
    struct s_1452cd0d0_0 *v2;
    void *v3;

    if ((a1->f0x9f6_8 & 1) != 0) {
        v1 = *(uint32_u *)(((char *)(sub_145311de0(a1))) + 72);
        return ((void *)(sub_144dd0bd0(v1)));
    }
    if ((uint8_t)sub_145311e60(sub_145311de0(a1)) != 0) {
        if ((uint8_t)sub_1457c3b70(a1) == 0) {
            v1 = *(uint32_u *)(((char *)(sub_145311de0(a1))) + 72);
            return ((void *)(sub_144dd0bd0(v1)));
        }
    }
    v2 = (struct s_1452cd0d0_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (void *)sub_1452cd0d0(v2);
        if (v3 != NULL) {
            return v3;
        }
    }
    v1 = *(uint32_u *)(((char *)(sub_145311de0(a1))) + 72);
    return ((void *)(sub_144dd0bd0(v1)));
}

int32_t sub_1457c3b70(struct s_1457c3b70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1457c3b70_33 *v2;

    if ((a1->f0x9f6_8 & 1) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
            return v1;
        }
        v2 = (struct s_1457c3b70_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || (v2->f0x15cf_8 & 0x10) == 0) {
            return v1;
        }
    }
    return 0;
}
