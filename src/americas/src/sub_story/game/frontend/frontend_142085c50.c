#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142085c50.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142085c50(struct s_142085c50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14169b300_0 *v1, *v3, *v18;
    uint64_t v2, v4, v5, v6, v11, v14, v16, v19, v20;
    void *v7, *v8, *v9, *v10, *v12;
    uint32_t v13;
    struct s_140e9df00_0 *v15;
    uint16_t v17;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14169b300_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 3392;
    v3 = (struct s_14169b300_0 *)sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 3392;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + v6;
            local_50 = (uint64_t)v7;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                v9 = v8 + 8;
                v10 = v7 + 8;
                v11 = *(uint64_u *)v8;
                local_58 = (uint64_t)v9;
                *(uint64_u *)v7 = v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)(v7 + 16) = 0;
                sub_1413a1940(v10, v9);
                v12 = v7 + 24;
                *(uint64_u *)v12 = 32;
                v13 = *(uint32_u *)(v8 + 28);
                if (v13 != 0) {
                    if (v13 >= 33) {
                        *(uint32_u *)v12 = v13;
                    }
                    local_58 = v13;
                    memcpy(v7 + 32, v8 + 32, (uint64_t)v13 << 3);
                    *(uint32_u *)(v7 + 28) = v13;
                }
                sub_143c58570(v7 + 288, v8 + 288);
                *(uint64_u *)(v7 + 3376) = *(uint64_u *)(v8 + 3376);
                *(uint32_u *)(v7 + 3384) = *(uint32_u *)(v8 + 3384);
            }
            v6 = v6 + 3392;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v14 = v4 * 3392;
        v15 = (void *)v3 + v14;
        v16 = v2 - v14;
        do {
            if (v15 != NULL) {
                sub_140e9df00(v15);
            }
            v15 = (void *)v15 + 3392;
            v16 = v16 - 3392;
        } while (v16 != 0);
    }
    v17 = a1->f0xa_16;
    if (v17 != 0) {
        v18 = v1;
        v19 = (uint64_t)v17 * 3392;
        for (;;) {
            sub_14169b300(v18);
            v18 = (void *)v18 + 3392;
            v20 = v19 - 3392;
            if (v19 == 3392) break;
            v19 = v20;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
