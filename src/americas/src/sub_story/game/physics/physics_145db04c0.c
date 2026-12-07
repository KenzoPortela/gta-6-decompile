#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145db04c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefba0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/audio/audio_141563d50.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145db04c0(struct s_145db04c0_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    struct s_145db04c0_32 *v1;
    struct s_141360630_0 *v2;
    struct s_145db04c0_33 *v3;
    struct s_145db04c0_34 *v4;
    uint32_t v5;
    uint64_t v6, v7, v8, v10, v11, v13;
    void *v9;
    struct s_145db04c0_35 *v12;
    v256_t v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_34[4];
    uint8_t local_30[18];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    v1 = (struct s_145db04c0_32 *)sub_144e98af0(a1->f0x8_64);
    sub_144e40a00(a1, &local_58);
    sub_144fe4920(a1, &local_48);
    if (v1->f0x10_32 == 0) {
        *(uint64_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0xffffffff00000000;
        *(uint16_u *)&local_30[16] = 4;
        sub_1402e0b20(local_34, v1, local_30);
    }
    v2 = (struct s_141360630_0 *)sub_144e98af0(a1->f0x8_64);
    sub_141360630(v2);
    local_78 = local_58;
    sub_1401e3b80(a1, &local_78);
    local_68 = local_48;
    sub_1416ff9f0(a1, &local_68);
    sub_1407cc4a0((void *)a1 + 784);
    if (a1->f0x132_16 != 0) {
        memset(a1->f0x128_64, 0, (uint32_t)a1->f0x130_16 << 2);
    }
    if (a1->f0x142_16 != 0) {
        memset(a1->f0x138_64, 0, (uint32_t)a1->f0x140_16 << 2);
    }
    sub_141563d50(a1->f0x8_64);
    a1->f0x598_16 = 256;
    a1->f0x59c_32 = 0;
    a1->f0x5a4_32 = 0;
    sub_141bd72c0((void *)a1 + 1456);
    sub_141a44210(a1);
    v3 = (struct s_145db04c0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (struct s_145db04c0_34 *)sub_144e525d0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x3c_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 104;
            v7 = (v6 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v8 = (uint64_t)&local_78 - v7;
            *(uint64_u *)&local_30[8] = v8;
            *(uint32_u *)local_30 = v5;
            v9 = (void *)v4->f0x40_64;
            v10 = 0;
            v11 = 0;
            for (;;) {
                v12 = *(ptr_u *)(v9 + (v10 << 3));
                v10 = v10 + 1;
                v13 = v8 + v11;
                *(uint64_u *)(v13 + 96) = v12->f0x60_64;
                v14 = *(v256_u *)v12;
                v15 = *(v256_u *)((void *)v12 + 32);
                *(v256_u *)(v13 + 64) = *(v256_u *)((void *)v12 + 64);
                *(v256_u *)(v13 + 32) = v15;
                *(v256_u *)v13 = v14;
                v11 = v11 + 104;
                if (v6 == v11) break;
            }
        } else {
            *(uint64_u *)&local_30[8] = 0;
            *(uint32_u *)local_30 = 0;
            v10 = 0;
        }
        *(uint32_u *)&local_30[4] = v10;
        sub_140c52970(v3, local_30, 0);
        v3 = (struct s_145db04c0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    sub_140cefba0(v3->f0x9c_32);
    sub_1414af520(a1->f0x8_64 & 0xfffffffffffffff0);
    return;
}
