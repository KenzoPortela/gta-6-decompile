#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb680.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14095e550.h"

uint64_t sub_1431bb680(struct s_1431bb680_0 *a1)
{
    struct s_1431bb680_32 *v1;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = (struct s_1431bb680_32 *)a1->f0x0_64;
    v2 = v1->f0x4088_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x4088_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                sub_14095e550(v1, (void *)v1 + 5072, a1->f0x8_64, (void *)a1 + 16);
                return sub_140465670((void *)v1 + 0x4088);
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&v1->f0x4088_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)v1->f0x4098_64 >> 7) & 0xffffff;
            v9 = v1->f0x4098_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = v1->f0x4098_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&v1->f0x4098_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = v1->f0x4098_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v1 + 0x4098, 1, &local_48) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&v1->f0x4098_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b16:
            v2 = v5;
        }
    }
}
