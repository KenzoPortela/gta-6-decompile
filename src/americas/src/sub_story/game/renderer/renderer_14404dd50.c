#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14404dd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/renderer/renderer_14172ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

__regs_t sub_14404dd50(struct s_14404dd50_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_14404dd50_32 *v2;
    uint128_t v4;
    struct s_14172cb40_0 *v5;
    struct s_14404dd50_34 *v6;
    uint32_t v7, v8, v10;
    struct s_1435b7a80_0 *v9;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14404dd50_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999ed04);
    if (v2 == NULL) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14999ef40 + 216);
        v2 = (struct s_14404dd50_32 *)VCALL(v3, 1)(v3, a3,   &v4);
        if (v2 == NULL) {
            return __regs(  (uint64_t)v2,   v4);
        }
    }
    sub_145290d80(sub_144e3bfa0(a1), v2);
    v2->f0x8_32 = a2;
    v5 = (struct s_14172cb40_0 *)sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14999ed44);
    ((void (*)(FD_ANYARGS))sub_14172cb40)(v5, v2->f0x8_32,   &v4);
    v6 = *(ptr_u *)&g_14999ed30;
    v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
    v8 = ror32((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7, 24);
    v2->f0xc_32 = v8;
    if (a2 == 0) {
        v9 = (struct s_1435b7a80_0 *)a1->f0x28_64;
        if (v9 == NULL) {
            return __regs(  v8,   v4);
        }
        return __tailcall(sub_1435b7a80(v9));
    }
    v10 = a1->f0xb0_32;
    if (!((v10 >> 24) & 1)) {
        v2 = (struct s_14404dd50_32 *)sub_144f40eb0(a1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            a1->f0xb0_32 = v10 | 0x1000000;
            return __regs(  (uint64_t)v2,   v4);
        }
        return __tailcall(sub_14143eab0(a1));
    }
    v9 = (struct s_1435b7a80_0 *)a1->f0x28_64;
    if (v9 == NULL) {
        return __regs(  v8,   v4);
    }
    return __tailcall(sub_1435b7a80(v9));
}
