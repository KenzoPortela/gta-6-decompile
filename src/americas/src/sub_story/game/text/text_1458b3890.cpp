#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b3890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/scene/scene_141bcbfb0.h"
#include "americas/src/sub_story/game/task/ai_1449e12c0.h"
#include "americas/src/sub_story/game/task/ai_1449e1340.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"
#include "americas/src/sub_story/game/text/text_1458b3ef0.h"

void sub_1458b3890(struct class_14653ad30 *a1)
{
    struct s_1458b3890_32 *v1;
    struct s_1458b3890_33 *v2;
    uint128_t v3, v4, v8;
    struct s_1458b3890_34 *v5;
    struct s_1458b3890_35 *v6;
    float v7;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v18, v20;
    uint8_t v17;
    struct class_1466a8e70 *v19;
    struct class_14653b5d0 *v21;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[64];
    uint8_t local_198[320];

    v1 = (struct s_1458b3890_32 *)a1->f0x10_64;
    v2 = (struct s_1458b3890_33 *)sub_144dd7510(v1->f0x9c_32);
    ((struct class_146714218 *)((struct class_146714218 *)local_198))->ctor();
    sub_1458b3bb0(v1, a1->f0x158_32, ((struct class_146714218 *)(local_198)));
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(a1->f0x158_32))));
    v3 = sub_141639020(((struct s_141639020_0 *)(a1)));
    v4 = sub_141639060(((struct s_141639060_0 *)(a1)));
    v5 = (struct s_1458b3890_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1458b3890_35 *)sub_1451a56d0(((struct class_146628a10 *)(v5->f0x78_64)));
    }
    v7 = as_f32((uint32_t)v4) + as_f32((uint32_t)v3);
    v8 = insert128(v4, as_u32(v7), 0, 32);
    v9 = (uint32_t)(uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 10) ^ 9;
    v10 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 12) == 0 ? v9 : v9 + 16;
    v11 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 13) == 0 ? v10 : v10 + 32;
    v12 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 14) == 0 ? v11 : v11 | 0x40;
    v13 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 15) == 0 ? v12 : v12 | 0x80;
    v14 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 16) == 0 ? v13 : v13 | 0x100;
    v15 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 17) == 0 ? v14 : v14 | 0x200;
    v16 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 19) == 0 ? v15 : v15 | 0x800;
    v17 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 18);
    v18 = v17 == 0 ? v16 : v16 | 0x400;
    if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 497) {
        v19 = (struct class_1466a8e70 *)sub_14130ca10();
        if (v19 != NULL) {
            ((struct class_1466a8e70 *)(v19))->ctor(((struct s_140fdecc0_1 *)(local_198)), v8, (uint16_t)v18);
        }
        local_1f0 = (uint64_t)v19;
        sub_141bcbfb0(v2, &local_1f0);
        v6 = (struct s_1458b3890_35 *)local_1f0;
        if (v6 == NULL) goto L_b8;
    } else {
        local_1f0 = (uint64_t)v6;
        sub_140fdecc0(v6, ((struct s_140fdecc0_1 *)(local_198)));
        v6->f0x8d4_f32 = v7;
        sub_1449e12c0(v6, v18);
    }
    if ((((a1->f0x1d4_8 & 0x20) == 0) | v17) == 0) {
        sub_14176d550(local_1e8, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_1449e1340(v6, local_1e8);
        v20 = v6->f0x140_32;
        if (!((v20 >> 18) & 1)) {
            v6->f0x140_32 = v20 | 0x40000;
        }
        v6->f0x904_8 = 1;
    }
L_b8:
    if (v17 != 0) {
        v21 = (struct class_14653b5d0 *)sub_14130ca10();
        if (v21 != NULL) {
            ((struct class_14666b350 *)((struct class_14666b350 *)v21))->ctor(v2, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
            return;
        }
    } else {
        sub_145072400(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
        v21 = (struct class_14653b5d0 *)sub_14130ca10();
        if (v21 != NULL) {
            ((struct class_14653b5d0 *)(v21))->ctor(((struct s_1401013c0_1 *)(local_1d8)), 0, 0.34906584f, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
            return;
        }
    }
    v21 = NULL;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
    return;
}
