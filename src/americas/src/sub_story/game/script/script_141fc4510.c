#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc4510.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"

void sub_141fc4510(struct s_141fc4510_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v13, v14, v16, v17, v19, v22;
    void *v2, *v9;
    uint64_t v6, v10, v15, v18, v20, v23;
    struct s_141fc4510_32 *v7;
    struct s_14048ab40_0 *v11;
    struct s_141fc4510_33 *v12;
    bool v21;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = v7->f0x1c_32;
        if (v8 != 0) {
            v9 = (void *)v7->f0x20_64;
            v10 = ((uint64_t)v8 << 5) + (uint64_t)v9;
            do {
                v11 = *(ptr_u *)v9;
                if (v11 == NULL) goto continue_b14;
                sub_14048aae0(v11);
                v12 = *(ptr_u *)&g_14a02df88;
                v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v12->f0x20_64;
                v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v16 & 0x1ffff;
                v19 = v16 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v18) + 0x100000000);
                    v21 = v15 == v20;
                    if (v15 != v20) {
                        v15 = v21 ? v15 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v11);
                }
            continue_b14:
                *(uint64_u *)v9 = 0;
                v9 = v9 + 32;
            } while ((uint64_t)v9 != v10);
        }
        if (v4 == v3) {
            v22 = v3;
        } else {
            v22 = v4 + 1;
            for (;;) {
                if (v22 >= v3) {
                    if (v22 == v3) {
                        v22 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 656 + (v22 & 0xf)))) break;
                v22 = v22 + 1;
            }
        }
        v23 = (uint64_t)(v22 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v22 & 0xf) * 40;
        v7 = (struct s_141fc4510_32 *)(v23 + 16);
        if (v23 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 656 + a1->f0x8_64) break;
        v4 = v22;
    }
    return;
}
