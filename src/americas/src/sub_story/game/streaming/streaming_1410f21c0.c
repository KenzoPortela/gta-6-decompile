#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

void sub_1410f21c0(struct s_1410f21c0_0 *a1, struct s_1410f21c0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1401331f0_1 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144ef6160(v1);
    v3 = a2->f0x10_32;
    if (v3 != 264) {
        if (v3 - 248 >= 2 || (uint8_t)v2 != 0) {
            return;
        }
        v4 = (struct s_1401331f0_1 *)VCALL(a2, 58)(a2);
        if (v4 == NULL) {
            return;
        }
    } else {
        if (VCALL(a2, 62)(a2)   == 0) {
            return;
        }
        v4 = (struct s_1401331f0_1 *)VCALL(a2, 58)(a2);
        if ((((uint8_t)v2 ^ 1) | (v4 == NULL)) != 0) {
            return;
        }
        if ((uint8_t)sub_144ef6160(v4) == 0) {
            return;
        }
        if ((uint8_t)sub_144fc0ba0(v1, v4) == 0) {
            return;
        }
    }
    sub_1410f2280(a1->f0x8_64, v4); return;
}

void sub_1410f2280(uint64_t a1, void *a2)
{
    uint64_t v1, v6, v9, v10, v11, v15;
    uint32_t v2, v3, v5, v7, v13, v14, v16, v18, v20;
    bool v4, v8, v17, v22, v26;
    struct s_1410f2280_32 *v12;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_40;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c34030;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c34030, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149975a60;
            v6 = *(uint32_u *)&g_149975a64;
            for (;;) {
                if ((uint32_t)v6 == v5) break;
                v7 = atomic_cas32((uint64_t)&g_149975a64, (uint32_t)v6, (uint32_t)(v6 + 1));
                v8 = (uint32_t)v6 == v7;
                v9 = v8 ? v6 : (uint64_t)v7;
                if ((uint32_t)v6 == v7) {
                    v10 = (uint64_t)(uint32_t)v9 << 3;
                    v11 = v10 + (uint64_t)g_149975a68;
                    *(uint64_u *)v11 = 0x1ffff0001ffff;
                    if ((uint32_t)v9 == v5) break;
                    v12 = *(ptr_u *)&g_14abb6918;
                    v13 = (uint32_t)((v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                    v14 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(g_149975a6c + v10) = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    break;
                }
                v6 = v9;
            }
            sub_140323580(&g_147c34030); return;
        }
        v15 = v2;
        v16 = atomic_cas32((uint64_t)&g_147c34030, v2, v2 + 256);
        v17 = v2 == v16;
        if (v2 != v16) {
            v2 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_147c34038 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_147c34038;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = *(uint64_u *)&g_147c34038;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_147c34038, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b18;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_147c34038;
        do {
            local_40 = v24;
            for (; v24 <= 4294967295; v24 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c34038, 1, &local_40) != 0) goto L_b18;
            }
            v25 = atomic_cas64((uint64_t)&g_147c34038, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_40 != (uint64_t)v24);
    L_b18:
        v2 = v15;
    }
}
