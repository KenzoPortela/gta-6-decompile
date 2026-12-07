#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14433aef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"

void sub_14433aef0(struct s_141980f20_0 *a1, uint8_t a2)
{
    struct s_14433aef0_32 *v1;
    uint64_t v2, v3, v8, v9, v10, v11, v14;
    struct s_1401d89d0_1 *v4;
    struct s_14433b050_0 *v5;
    struct s_14194ab90_0 *v6;
    struct s_14433aef0_33 *v7;
    bool v12;
    uint32_t v13;
    void *v15, *v16;

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, a2 != 0 ? (uint32_t)0xf96ca728 : 0x186396bb)));
    if (v2 == 0) {
        v3 = ((uint64_t)(sub_144310e90(a1)));
        if (v3 == 0) {
            return;
        }
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_14433b050_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v3 + 128)), v4);
        }
        sub_14433b050(v5, a2); return;
    }
    v6 = (struct s_14194ab90_0 *)sub_1457698c0(0, a1, 0, 1);
    if (v6 == NULL) {
        return;
    }
    sub_14194ab90(v6, v2);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v16))->ctor(8, v6);
            sub_141980f20(a1, ((struct s_14036a5e0_0 *)(v16)), 0, 405, 1, 1);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_14433b050(struct s_14433b050_0 *a1, uint8_t a2)
{
    struct s_14433b050_32 *v1;
    struct s_1425259c0_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_14433b050_32 *)sub_14523f870(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1425259c0_0 *)sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0xf8c4fcf4);
            if (v2 != NULL) {
                sub_1425259c0(v2, a2); return;
            }
        }
    }
    return;
}
