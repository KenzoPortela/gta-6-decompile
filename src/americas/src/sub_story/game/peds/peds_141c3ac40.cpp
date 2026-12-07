#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/system/system_1414bfc90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"

void *sub_141c3ac40(struct s_141c3ac40_0 *a1, uint32_t a2)
{
    struct s_141c3ac40_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16;
    bool v6, v11;
    uint32_t v7, v14, v15;
    void *v9, *v10, *v12, *v13, *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40b40));
    if (v1->f0xc_32 - v1->f0x10_32 < 6) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return NULL;
        }
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            return NULL;
        }
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 != v5) {
            v2 = v6 ? v2 : v5;
        } else {
            break;
        }
    }
    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v8 = v1->f0x28_64 + v3;
    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
    v9 = (void *)v1->f0x0_64;
    v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
    v11 = v9 == NULL;
    if (v11 || v1->f0x18_64 == 0) {
        if (v11) {
            return v10;
        }
    } else {
        sub_14004c030(v1, v10);
    }
    ((struct class_146506730 *)((struct class_146506730 *)v10))->ctor();
    v12 = ((char *)(v10)) + 48;
    *(ptr_u *)v10 = (void *)&g_146663200;
    *(uint128_t *)v12 = 0;
    *(uint64_u *)(((char *)(v10)) + 64) = 0;
    *(uint64_u *)(((char *)(v10)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(v10)) + 80) = 0;
    *(uint64_u *)(((char *)(v10)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v10)) + 104) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(v10)) + 112) = 0;
    *(uint32_u *)(((char *)(v10)) + 128) = 0x1ffff;
    *(uint64_u *)(((char *)(v10)) + 132) = 0;
    *(uint16_u *)(((char *)(v10)) + 140) = 255;
    *(uint8_t *)(((char *)(v10)) + 142) = 0;
    *(uint64_u *)(((char *)(v10)) + 144) = 0x1ffff00000000;
    *(uint64_u *)(((char *)(v10)) + 152) = 0x1ffff;
    *(uint32_u *)(((char *)(v10)) + 160) = 0;
    *(uint64_u *)(((char *)(v10)) + 168) = 0x1ffff00000000;
    *(uint64_u *)(((char *)(v10)) + 176) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v12)));
    v13 = ((char *)(v10)) + 192;
    *(uint32_u *)(((char *)(v10)) + 232) = 0;
    *(v256_u *)(((char *)(v10)) + 200) = v256(0, 0, 0, 0);
    *(ptr_u *)v13 = (void *)&g_1466e4b68;
    *(v256_u *)(((char *)(v10)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v10)) + 256) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v10)) + 288) = 0x1ffff;
    *(uint128_u *)(((char *)(v10)) + 292) = 0;
    *(uint128_u *)(((char *)(v10)) + 304) = 0;
    *(uint32_u *)(((char *)(v10)) + 320) = 0xffffff;
    *(uint8_t *)(((char *)(v10)) + 460) = 0;
    *(uint128_u *)(((char *)(v10)) + 328) = 0;
    *(uint32_u *)(((char *)(v10)) + 344) = 0;
    *(uint128_t *)(((char *)(v10)) + 352) = 0;
    *(uint8_t *)(((char *)(v10)) + 368) = 0;
    *(uint128_u *)(((char *)(v10)) + 376) = 0;
    *(uint8_t *)(((char *)(v10)) + 392) = 0;
    *(uint32_u *)(((char *)(v10)) + 416) = 0;
    *(uint128_t *)(((char *)(v10)) + 400) = 0;
    *(uint64_u *)(((char *)(v10)) + 448) = 0;
    *(uint128_t *)(((char *)(v10)) + 432) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(v13)));
    *(uint8_t *)(((char *)(v10)) + 484) = 0;
    *(uint32_u *)(((char *)(v10)) + 480) = a2;
    v14 = a1->f0x124_32;
    if (v14 == a1->f0x120_32) {
        v15 = v14 >> 1;
        ((void (*)(FD_ANYARGS))sub_145928cd0)(((char *)((void *)a1)) + 288, (v14 > 1 ? v15 : 1) + v14, (uint8_t)v15);
        v16 = a1->f0x124_32;
    } else {
        v16 = v14;
    }
    v17 = (void *)a1->f0x128_64;
    a1->f0x124_32 = v16 + 1;
    *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v10;
    return v10;
}
