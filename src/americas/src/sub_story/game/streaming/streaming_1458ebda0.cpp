#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/animation/animation_141c02b30.h"
#include "americas/src/sub_story/game/network/network_141c02b70.h"
#include "americas/src/sub_story/game/network/network_141c02ba0.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1458ec230.h"

void sub_1458ebda0(struct class_146660100 *a1, struct s_1458ebda0_1 *a2)
{
    uint32_t v1, v3, v4, v25, v28;
    struct s_14529f360_0 *v2;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_145224ba0_1 *v26;
    v256_t v27;
    uint16_t v29;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[16];
    uint8_t local_938[80];
    uint8_t local_8e8[228];
    uint8_t local_7f8[594];
    uint64_t local_588;
    uint8_t local_580[174];
    uint8_t local_4a8[20];
    uint8_t local_488[164];
    uint128_t local_3d8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_141c02b70(a1, local_948);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_938))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), local_948);
        v4 = a1->f0x540_32;
        if (v4 != 0xdd676155 && v4 != 0x933ccbb && v4 != 0x5891fda9) {
            v5 = ((char *)((void *)a2)) + 112;
            v6 = *(uint128_t *)&local_938[64];
            local_978 = *(uint128_t *)v5;
            sub_144dc3790(&local_978, &local_958);
            v7 = v_fsub32x4(v6, local_958);
            sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), ((struct s_140005a50_0 *)(&local_3d8)));
            local_988 = *(uint128_t *)v5;
            sub_144dc3790(&local_988, &local_968);
            v8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v9 = v_fsub32x4(local_3d8, local_968);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
            v15 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v9), v14), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v7), v14)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v17, u128(0x4180000041800000, 0x4180000041800000))) == 0) {
                sub_14040bfb0(((struct s_14040bfb0_0 *)(local_8e8)), ((struct s_14040bfb0_1 *)(&g_14a954e40)));
            }
        }
        if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
            *(uint8_t *)&local_7f8[593] = 1;
            ((struct class_14641c458 *)(&local_3d8))->sub_142eacc00(((struct class_1462e6510 *)(a2)));
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_4a8);
            *(uint128_t *)&local_7f8[480] = v_fmuladd32x4(*(uint128_t *)local_4a8, u128(0x3fa000003fa00000, 0x3fa000003fa00000), local_3d8);
        }
        *(uint8_t *)&local_580[173] = 38;
        *(uint8_t *)&local_580[29] = *(uint8_t *)&local_580[29] | 4;
        *(uint32_u *)&local_7f8[436] = a1->f0x8e0_32;
        *(uint8_t *)&local_580[34] = *(uint8_t *)&local_580[34] | 0x80;
        v25 = a1->f0x1a0_32;
        if ((uint8_t)sub_14501bbd0(v25, a1->f0x1f0_8) == 0) {
            v26 = NULL;
        } else {
            v26 = (struct s_145224ba0_1 *)sub_144de7c70(v25);
        }
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_4a8))->ctor_4(v26, 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_4a8)), 0.08726646f);
        *(uint32_u *)&local_8e8[224] = *(uint32_u *)&local_4a8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_7f8)), ((struct s_140792d60_1 *)(local_488)));
        v27 = *(v256_u *)&local_488[132];
        *(v256_u *)&local_7f8[112] = *(v256_u *)&local_488[112];
        *(v256_u *)&local_7f8[132] = v27;
        sub_1458ec230(((struct s_14040bf10_0 *)(local_938)), v26);
        v28 = (uint8_t)sub_141c02b30(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xa86_8) != 0 ? (uint32_t)0x3b8f078a : 0xf171b215;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_938)), v28);
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3d8))->ctor(((struct s_1403f7a80_1 *)(local_938)));
        sub_141711320(a1, v2, ((struct class_14641c458 *)(&local_3d8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3d8))->dtor();
        *(ptr_u *)local_938 = (void *)&g_1466e1680;
        v29 = *(uint16_u *)&local_580[18];
        if (v29 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_580[8])), v29);
        }
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_580));
        if (v30 != NULL) {
            sub_1450cb0e0(v30, local_580);
        }
        *(uint64_u *)local_580 = 0;
        v31 = (struct s_1450cb0e0_0 *)local_588;
        if (v31 != NULL) {
            sub_1450cb0e0(v31, &local_588);
        }
        v3 = a2->f0x9c_32;
    }
    sub_140c29de0(local_938, v3);
    if (sub_140c29e20(*(uint32_u *)local_938) != 0) {
        a1->f0xa85_8 = a1->f0xa85_8 & 0xf7;
    }
    a1->f0x8fc_32 = *(uint32_u *)&g_14abbef40;
    return;
}
