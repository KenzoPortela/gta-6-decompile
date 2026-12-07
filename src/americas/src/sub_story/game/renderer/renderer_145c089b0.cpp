#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c089b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef870.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t class_146353400::vf28(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v10, v13, v15, v18, v20;
    struct s_145c089b0_32 *v3;
    void *v6, *v17;
    uint64_t v7, v9, v14;
    struct s_145c089b0_33 *v8;
    struct s_145c089b0_34 *v11;
    struct s_1418ef870_0 *v12;
    struct s_145c089b0_35 *v16;
    struct s_1403ffb70_1 *v19;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = this->f0x198_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v4 * v3->f0x8_32;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), a2);
    v8 = (struct s_145c089b0_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_40)));
    v9 = (uint64_t)v6 + v7 + 156;
    v10 = *(uint32_u *)v9;
    if (v8 == NULL) {
        v11 = (struct s_145c089b0_34 *)sub_144f855e0(v10);
        if (v11 != NULL) {
            if ((uint8_t)sub_1403ffb70(v11->f0x8_64, a2) == 0) {
                v2 = 0;
                sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
                return v2;
            }
        }
        v2 = ((uint64_t)local_40 & 0xffffffffffffff00) | 1;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return v2;
    }
    v12 = (struct s_1418ef870_0 *)sub_144eb3780(v10);
    local_44 = 0;
    local_48 = 0;
    if (v12 == NULL) {
        v13 = 0;
        v14 = (uint64_t)local_40;
    } else {
        sub_1418ef870(v12, &local_44, &local_48);
        v13 = local_48 + local_44;
        v14 = (uint64_t)&local_44;
    }
    v15 = v8->f0xc_32;
    if (v15 > v13) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return v2;
    }
    v16 = (struct s_145c089b0_35 *)sub_144f855e0(*(uint32_u *)v9);
    v2 = (v14 & 0xffffffffffffff00) | 1;
    if (v16 == NULL || v15 == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return v2;
    }
    v17 = (void *)v8->f0x10_64;
    v18 = 0;
    do {
        v19 = (struct s_1403ffb70_1 *)sub_144f92f40(v15, v17, v18);
        if (v19 != NULL) {
            if ((uint8_t)sub_1403ffb70(v16->f0x8_64, v19) == 0) {
                v2 = 0;
                sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
                return v2;
            }
        }
        v20 = v18 + 1;
        v18 = v20;
    } while (v15 != v18);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
    return v2;
}
