#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145200150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/physics/physics_144fd7370.h"

void sub_145200150(struct s_145200150_0 *a1, struct s_145200150_1 *a2)
{
    uint64_t v1, v2, v7, v8, v10, v12, v13, v19;
    void *v3;
    struct s_145200540_1 *v4;
    struct s_145200150_32 *v5;
    uint8_t v6;
    uint32_t v9, v16, v17, v18;
    struct s_145200150_39 *v11;
    struct s_145200150_40 *v14;
    int32_t v15;
    uint8_t local_898[48];
    uint128_t local_868;
    uint8_t local_858[12];
    uint8_t local_848[2056];

    v1 = (uint32_t)sub_144d9f3c0(42) >> 3;
    VCALL(a1, 34)(a1, *(uint16_u *)&g_14a92d5cc, &g_14a92d540, 64, v1);
    *(v256_t *)&g_14a92d560 = v256(0, 0, 0, 0);
    *(v256_t *)&g_14a92d540 = v256(0, 0, 0, 0);
    memset(local_848, 0, 2048);
    if (a2->f0x4_32 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a2 + (v2 << 3);
            v4 = (struct s_145200540_1 *)sub_144e40400(*(uint32_u *)(v3 + 8));
            v5 = (struct s_145200150_32 *)sub_144ed1510(*(uint32_u *)(v3 + 12));
            if (v4 == NULL || v5 == NULL) goto continue_b11;
            if (*(uint32_u *)((void *)v5 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) == 0xffff) goto continue_b11;
            v6 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
            v7 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 168);
            if (v7 != (uint64_t)sub_145200540) {
                v8 = ((fn_t)v7)(*(uint64_u *)&g_14a924830, v4);
            } else {
                v8 = sub_145200540(__noarg, v4);
            }
            if ((uint8_t)v8 == 0 || *(uint8_t *)(*(uint64_u *)(v5->f0x88_64 + 48) + 424) != 0) {
                v9 = 0;
            } else {
                v9 = f32_to_i64_trunc(*(float_u *)((void *)v5 + ((uint64_t)v6 << 2) + 0x60c4));
            }
            v10 = (uint64_t)local_898 + ((uint64_t)*(uint32_u *)((void *)v5 + 640 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108) << 2) + 80;
            *(uint32_u *)v10 = v9;
        continue_b11:
            v2 = v2 + 1;
        } while (v2 < a2->f0x4_32);
    }
    VCALL(a1, 34)(a1, *(uint16_u *)&g_14a92d5da, local_848, 2048, v1);
    v11 = *(ptr_u *)&g_14a943760;
    v12 = *(uint16_u *)&g_14a92d5c4;
    *(uint32_u *)&local_858[4] = 512;
    *(uint32_u *)local_858 = v11->f0x29500_8;
    *(uint32_u *)&local_858[8] = 0xc800;
    VCALL(a1, 23)(a1, v12, local_858, 16);
    VCALL(a1, 25)(a1, *(uint16_u *)&g_14a92d5de, *(uint64_u *)&g_14a925408);
    v13 = *(uint64_u *)(g_14a9253e8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d5f4, v13);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d5fe, *(uint64_u *)&g_14a925400);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d5fa, *(uint64_u *)&g_14a92d4f8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d5f8, *(uint64_u *)&g_14a925410);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d5f0, *(uint64_u *)&g_14a92d4d8);
    v14 = *(ptr_u *)&g_14a925418;
    v15 = v14->f0x50_32;
    if (__builtin_expect(!!(v15 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v15) & 0x7ffffff0) != 0), 0)) {
        v16 = (uint32_t)sub_144f244b0((uint8_t)v14->f0x54_32, (uint32_t)(v15 + 1) & 0xf);
        v17 = atomic_cas32((uint64_t)&v14->f0x50_32, (uint32_t)v15, v16);
        v18 = v16;
    } else {
        v18 = v15;
    }
    v19 = *(uint64_u *)((void *)v14 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v14->f0x54_32, v18 & 0xf) << 3) + 88);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d5f2, v19);
    local_868 = *(uint128_t *)&g_14a924b90;
    sub_144fd7370(a1, &local_868, 1, 0xffffffff, 8);
    VCALL(a1, 62)(a1, v13, 5);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a925400, 5);
    VCALL(a1, 52)(a1, *(uint64_u *)&g_14a92d4f8, 6);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a925410, 5);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d4d8, 5);
    VCALL(a1, 62)(a1, v19, 5);
    VCALL(a1, 41)(a1, *(uint16_u *)&g_14a92d5cc);
    VCALL(a1, 41)(a1, *(uint16_u *)&g_14a92d5da);
    VCALL(a1, 21)(a1, *(uint16_u *)&g_14a92d5c4);
    return;
}

int8_t sub_145200540(uint64_t a1, struct s_145200540_1 *a2)
{
    return (int8_t)a2->f0x3bc_8 > -1;
}
