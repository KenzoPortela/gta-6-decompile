#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_140577ef0.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/audio/audio_145429be0.h"

int8_t sub_140bec1e0(int32_t a1)
{
    uint32_t v1, v4, v5, v7, v12, v14, v16;
    struct s_140bec1e0_34 *v2;
    struct s_140bec1e0_32 *v3;
    bool v6, v13, v18, v22;
    void *v8;
    uint64_t v9, v11;
    struct s_140bec1e0_33 *v10;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_40;

    if (a1 < 0) {
        return 0;
    }
    v1 = (uint32_t)sub_140577ef0((uint32_t)a1);
    if (v1 != 3) {
        if (v1 != 2) {
            if (v1 == 4) {
                ((void (*)(FD_ANYARGS))sub_143b1f1b0)(*(uint64_u *)&g_14aae3868, (uint8_t)a1);
            }
        } else {
            v2 = (struct s_140bec1e0_34 *)sub_142fa9580(*(uint64_u *)&g_14a922f10, (uint32_t)a1);
            if (v2 != NULL) {
                return sub_145429be0(v2->f0x638_32);
            }
        }
    } else {
        v3 = *(ptr_u *)&g_14aad3cd0;
        v4 = v3->f0x0_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)v3, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 != v5) {
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                    continue;
                }
                v7 = v3->f0x1c_32;
                if (v7 == 0) {
                    sub_140323580(v3);
                    return 0;
                }
                v8 = (void *)v3->f0x20_64;
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)*(uint64_u *)(v8 + (v9 << 3)) == (uint32_t)a1) break;
                    v9 = v9 + 1;
                    if (v7 == v9) {
                        sub_140323580(v3);
                        return 0;
                    }
                }
                v10 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v9 << 3));
                sub_140323580(v3);
                if (v10 == NULL) break;
                return v10->f0x494_8;
            }
            v11 = v4;
            v12 = atomic_cas32((uint64_t)v3, v4, v4 + 256);
            v13 = v4 == v12;
            if (v4 != v12) {
                v4 = v13 ? v11 : (uint64_t)v12;
                continue;
            }
            v14 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
            v15 = v3->f0x8_64;
            v16 = v14;
            while (v16 != 0) {
                if (v15 < 4294967296) {
                    pause();
                    v15 = v3->f0x8_64;
                } else {
                    v17 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b15;
                    v15 = v19;
                }
                v16 = v16 - 1;
            }
            v20 = v3->f0x8_64;
            do {
                local_40 = v20;
                for (; v20 <= 4294967295; v20 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, &local_40) != 0) goto L_b15;
                }
                v21 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v22 = v20 == v21;
                v20 = v22 ? v20 : v21;
            } while (local_40 != (uint64_t)v20);
        L_b15:
            v4 = v11;
        }
    }
    return 0;
}
