#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145726df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_145726df0(struct class_1466abb60 *a1)
{
    struct s_145726df0_32 *v1;
    struct class_1466aadb0 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    struct s_145726df0_36 *v6;
    struct s_145726df0_37 *v7;
    uint8_t v8;
    struct s_145726df0_33 *v9;
    struct s_145726df0_34 *v10;
    struct s_145726df0_35 *v11;
    uint32_t local_24;

    v1 = (struct s_145726df0_32 *)a1->f0x10_64;
    v2 = (struct class_1466aadb0 *)sub_145726f60(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 608)));
    if ((a1->f0x2d0_8 & 1) != 0) {
        v3 = v1->f0x9c_32;
        v4 = sub_144eb3780(v3);
        if (v4 != 0) {
            v5 = (void *)(v4 + 64);
            v6 = (struct s_145726df0_36 *)sub_144eb37f0(v5);
            if (v6 != NULL) {
                if ((uint8_t)sub_1403f47a0(v6, v1->f0xfa_8) != 0) {
                    v7 = (struct s_145726df0_37 *)sub_141460980(v6->f0x9c_32);
                    if (v7 != NULL) {
                        sub_14195f600(v7->f0x14_32, 0, 0);
                    }
                }
            }
        }
    }
    v8 = a1->f0x2d0_8;
    if ((v8 & 1) != 0) {
        a1->f0x2d0_8 = v8 & 0xfe;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    v9 = (struct s_145726df0_33 *)sub_144eb3750(v1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    if (sub_144fcdf50(v9) == 0) {
        return;
    }
    v10 = (struct s_145726df0_34 *)sub_144da10f0(v9->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_145726df0_35 *)sub_144eb7510(((struct class_146628a10 *)(v10->f0x650_64)), 402);
        if (v11 != NULL && (v11->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            local_24 = 0;
            sub_141312040(v11, &local_24, 0, 0);
        }
    }
    return;
}

struct class_1466aadb0 *sub_145726f60(struct s_145726f60_0 *a1, struct s_144fa06b0_0 *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    struct class_1466aadb0 *v5;
    struct s_145726f60_32 *v6;
    uint128_t local_208;
    uint128_t local_1f8;
    uint32_t local_1e8;
    uint8_t local_1d8[8];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[216];

    *(uint128_t *)local_1b8 = 0;
    sub_144fa06b0(a2, ((uint64_t)(local_1b8)));
    ((struct class_146714218 *)((struct class_146714218 *)local_1a8))->ctor();
    *(uint32_u *)&local_1a8[212] = 0x420c0000;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_1f8 = v1;
    sub_144dc3790(&local_1f8, local_1d8);
    v2 = (uint32_t)-(int32_t)(*(float_u *)&local_1d8[4] < *(float_u *)&local_1b8[4]);
    local_208 = v1;
    sub_144dc3790(&local_208, &local_1e8);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(as_f32(local_1e8) < *(float_u *)local_1b8), 0xc6f33333, 0x46f33333);
    local_1c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v_select32x4(v2, 0xc6f33333, 0x46f33333), 0, 4, 1, 5), 0x42200000, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    sub_1452fe1a0(local_1a8, &local_1c8);
    v4 = *(uint32_u *)&local_1a8[64];
    if (!((v4 >> 23) & 1)) {
        *(uint32_u *)&local_1a8[64] = v4 | 0x800000;
    }
    v5 = (struct class_1466aadb0 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_1466aadb0 *)(v5))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), 0, -1.0f, 0xbf800000);
    }
    v6 = (struct s_145726f60_32 *)sub_145299740(a1->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x22c_32 = 40;
    }
    return v5;
}
