#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc1800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142bb1540.h"
#include "americas/src/sub_story/game/animation/animation_142bb15d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_142bc1800(uint32_t a1)
{
    if (a1 == 8 || a1 == 4) {
        sub_140abe390();
        sub_142bc1880(); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_142bc1840(); return;
}

void sub_142bc1840(void)
{
    struct class_1463392a8 *v1;

    if (*(uint64_u *)&g_147bde278 != 0) {
        sub_142bc1ba0();
        v1 = ((struct class_1463392a8 *)(*(ptr_u *)&g_147bde278));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_147bde278 = 0;
        *(uint64_u *)&g_147bde280 = 0;
    }
    return;
}

uint64_t sub_142bc1880(void)
{
    struct s_142bc1880_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    v1 = (struct s_142bc1880_32 *)(uint64_t)*(uint32_u *)&g_14ab3ce04;
    if (*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v1 << 3)) == 0) {
        return (uint64_t)v1;
    }
    local_30 = (uint64_t)&g_14ab3cdf8;
    sub_145350ed0(&local_30, ((struct s_145350ed0_1 *)(local_40)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
    v2 = *(uint32_u *)&local_40[8];
    if (__builtin_expect(!!(((v2 != -1) | (v1 != NULL)) != 1), 0)) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_48);
        v4 = local_48;
        if (*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), v4) == 0) goto continue_b6;
        if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_14ab3ce00, v4) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_44, v4);
            sub_144f665e0(local_44);
        }
    continue_b6:
        sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
        v5 = *(uint32_u *)&local_40[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_142bc1970(uint32_t a1)
{
    struct s_142bc1970_32 *v1;
    uint32_t v2, v4;
    struct s_142bc1970_33 *v3;
    uint64_t v5, v9, v11;
    void *v6, *v8, *v10;
    uint16_t v7;

    v1 = ((struct s_140018fc0_32 *)(*(ptr_u *)&g_147bde280));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_142bc1970_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a1) goto continue_142bc19ae;
        if (v3->f0x8_32 == 0) break;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) break;
        v5 = sub_142bc1a80(a1);
        if (v5 == 0) break;
        v6 = ((char *)((void *)v1)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v7 = v1->f0x78_16;
        v8 = (void *)v1->f0x70_64;
        if (__builtin_expect(!!(v7 != v1->f0x7a_16), 0)) {
            v9 = v7;
            v10 = v8;
        } else {
            v11 = (uint64_t)v7 << 3;
            v10 = (void *)sub_144d9c140(8, v11 + 2048);
            memcpy(v10, v8, v11);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            v1->f0x7a_16 = v7 + 256;
            v1->f0x70_64 = (uint64_t)v10;
            v9 = v1->f0x78_16;
        }
        v1->f0x78_16 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v5;
        sub_144d9dab0(((struct s_140004b40_0 *)(v6))); return;
    continue_142bc19ae:
        v3 = (struct s_142bc1970_33 *)v3->f0x10_64;
    }
    return;
}

uint64_t sub_142bc1a80(uint32_t a1)
{
    struct s_142bc1a80_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    void *v3, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_147bde278));
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != a1) goto continue_142bc1af2;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v4 = v2 << 4;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(uint64_u *)(((char *)(v3)) + (v16 + 16) + 8);
                        }
                        return 0;
                    }
                    v17 = v2 << 4;
                    if (v15 == v17) {
                        v4 = v15;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(uint64_u *)(((char *)(v3)) + (v16 + 16) + 8);
                        }
                        return 0;
                    }
                    v4 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_142bc1b8a;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(uint64_u *)(((char *)(v3)) + (v16 + 16) + 8);
                        }
                        return 0;
                    continue_142bc1b8a:
                        v18 = v4 + 1;
                        v4 = v18;
                    } while (v17 != v4);
                    v4 = v17;
                    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                        return *(uint64_u *)(((char *)(v3)) + (v16 + 16) + 8);
                    }
                    return 0;
                continue_142bc1af2:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
        return *(uint64_u *)(((char *)(v3)) + (v16 + 16) + 8);
    }
    return 0;
}

void sub_142bc1ba0(void)
{
    struct class_1463392a8 *v1;
    struct class_1463392a8 *v2;
    void *v3, *v4;
    uint8_t local_28[9];

    sub_142bc1c80();
    if (*(uint8_t *)&g_147bde270 == 0) {
        sub_142bc1d00();
        sub_142bc1e30();
        v1 = ((struct class_1463392a8 *)(*(ptr_u *)&g_147bde278));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
    } else {
        sub_142bc1ce0(((struct s_140107cf0_0 *)(local_28)));
        *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_28)), ((struct s_140108000_1 *)(&g_147bde1f8)), 0);
    }
    *(uint64_u *)&g_147bde280 = 0;
    v2 = (struct class_1463392a8 *)sub_144f97130(112);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 64;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v4 = ((char *)((void *)v2)) + 32;
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        ((struct class_14633c910 *)((struct class_14633c910 *)v2))->ctor();
        v2->vt = ((struct class_1463392a8_vtbl *)((void *)&g_1463392a8));
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        sub_140e70210(v3);
        v2->f0x60_64 = 0;
        v2->f0x68_32 = 0;
    }
    *(ptr_u *)&g_147bde278 = v2;
    return;
}

void sub_142bc1c80(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    struct s_142bc1e40_0 *v6;

    v1 = *(uint16_u *)&g_147bdea60;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bdea68;
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 1)(v2); return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = *(ptr_u *)&g_147bdea58;
    v5 = 0;
    do {
        v6 = ((struct s_142bc1e40_0 *)(*(ptr_u *)(((char *)(v4)) + v5 + 8)));
        if (v6 != NULL) {
            sub_142bc1e40(v6);
            v4 = *(ptr_u *)&g_147bdea58;
        }
        v5 = v5 + 16;
    } while (v3 != v5);
    v2 = *(ptr_u *)&g_147bdea68;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 1)(v2); return;
}

void sub_142bc1ce0(struct s_142bc1ce0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469bf1a0;
    return;
}

void sub_142bc1d00(void)
{
    struct s_142bc1d00_32 *v1;
    uint32_t v2, v4, v5, v6, v11;
    void *v3, *v10, *v13;
    uint64_t v7, v8;
    struct s_142bc1d00_33 *v9;
    bool v12;

    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_147bde278));
    v2 = v1->f0x10_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x18_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 == (uint64_t)(v2 & 0xfffffff) * 272) {
        sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 16))); return;
    }
    v9 = ((struct s_140001140_32 *)(((char *)(v3)) + (v8 + 16)));
    do {
        v10 = (void *)v9->f0x8_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1, v7, v8);
        }
        if (v5 == v4) {
            v11 = v4;
            goto continue_b18;
        }
        v11 = v5 + 1;
        for (;;) {
            v12 = v11 == v4;
            if (v11 >= v4) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
            v11 = v11 + 1;
        }
        v11 = v4;
    continue_b18:
        v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_147bde278));
        v8 = (v11 & 0xf) << 4;
        v13 = ((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + v8;
        v7 = (uint64_t)(v1->f0x10_32 & 0xfffffff) * 272 + v1->f0x18_64;
        v9 = ((struct s_140001140_32 *)(((char *)(v13)) + 16));
        v5 = v11;
    } while ((uint64_t)v13 != v7);
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 16))); return;
}

void sub_142bc1e30(void)
{
    sub_14087d240(((struct s_1400598b0_0 *)(*(uint64_u *)&g_147bde278 + 32))); return;
}

void sub_142bc1e40(struct s_142bc1e40_0 *a1)
{
    uint16_t v1, v4;
    struct s_142bc1ea0_0 *v2;
    uint64_t v3, v6;
    void *v5;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (struct s_142bc1ea0_0 *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 120;
        do {
            sub_142bc1ea0(v2);
            v2 = ((struct s_140001830_35 *)(((char *)((void *)v2)) + 120));
            v3 = v3 - 120;
        } while (v3 != 0);
    }
    v4 = a1->f0x38_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x30_64;
        v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
        do {
            sub_142bc1ec0(v5);
            v5 = ((char *)(v5)) + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    return;
}

void sub_142bc1ea0(struct s_142bc1ea0_0 *a1)
{
    a1->f0x10_64 = 0;
    sub_14087af40(((char *)((void *)a1)) + 24); return;
}

void sub_142bc1ec0(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 32) = 0;
    return;
}
