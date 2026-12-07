#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_1409f0620(struct s_1409f0620_0 *a1)
{
    if (a1->f0x30_8 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_1409f0680(a1->f0x9c_32) != 0), 0)) {
            return;
        }
    }
    sub_1409f0a80(a1);
    sub_1409f0810(a1);
    sub_1409f0720(a1);
    sub_1409f08a0(a1);
    sub_1409f0990(a1);
    sub_1409f06c0(a1->f0x9c_32); return;
}

int8_t sub_1409f0680(uint32_t a1)
{
    uint64_t v1;
    bool v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_144eb3550(a1)));
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (uint8_t)sub_14505a940(((void *)(v1 + 128)), 12);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

void sub_1409f06c0(uint32_t a1)
{
    uint64_t v1;
    struct s_140fc5030_0 *v2;

    v1 = ((uint64_t)(sub_144db6340(a1)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_1401a2a90(((void *)(v1 + 1664)), 0x3009c36) != 0) {
            v2 = (struct s_140fc5030_0 *)sub_1400f7490(a1);
            if (v2 != NULL) {
                sub_140fc5030(v2, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0); return;
            }
        }
    }
    return;
}

void sub_1409f0720(struct s_1409f0720_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1409f0720_32 *v4;
    uint8_t local_50[56];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1409f07a0(v1) != 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_35();
        v2 = sub_144e681a0(v1, ((struct s_144e68240_1 *)(local_50)));
        v3 = a1->f0x9c_32;
        v4 = (struct s_1409f0720_32 *)sub_1400f7490(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v4->f0x14_32 = (v4->f0x14_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v2 << 14);
        } else {
            *(uint8_t *)(((char *)(sub_1409f07c0(v3))) + 6) = v2;
        }
    }
    return;
}

int8_t sub_1409f07a0(uint32_t a1)
{
    struct s_1409f07a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1409f07a0_32 *)sub_144eb34d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 2) >> 1;
    }
    return v2;
}

void *sub_1409f07c0(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 28);
}

struct class_1463e2020 *class_1463e2020::ctor_35()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x624e7052;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 87;
    return this;
}

void sub_1409f0810(struct s_1409f0810_0 *a1)
{
    uint32_t v1, v4;
    struct s_1409f0810_32 *v2;
    struct s_1409f0810_33 *v3;

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v1) == 0), 1)) {
        return;
    }
    v2 = (struct s_1409f0810_32 *)sub_144f855e0(v1);
    if (v2 != NULL && v2->f0x1e0_8 == 27) {
        return;
    }
    v3 = (struct s_1409f0810_33 *)sub_1450572a0(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x10_32;
        if (!((v4 >> 13) & 1)) {
            v3->f0x10_32 = v4 | 0x2000;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 13); return;
            }
        }
    } else {
        *(uint8_t *)(((char *)(sub_1409f0a30(v1))) + 1) = 1;
    }
    return;
}

void sub_1409f08a0(struct s_1409f08a0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v7;
    uint8_t v5;
    void *v6;
    uint8_t local_58[56];

    if (a1->f0x30_8 == 2) {
        v1 = a1->f0x9c_32;
        v2 = sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v1);
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_36();
        v3 = sub_144e681a0(v1, ((struct s_144e68240_1 *)(local_58)));
        v4 = a1->f0x9c_32;
        v5 = (uint8_t)v3 | (uint8_t)v2;
        v6 = (void *)sub_144ec34b0(v4);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144ec35f0(v6, 0, v5);
        } else {
            v7 = ((uint64_t)(sub_1409f0940(v4)));
            *(uint64_u *)v7 = (*(uint64_u *)v7 & 0x7fffffffffffffff) | (v5 != 0 ? (uint64_t)0x8000000000000000 : 0);
        }
    }
    return;
}

void *sub_1409f0940(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 56);
}

struct class_1463e2020 *class_1463e2020::ctor_36()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x4a6edd5f;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 9;
    return this;
}

void sub_1409f0990(struct s_1409f0990_0 *a1)
{
    uint64_t v1;
    struct s_1409f0990_32 *v2;
    uint32_t v3;
    uint8_t local_50[56];

    if (a1->f0x30_8 != 2) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_37();
    v1 = sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_50)));
    v2 = (struct s_1409f0990_32 *)sub_1450572a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        if ((uint8_t)v1 != (uint8_t)((v3 >> 19) & 1)) {
            v2->f0x10_32 = (v3 & 0xfff7ffff) | ((uint32_t)(uint8_t)v1 << 19);
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 19);
            }
        }
    } else {
        *(uint8_t *)(((char *)(sub_1409f0a30(*(uint32_u *)((a1->f0x30_8 == 2 ? (uint64_t)a1 : 0) + 156)))) + 6) = v1;
    }
    return;
}

void *sub_1409f0a30(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 184);
}

struct class_1463e2020 *class_1463e2020::ctor_37()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x5863cf98;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 61;
    return this;
}

void sub_1409f0a80(struct s_1409f0a80_0 *a1)
{
    uint32_t v1, v4, v8, v10, v17;
    struct s_1409f0a80_32 *v2;
    struct s_1409f0a80_33 *v3;
    void *v5;
    bool v6;
    uint8_t v7, v11;
    struct s_1409f0a80_35 *v9;
    float v12;
    uint64_t v13, v14;
    struct s_140fc5030_0 *v15;
    struct s_1409f0a80_36 *v16;
    uint32_t local_48;
    uint32_t local_44;

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1409f0a80_32 *)sub_144e68150(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1409f0a80_33 *)sub_1409f07c0(v1);
    if (v3->f0x9_8 != 0) {
        return;
    }
    if (v3->f0x8_8 != 1) {
        return;
    }
    v4 = v2->f0x304_32;
    v5 = (void *)v2->f0x308_64;
    sub_143d1ed80(v4, v5, &local_44, 0x2fbb0d9a);
    v6 = local_44 != 0;
    v7 = (*(uint32_u *)(((char *)(sub_14047d150(v1))) + 40) == 0) & v6;
    v8 = ((uint64_t)&local_44 & 0xffffffffffffff00) | v7;
    v9 = (struct s_1409f0a80_35 *)sub_1409f0a30(v1);
    if (v7 != 1) {
        sub_143d1ed80(v4, v5, &local_48, 0xa352d2d2);
        if (local_48 != 0) {
            v10 = 1;
            v11 = 1;
        } else {
            v12 = v9->f0x8_f32;
            if (!(v12 > 0.0f)) {
                v10 = 1;
                v11 = 0;
            } else {
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_146df5b88 = v14;
                v10 = 1;
                v11 = v12 > (float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f;
            }
        }
    } else {
        v10 = 7;
        v11 = 1;
    }
    v3->f0x0_32 = v10;
    v15 = (struct s_140fc5030_0 *)sub_1400f7490(a1->f0x9c_32);
    if (v15 != NULL) {
        sub_140fc5030(v15, 7, v8, 0);
    }
    v9->f0x1_8 = v11;
    v16 = (struct s_1409f0a80_36 *)sub_1450572a0(a1->f0x9c_32);
    if (v16 != NULL) {
        v17 = v16->f0x10_32;
        if (v11 != (uint8_t)((v17 >> 13) & 1)) {
            v16->f0x10_32 = (v17 & 0xffffdfff) | ((uint32_t)v11 << 13);
            if ((v16->f0x28_64 | v16->f0x18_64) != 0) {
                ((fn_t)v16->f0x30_64)(((char *)((void *)v16)) + 24, 13);
            }
        }
    }
    v3->f0x9_8 = 1;
    return;
}
