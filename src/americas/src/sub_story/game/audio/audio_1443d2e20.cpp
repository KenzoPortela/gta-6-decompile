#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d2e20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/audio/audio_1420d34d0.h"
#include "americas/src/sub_story/game/audio/audio_1425a26f0.h"
#include "americas/src/sub_story/game/audio/audio_1425aca80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

void class_1465f9490::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    this->vt = ((struct class_1465f9490_vtbl *)((void *)&g_1465f9490));
    if ((this->f0xf8_8 & 0x40) != 0) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
    if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
    } else {
        ((fn_t)v5)(v4, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

struct class_1465f9490 *class_1465f9490::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f9490::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v7, v9;
    void *v2;
    uint8_t v4;
    uint32_t v5, v6, v8;
    uint8_t local_b8[128];

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    v3 = ((uint32_t)this->f0xfc_16 & 0x1ff) + (uint64_t)v2;
    if (v2 != NULL) {
        v4 = *(uint8_t *)(v3 + 12);
        if (v4 != 0) {
            v5 = *(uint32_u *)(v3 + 8);
            sub_141c12e50(local_b8, ((void *)(v3 + 13)), (uint8_t)((uint8_t)(v4 < 127 ? (uint32_t)v4 : 127) + 1));
            v6 = *(uint32_u *)v3;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_b8,   &v7);
            v8 = (uint32_t)sub_1425aca80(v5, (uint32_t)v7, v6);
            if (v8 == 0) {
                return 4;
            }
            this->f0x100_32 = v5;
            this->f0x104_32 = (uint32_t)sub_140115aa0(local_b8, 0);
            this->f0x108_32 = v8;
            *(uint32_u *)v3 = v8;
        }
    }
    v9 = sub_14528e070((uint8_t)*(uint32_u *)(v3 + 4), ((struct class_1465f9120 *)(this)), a3, a4, a5);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v9)));
    return 0;
}

void sub_1443d3030(struct s_1443d3030_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, a1->f0x30_64);
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(a1->f0x40_32, a1->f0x58_32, a2);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_88 = v5;
                *(v256_u *)&local_88[52] = v6;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return;
}

int32_t class_1465f9490::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    v256_t v4, v5;
    uint64_t v7;
    uint8_t local_58[84];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = *(v256_u *)a3;
                v5 = *(v256_u *)(((char *)(a3)) + 52);
                v6 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                *(v256_u *)&local_58[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_58 = v4;
                *(v256_u *)&local_58[52] = v5;
                v7 = sub_144ddab50(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_58)));
                return v7;
            }
        }
    }
    return 0;
}

struct class_1465f9490 *class_1465f9490::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f9490_vtbl *)((void *)&g_1465f9490));
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    return this;
}
