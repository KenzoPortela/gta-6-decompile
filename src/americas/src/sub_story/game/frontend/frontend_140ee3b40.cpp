#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1453bba60.h"
#include "americas/src/sub_story/game/physics/physics_1453e4e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2f80.h"

uint64_t class_1463008d0::vf21(struct s_1401906a0_34 *a2)
{
    uint64_t v1;

    v1 = sub_140ee3b80(((struct class_1463e5de0 *)(a2->f0x20_64)));
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    return sub_140ee3bf0(((struct s_140ee3bf0_0 *)(((char *)((void *)this)) + 0x2ec8)), a2);
}

int32_t sub_140ee3b80(struct s_144e91330_0 *a1)
{
    struct s_140ee3b80_33 *v1;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(sub_144e91330(a1))) + 16)));
    return sub_140ee3bb0(((void *)(sub_1453bba60(((void *)(v1->f0x10_64)), v1->f0x18_16))));
}

int32_t sub_140ee3bb0(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = *(uint32_u *)(*(uint64_u *)a1 + 3344);
        if (v1 == 0x7f3a6aa9) {
            return 1;
        }
        if ((uint32_t)sub_1453e4e20(v1) == 1) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140ee3bf0(struct s_140ee3bf0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v5, v6;
    uint64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = a1->f0x330_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x330_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x328_32;
            if (v4 != 32) {
                v5 = v4;
            } else {
                sub_1455b2f80(a1);
                v5 = a1->f0x328_32;
            }
            a1->f0x328_32 = v5 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v5 << 3) + 552) = a2;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 816)))));
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x330_32, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = a1->f0x340_64;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = a1->f0x340_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = a1->f0x340_64;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 832, 1, &local_48) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
