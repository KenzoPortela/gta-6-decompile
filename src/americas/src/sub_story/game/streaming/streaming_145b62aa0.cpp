#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b62aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b62aa0(struct class_14652e0f0 *a1, struct s_145b62aa0_1 *a2)
{
    uint64_t v1, v2, v3, v9;
    uint128_t v4, v5, v6;
    float v7;
    bool v8;
    uint8_t local_278[56];
    uint8_t local_238[48];
    uint8_t local_208[160];
    uint8_t local_158[21];
    uint8_t local_140[96];

    v1 = a1->f0x820_64;
    v2 = v1 & 4;
    if (v2 != 0) {
        v1 = v1 & 0xfffffffffffffffb;
    }
    v3 = v1 & 0x8000;
    if (v3 != 0) {
        v1 = v1 & 0xffffffffffff7fff;
    }
    if ((v2 | v3) != 0) {
        a1->f0x820_64 = v1;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    sub_141bd6660(((struct s_140003340_34 *)(local_208)), ((struct s_1400016d0_33 *)(sub_144e58980(a2->f0x9c_32))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&local_208[152];
    *(uint64_u *)&local_278[16] = 0x100000000004000;
    *(uint128_u *)&local_278[24] = 0;
    if ((((uint128_t)*(uint64_u *)&local_278[32] ^ v4) | (*(uint128_u *)&local_278[16] ^ *(uint128_u *)&local_208[136])) != 0) {
        v5 = *(uint128_u *)&local_278[16];
        *(uint64_u *)&local_208[152] = *(uint64_u *)&local_278[32];
        *(uint128_u *)&local_208[136] = v5;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_278)));
    sub_145b62cb0(a1, ((struct s_1400ff690_0 *)(local_278)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_278))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_278)), ((struct s_1401013c0_1 *)(local_158)), 1.1920929e-7f) == 0) {
            v6 = *(uint128_t *)local_278;
            *(uint64_u *)&local_158[13] = *(uint64_u *)&local_278[13];
            *(uint128_t *)local_158 = v6;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(&local_278[24])));
            *(uint64_u *)&local_140[24] = *(uint64_u *)&local_278[48];
        }
        v7 = *(float_u *)&local_140[88];
        v8 = f32_unordered(v7, 0.0f);
        if (f32_lessgreater(v7, 0.0f) || v8 || *(uint32_u *)&local_140[92] != 3) {
            *(uint64_u *)&local_140[88] = 0x300000000;
        }
    }
    v9 = a1->f0x820_64;
    if (!((v9 >> 19) & 1)) {
        a1->f0x820_64 = v9 | 0x80000;
    }
    sub_1419e0f70(a1, a2->f0x9c_32);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}

void sub_145b62cb0(struct class_14652e0f0 *a1, struct s_140fc3930_0 *a2)
{
    void *v1;
    struct s_14534beb0_0 *v2;
    struct s_145224ba0_1 *v3, *v4;
    uint32_t v5;
    struct s_140fc3930_1 *v6;
    uint128_t local_38;

    v1 = (void *)sub_14151de00(a1);
    v2 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_145224ba0_1 *)sub_14534beb0(v2);
    }
    v4 = (struct s_145224ba0_1 *)sub_14151de50(a1);
    if (v4 != NULL) {
        v5 = a1->f0x820_64;
        if (!((v5 >> 21) & 1) && (v5 >> 12) & 1) {
            v3 = v4;
            sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v3, 0); return;
        }
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(VCALL(v1, 5)(v1)))) != 0) {
            v6 = (struct s_140fc3930_1 *)VCALL(v1, 5)(v1);
            sub_140fc3930(a2, v6); return;
        }
    }
    if (v3 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v3, 0); return;
    }
    v6 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136));
    if ((uint8_t)sub_145311e80(v6) != 0) {
        sub_144fa06a0(v6, &local_38);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
            sub_140fc3930(a2, v6); return;
        }
    }
    return;
}
