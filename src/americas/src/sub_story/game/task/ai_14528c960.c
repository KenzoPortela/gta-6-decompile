#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14528c960.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/task/ai_14528cc80.h"
#include "americas/src/sub_story/game/task/ai_1453ef260.h"

void sub_14528c960(struct s_14528c960_0 *a1, struct s_14528c960_1 *a2)
{
    uint32_t v1, v6, v10, v11, v15, v19;
    uint64_t v2, v3, v7, v8, v9, v12, v13;
    void *v4, *v5, *v14, *v16, *v17, *v18;

    if ((a1->f0x1655_8 & 2) == 0) {
        return;
    }
    if (a2->f0x4_32 == 0) {
        sub_14045d1c0(a1); return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 * 40;
        v4 = (void *)(v3 + a2->f0x8_64);
        if ((uint32_t)sub_14528cb10(a1, v4) == -1) {
            v5 = (void *)a1->f0x850_64;
            v6 = a1->f0x84c_32;
            if (v6 != 0) {
                v7 = *(uint64_u *)v4;
                v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                v9 = 0;
                do {
                    if (*(uint64_u *)(v5 + v9) == v7) goto continue_b7;
                    v9 = v9 + 40;
                } while (v8 != v9);
            }
            if (v6 == a1->f0x848_32) {
                v10 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v5 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5));
                v11 = a1->f0x84c_32;
                if (v11 != 0) {
                    memcpy(v5, a1->f0x850_64, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5));
                }
                v12 = a1->f0x850_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x850_64 = (uint64_t)v5;
                a1->f0x848_32 = v10;
                v13 = a1->f0x84c_32;
            } else {
                v13 = v6;
            }
            a1->f0x84c_32 = (uint32_t)v13 + 1;
            v14 = v5 + v13 * 40;
            *(uint64_u *)(v14 + 32) = *(uint64_u *)(v4 + 32);
            *(v256_u *)v14 = *(v256_u *)v4;
        } else {
            v15 = a2->f0x4_32 - 1;
            if (v15 != v1) {
                v16 = (void *)a2->f0x8_64;
                v17 = v16 + (uint64_t)v15 * 40;
                v18 = v16 + v3;
                *(uint64_u *)(v18 + 32) = *(uint64_u *)(v17 + 32);
                *(v256_u *)v18 = *(v256_u *)v17;
                v2 = a2->f0x4_32 - 1;
            }
            a2->f0x4_32 = v2;
            v1 = v1 - 1;
        }
    continue_b7:
        v19 = v1 + 1;
        v1 = v19;
    } while (v1 < a2->f0x4_32);
    sub_14045d1c0(a1); return;
}

int32_t sub_14528cb10(struct s_14528cb10_0 *a1, struct s_14528cb10_1 *a2)
{
    struct s_14528cb10_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v10, v11, v12;
    uint128_t v4;
    void *v5, *v7;
    struct s_14528cb10_33 *v8;
    uint32_t v9;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14528cb10_32 *)sub_144eae720(a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if ((*(uint8_t *)(v1->f0x0_64 + 134) & 0x40) == 0) {
        return 0xffffffff;
    }
    sub_144edb2c0(v1, &local_78, 0);
    v2 = *(uint8_t *)(v1->f0x0_64 + 146);
    v3 = sub_144dd0bd0(v1->f0x10_32);
    if (a1->f0x3c_32 == 0) {
        return 0xffffffff;
    }
    v4 = local_78;
    v5 = (void *)a1 + 64;
    v6 = 0;
    do {
        v7 = v5 + v6 * 24;
        if ((uint8_t)sub_14528cc80(*(uint64_u *)(v7 + 8)) == 0) goto continue_b13;
        v8 = (struct s_14528cb10_33 *)sub_14528cc50(v7);
        if (v8 == NULL || v8->f0x12c4_8 != v2) goto continue_b13;
        if (sub_144de7c70(v8->f0x1270_32) != v3) goto continue_b13;
        local_68 = v4;
        if ((uint8_t)sub_1453ef260((void *)v8 + 4608, &local_68) == 0) goto continue_b13;
        v9 = v8->f0x14_32;
        if (v9 == 0) goto continue_b13;
        v10 = a2->f0x0_64;
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        v12 = 0;
        do {
            if (*(uint64_u *)((void *)v8 + v12 + 24) == v10) {
                return v6;
            }
            v12 = v12 + 40;
        } while (v11 != v12);
    continue_b13:
        v6 = v6 + 1;
    } while (v6 < a1->f0x3c_32);
    return 0xffffffff;
}
