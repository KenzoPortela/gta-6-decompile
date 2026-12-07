#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458510f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1458510f0(struct class_146698380 *a1, struct class_14669a4c0 *a2, void *a3)
{
    struct s_1458510f0_33 *v1;
    void *v2;
    uint8_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_3c18[17];
    uint128_t local_3bf8;
    uint128_t local_3be8;
    uint8_t local_3bd0[17];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15144];

    __chkstk();
    v1 = (struct s_1458510f0_33 *)a1->f0x20_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a1->f0x1430_64)));
    v3 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 73);
    *(ptr_u *)&local_3c18[8] = &local_3bb8;
    *(uint8_t *)&local_3c18[16] = v3;
    *(ptr_u *)local_3c18 = (void *)&g_14669db98;
    sub_141b30740(((struct class_14669edf0 *)(local_3c18)), &local_3be8);
    v4 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 73);
    *(ptr_u *)&local_3bd0[8] = a2;
    *(uint8_t *)&local_3bd0[16] = v4;
    *(ptr_u *)local_3bd0 = (void *)&g_14669db98;
    sub_141b30740(((struct class_14669edf0 *)(local_3bd0)), &local_3bf8);
    v5 = v_shuffle32x4(v_fmul32x4(local_3be8, local_3bf8), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    a2->vt->vf19(a2, local_3c18, 1);
    v7 = v_fsub32x4(*(uint128_t *)local_3c18, *(uint128_u *)(((char *)((void *)a1)) + 416));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    sub_1415d4170(((struct class_146699020 *)(a2)), local_3c18);
    v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)local_3c18), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint8_t *)a3 = v1->f0x244_f32 > f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    local_3bb8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3ba8);
    return;
}
