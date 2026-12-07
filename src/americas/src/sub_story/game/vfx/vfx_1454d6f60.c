#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1457236e0.h"

void sub_1454d6f60(struct s_1454d6f60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v12, v13;
    void *v2, *v7, *v15;
    uint64_t v6, v14, v17;
    struct s_1454d6f60_32 *v10;
    uint128_t v16;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x50_32;
    v2 = (void *)a1->f0x58_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 1296) {
        return;
    }
    local_60 = (uint64_t)&a1->f0x50_32;
    v7 = v2 + (v6 + 16);
    v8 = v3;
    for (;;) {
        v9 = *(uint32_u *)v7;
        sub_144ec8b40();
        v10 = (struct s_1454d6f60_32 *)sub_140c1a850(sub_140c1a840(), v9);
        if (v10 == NULL) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
                    v11 = v4 + 1;
                    if (v8 == v11) {
                        v4 = v8;
                        break;
                    }
                    v4 = v11;
                }
            }
            sub_1457236e0(local_60, v4);
            v2 = (void *)a1->f0x58_64;
            v12 = a1->f0x50_32 << 4;
            if (v4 != v12) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) {
                        v8 = v12;
                        break;
                    }
                    v13 = v4 + 1;
                    if (v12 == v13) {
                        v4 = v12;
                        v8 = v12;
                        goto L_b23;
                    }
                    v4 = v13;
                }
            } else {
                v8 = v4;
            }
        } else {
            v14 = sub_140f3d300(v10->f0xb0_64);
            if (v14 != 0) {
                v15 = v7 + 16;
                if ((uint8_t)sub_145311e80(v15) == 0) {
                    v16 = 0;
                } else {
                    sub_144fa06a0(v15, &local_58);
                    v16 = local_58;
                }
                *(uint128_t *)(v14 + 80) = v16;
            }
            if (v4 == v8) {
                v8 = v4;
            } else {
                v4 = v4 + 1;
                for (;;) {
                    if (v4 >= v8) {
                        if (v4 == v8) {
                            v4 = v8;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
                    v4 = v4 + 1;
                }
            }
        }
    L_b23:
        v17 = (v4 & 0xf) * 80 + ((uint64_t)(v4 >> 4) * 1296 + (uint64_t)v2);
        v7 = (void *)(v17 + 16);
        if (v17 == (uint64_t)(a1->f0x50_32 & 0xfffffff) * 1296 + a1->f0x58_64) break;
    }
    return;
}
