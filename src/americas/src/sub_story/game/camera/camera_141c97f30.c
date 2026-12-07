#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

uint64_t sub_141c97f30(struct s_141c97f30_0 *a1, struct s_141c97f30_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v8, v10, v12, v14, v15;
    void *v4, *v6;
    struct s_1453de340_3 *v5;
    bool v7, v11;
    uint64_t v9;
    struct s_141c97f30_1 *v13;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a1 + 24;
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xba9ad64c, (uint8_t)((a4 & 2) >> 1));
    sub_144e4e150((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x3783bb55, ((uint8_t)a4 & 0x40) == 0);
    sub_144e4e150((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x80edc4d4, (uint8_t)~(uint8_t)a4 >> 7);
    sub_1431b06b0(a1, a4, v2, v1, 0);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xbccc20b8, a3);
    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xc9b4499c);
    v5 = (struct s_1453de340_3 *)sub_1402a23d0(v3, 0x6f0783f5);
    sub_1453de320((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x21e7299e, v5);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x4ec37db1, 1.0f);
    a1->f0x308_8 = a1->f0x308_8 & 0xf;
    v6 = (void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24;
    v7 = a2 == NULL;
    if (v7) {
        sub_144ffb0b0(v6, 0xde513dcb, 1);
        sub_144ffb0b0(v4 + (uint64_t)a1->f0x10_32 * 48, 0xdcd89684, 0);
        sub_144ffb0b0(v4 + (uint64_t)a1->f0x10_32 * 48, 0xc37595a1, 0);
        sub_144ffb0b0(v4 + (uint64_t)a1->f0x10_32 * 48, 0x262171d, 0);
        v8 = a1->f0x308_32;
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v9 = v8 | 0x80;
        } else {
            v9 = v8 | 0x40;
        }
    } else {
        sub_144ffb0b0(v6, 0xde513dcb, 0);
        sub_144ffb0b0(v4 + (uint64_t)a1->f0x10_32 * 48, 0xdcd89684, (a4 & 0x201) == 0);
        v10 = a4 & 1;
        v11 = v10 == 0;
        sub_144ffb0b0(v4 + (uint64_t)a1->f0x10_32 * 48, 0xc37595a1, (uint8_t)v10);
        sub_144ffb0b0(v4 + (uint64_t)a1->f0x10_32 * 48, 0x262171d, (uint8_t)(a4 >> 9) & v11);
        sub_140212a60(v4 + (uint64_t)a1->f0x10_32 * 48, 0xd6b53085, a2->f0x8_64);
        v12 = a1->f0x308_32;
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v9 = v12 | 0x20;
        } else {
            v9 = v12 | 0x10;
        }
    }
    a1->f0x308_32 = v9;
    v13 = (struct s_141c97f30_1 *)a1->f0x230_64;
    if (v13 != NULL) {
        v13->f0x22c_8 = v13->f0x22c_8 | 4;
        v14 = atomic_add32((uint64_t)&v13->f0x228_32, 0xffffffff);
        if (v14 == 1) {
            v9 = VCALL(v13, 0)(v13, 1);
        }
    }
    a1->f0x230_64 = (uint64_t)a2;
    if (!v7) {
        v15 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    }
    return v9;
}
