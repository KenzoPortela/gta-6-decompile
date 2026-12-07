#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c7de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int32_t sub_1404c7de0(struct s_1404c7de0_0 *a1)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v13;
    struct s_1404c7de0_32 *v6;
    uint32_t v7, v8, v10, v11, v12, v14, v16, v18;
    bool v9, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    if (a1->f0x90_32 != 1) {
        return 0;
    }
    v1 = a1->f0x6c_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x70_64;
        v3 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint32_u *)(v5 + 80) != 0 && *(uint8_t *)(v5 + 60) == 1) {
                if ((~*(uint32_u *)(v5 + 116) & 0x3fffff) == 0) {
                    return 0;
                }
            }
            v4 = v4 + 160;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&g_14aad3cd0;
    v7 = v6->f0x0_32;
    for (;;) {
        if ((v7 & 0x1ff0000) == 0) {
            v8 = atomic_cas32((uint64_t)v6, v7, v7 + 1);
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            v10 = v6->f0x18_32;
            v11 = v6->f0x1c_32;
            sub_140323580(v6);
            v12 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if (v10 == v11) {
                return v12;
            }
            if (*(uint8_t *)(sub_144f855e0(*(uint32_u *)(a1->f0x30_64 + 156)) + 480) != 14) break;
            return v12;
        }
        v13 = v7;
        v14 = atomic_cas32((uint64_t)v6, v7, v7 + 256);
        v15 = v7 == v14;
        if (v7 != v14) {
            v7 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)v6->f0x8_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = v6->f0x8_64;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = v6->f0x8_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&v6->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b24;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = v6->f0x8_64;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180((void *)v6 + 8, 1, &local_40) != 0) goto L_b24;
            }
            v23 = atomic_cas64((uint64_t)&v6->f0x8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b24:
        v7 = v13;
    }
    return 0;
}
