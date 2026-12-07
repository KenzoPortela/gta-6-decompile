#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401517b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_144116920.h"
#include "americas/src/sub_story/game/scene/scene_144116a50.h"

uint64_t sub_1401517b0(struct class_1465a8b10 *a1, struct s_1401517b0_1 *a2)
{
    uint32_t v1, v2, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    uint8_t v4;
    uint64_t v5, v6, v7, v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_144116a50((void *)a1 + 4024, a2->f0x9c_32);
            v4 = a2->f0x30_8;
            if (v4 == 3) {
                v5 = 4272;
                v6 = 4304;
                v7 = 4336;
            } else {
                if (v4 != 2) {
                    return sub_144116920(a1);
                }
                v5 = 4288;
                v6 = 4320;
                v7 = 4352;
            }
            v8 = a2->f0x9c_32 & 0x1ffff;
            *(uint8_t *)(*(uint64_u *)((void *)a1 + v5) + v8) = 0;
            v9 = v8 << 2;
            *(uint32_u *)(*(uint64_u *)((void *)a1 + v6) + v9) = 0x3f800000;
            *(uint32_u *)(*(uint64_u *)((void *)a1 + v7) + v9) = 0x3f800000;
            return sub_144116920(a1);
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x38_64;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = a1->f0x38_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x38_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 56, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
