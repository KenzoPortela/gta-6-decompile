#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d08b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e719a0.h"

void *sub_142d08b30(struct s_142d08b30_0 *a1)
{
    uint32_t v1, v2, v6, v10, v12, v14;
    bool v3, v11, v16, v20;
    int32_t v4;
    struct s_142d08b30_32 *v5;
    uint64_t v7, v8, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e42a88;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_149e43138);
                return (void *)v5;
            }
            v6 = a1->f0xb8_32;
            v7 = (int64_t)v4 << 3;
            v8 = 0;
            do {
                v5 = *(ptr_u *)(g_149e42688 + v8);
                if (v5 == NULL) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5, 0x6d9c9524)   != 0 && v5->f0x168_32 == v6) {
                    sub_140323580(&g_149e43138);
                    return (void *)v5;
                }
            continue_b22:
                v8 = v8 + 8;
            } while (v7 != v8);
            v5 = NULL;
            sub_140323580(&g_149e43138);
            return (void *)v5;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_149e43140;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = *(uint64_u *)&g_149e43140;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}
