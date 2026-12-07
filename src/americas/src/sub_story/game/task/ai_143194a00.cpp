#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143194a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/peds/peds_140433210.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/animation/animation_1431810d0.h"
#include "americas/src/sub_story/game/system/system_143ee9d10.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144e32030.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_143194a00(struct s_143194a00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1431953e0(((struct s_140014c20_0 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143194a80(struct s_143194a80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1431951f0(((struct s_140014c20_0 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

int8_t sub_143194b00(struct s_143194b00_0 *a1)
{
    struct s_143194b00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143194b00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143194b00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143194b00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143194b00_32 *)a1->f0x0_64;
            v3 = (struct s_143194b00_33 *)local_10;
        }
    }
    v6 = sub_143195160(v3->f0x10_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_143194b90(void *a1)
{
    struct s_143194b90_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    struct s_143194b90_33 *v3;
    uint8_t v5, v9;
    uint64_t local_8;

    v1 = ((struct s_143194b90_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143194b90_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = (v4 >= (uint64_t)v3) & (v2 <= (uint64_t)v3);
    if (v5 != 1) {
        v6 = (v4 & 0xffffffffffffff00) | v5;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        v9 = (uint64_t)&local_8 < v7;
        v6 = (v4 & 0xffffffffffffff00) | v9;
        if (((v8 > 0xffffff) | v9) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_143194b90_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143194b90_33 *)local_8;
        }
    }
    sub_1431950b0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, (v6 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    return;
}

void sub_143194c20(void *a1)
{
    struct s_143194c20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143194c20_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_143194c20_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143194c20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143194c20_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143194c20_33 *)local_8;
        }
    }
    sub_143195000(v3->f0x10_32, v1->f0x8_32, ((struct s_140433210_33 *)(v1->f0x10_64)));
    return;
}

int8_t sub_143194cb0(struct s_143194cb0_0 *a1)
{
    struct s_143194cb0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143194cb0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143194cb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143194cb0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143194cb0_32 *)a1->f0x0_64;
            v3 = (struct s_143194cb0_33 *)local_10;
        }
    }
    v6 = sub_143194e60(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_143194d50(void *a1)
{
    struct s_143194d50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143194d50_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_143194d50_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143194d50_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143194d50_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143194d50_33 *)local_8;
        }
    }
    sub_143194dd0(v3->f0x10_32, v1->f0x8_32);
    return;
}

void sub_143194dd0(uint32_t a1, uint32_t a2)
{
    struct s_143194dd0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_140b0b460_0 *v7;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)((uint64_t)v4 + v2 * v1->f0x8_32))));
        v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v6 != 255) {
            v7 = ((struct class_146560330 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
            if (v7 != NULL) {
                sub_140b0b460(v7, 0, a2); return;
            }
        }
    }
    return;
}

int32_t sub_143194e60(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143194e60_32 *v1;
    uint32_t v2, v3, v15, v19;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v13, v16, v17, v18;
    uint8_t v7;
    struct s_143194e60_33 *v8;
    struct s_144e32090_2 *v9;
    struct s_144e32090_1 *v12;
    bool v14;
    uint64_t local_30;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v5)));
    v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v7 == 255) {
        return 0;
    }
    v8 = ((struct s_140019090_34 *)(*(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16)));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_144e32090_2 *)sub_144eb0a10(v8->f0x20_32, ((void *)(v8->f0x28_64)), a2, a3);
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(ptr_u *)a4;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + 8;
        ((struct class_14655e3d0 *)((struct class_14655e3d0 *)v11))->vf8(v9, ((struct s_140328060_0 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)v5))) + 128))));
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v12 = ((struct s_140328060_0 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)v5))) + 128)));
    sub_1402a5ca0(&local_30, ((struct s_1400bd5f0_0 *)(&g_149fe6450)));
    v13 = local_30;
    v14 = v13 == 0;
    if (v14) {
        v15 = 0xffffffff;
    } else {
        v15 = (uint32_t)sub_145171ec0(v13);
    }
    ((struct class_14668c2b0 *)((struct class_14668c2b0 *)(v13 + 8)))->ctor_2(v9, v12);
    *(uint64_u *)a4 = v13;
    v16 = *(uint64_u *)&g_14abce178;
    if (((v16 + 0x1fffff >= v13) & (v16 <= v13)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)a4 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)a4 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    v19 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    if (v14) {
        return v19;
    }
    sub_145171ef0(v15);
    return v19;
}

void sub_143195000(uint32_t a1, uint32_t a2, struct s_143195000_2 *a3)
{
    struct s_143195000_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_144ffb8f0_0 *v7;
    struct s_144da54f0_1 *v8;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)((uint64_t)v4 + v2 * v1->f0x8_32))));
    v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v6 != 255 && a3 != NULL) {
        v7 = ((struct class_146560330 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
        if (v7 != NULL) {
            v8 = (struct s_144da54f0_1 *)a3->f0x50_64;
            if (v8 != NULL) {
                sub_144ffb8f0(v7, a2, v8); return;
            }
        }
    }
    return;
}

void sub_1431950b0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1431950b0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_140bb3980_0 *v7;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)((uint64_t)v4 + v2 * v1->f0x8_32))));
        v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v6 != 255) {
            v7 = ((struct class_146560330 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
            if (v7 != NULL) {
                sub_140bb3980(v7, a2, a3, a4, 0, 0);
            }
        }
    }
    return;
}

int8_t sub_143195160(uint64_t a1, uint32_t a2)
{
    struct s_143195160_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7;
    uint8_t v6, v8;

    if ((uint32_t)a1 == 0x1ffff) {
        return 0 & (uint8_t)a1;
    }
    v1 = ((struct s_143195160_32 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0 & (uint8_t)a1;
    }
    v4 = (uint32_t)a1 & 0xfffe0000;
    if ((v3 & 0x7fe0000) != v4) {
        a1 = v4;
        return 0 & (uint8_t)a1;
    }
    a1 = v1->f0x0_64;
    if (a1 != 0) {
        v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)(a1 + v2 * v1->f0x8_32))));
        v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v6 == 255) {
            a1 = v6;
        } else {
            a1 = *(uint64_u *)(v5 + ((uint64_t)v6 << 3) + 16);
            if (a1 != 0) {
                v7 = sub_144ffb390(((struct class_146560330 *)(a1)), 0, a2);
                v8 = 1;
                a1 = (uint32_t)v7;
                return v8 & (uint8_t)a1;
            }
        }
    }
    return 0 & (uint8_t)a1;
}

uint64_t sub_1431951f0(struct s_143195200_0 *a1)
{
    return sub_143195200(a1);
}

uint64_t sub_143195200(struct s_143195200_0 *a1)
{
    struct s_143195200_32 *v1;
    struct s_144f62a80_2 *v2;
    struct class_146699e40 *v3;
    void *v4;
    uint64_t local_20;

    v1 = (struct s_143195200_32 *)sub_143195280(a1->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144efb7e0(((struct class_146696f80 *)(v1->f0x8_64)), 0) == 0) {
        return 0;
    }
    v2 = (struct s_144f62a80_2 *)sub_143195310(a1->f0x8_32);
    if (v2 != NULL) {
        v3 = (struct class_146699e40 *)sub_1407f2880(0x3b50);
        if (v3 != NULL) {
            ((struct class_146699e40 *)(v3))->ctor(((struct class_146696f80 *)(v1)), v2);
        }
        local_20 = (uint64_t)v3;
        v4 = (void *)sub_14109a480(&local_20);
        return (uint64_t)v4;
    }
    return 0;
}

void *sub_143195280(uint32_t a1)
{
    uint64_t v1, v6;
    struct s_143195280_32 *v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t v7;

    if (a1 == 0x1ffff) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 32);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 32);
    }
    if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32))));
            v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14a952378 + 192);
            if (v7 != 255) {
                v1 = *(uint64_u *)(v6 + ((uint64_t)v7 << 3) + 16);
                return (void *)(v1 == 0 ? v1 : v1 + 32);
            }
        }
    }
    v1 = 0;
    return (void *)(v1 == 0 ? v1 : v1 + 32);
}

void *sub_143195310(uint32_t a1)
{
    void *v1, *v5, *v8;
    struct s_143195310_32 *v2;
    uint32_t v3, v4;
    uint64_t v6, v7;
    uint8_t v9, v10, v12, v13, v14, v15, v16;
    struct s_143195310_33 *v11;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = NULL;
            } else {
                v6 = sub_144d9fa40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                if (v6 == 0) {
                    v1 = NULL;
                } else {
                    v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                    v8 = (void *)(v6 + v7);
                    v9 = *(uint8_t *)(((char *)(v8)) + 24);
                    if (v9 != 30) {
                        v10 = v9;
                        v11 = ((struct s_140014c60_34 *)(*(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160)));
                        if (v11 == NULL) {
                            return NULL;
                        }
                        return (void *)v11->f0x18_64;
                    }
                    v12 = *(uint8_t *)(((char *)(v8)) + 25);
                    if (v12 != 30) {
                        v10 = v12;
                        v11 = ((struct s_140014c60_34 *)(*(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160)));
                        if (v11 == NULL) {
                            return NULL;
                        }
                        return (void *)v11->f0x18_64;
                    }
                    v13 = *(uint8_t *)(((char *)(v8)) + 26);
                    if (v13 != 30) {
                        v10 = v13;
                        v11 = ((struct s_140014c60_34 *)(*(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160)));
                        if (v11 == NULL) {
                            return NULL;
                        }
                        return (void *)v11->f0x18_64;
                    }
                    v14 = *(uint8_t *)(((char *)(v8)) + 27);
                    if (v14 != 30) {
                        v10 = v14;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v8)) + 28);
                        if (v15 != 30) {
                            v10 = v15;
                        } else {
                            v16 = *(uint8_t *)(((char *)(v8)) + 29);
                            if (v16 == 30) {
                                return NULL;
                            }
                            v10 = v16;
                        }
                    }
                    v11 = ((struct s_140014c60_34 *)(*(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160)));
                    if (v11 == NULL) {
                        v1 = NULL;
                    } else {
                        v1 = (void *)v11->f0x18_64;
                    }
                }
            }
        }
    }
    return v1;
}

uint64_t sub_1431953e0(struct s_1431953f0_0 *a1)
{
    return sub_1431953f0(a1);
}

uint64_t sub_1431953f0(struct s_1431953f0_0 *a1)
{
    struct s_1431953f0_32 *v1;
    struct s_144f62a80_2 *v2;
    struct class_146696f80 *v3;
    void *v4;
    uint64_t local_20;

    v1 = (struct s_1431953f0_32 *)sub_143195280(a1->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144efb7e0(((struct class_146696f80 *)(v1->f0x8_64)), 0) == 0) {
        return 0;
    }
    v2 = (struct s_144f62a80_2 *)sub_143195310(a1->f0x8_32);
    if (v2 != NULL) {
        v3 = (struct class_146696f80 *)sub_1407f2880(0x3b40);
        if (v3 != NULL) {
            ((struct class_146696f80 *)(v3))->ctor(((struct class_146696f80 *)(v1)), v2);
        }
        local_20 = (uint64_t)v3;
        v4 = (void *)sub_14109a480(&local_20);
        return (uint64_t)v4;
    }
    return 0;
}
