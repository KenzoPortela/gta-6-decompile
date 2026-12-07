#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c3d90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1407896d0.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"
#include "americas/src/sub_story/game/physics/physics_14405bc00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

int32_t sub_1453c3d90(struct s_1453c3d90_0 *a1)
{
    uint32_t v1, v2, v5, v7, v11, v13, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28, v31;
    uint8_t v3, v8, v10;
    uint64_t v4, v6, v19, v21, v29, v30;
    void *v9, *v15, *v22;
    bool v12, v14;

    sub_140004b40(&g_1499a6b58);
    v1 = a1->f0x68_32;
    v2 = *(uint32_u *)&g_1499a6b48;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v3 = v1 == 0;
    }
    if (v3 == 0) {
        v4 = *(uint64_u *)&g_1499a6b50;
        v5 = v2 - 1;
        v6 = v5 & v1;
        v7 = *(uint32_u *)(v4 + (v6 << 3));
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = v7 != v1;
        }
        if (v8 == 0) {
            if (v7 == 0) goto L_b18;
        } else {
            v9 = (void *)(v4 + 8);
            v10 = __clobbered_r11;
            do {
                v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v4) >> 3) & v5;
                v11 = *(uint32_u *)(v4 + (v6 << 3));
                v12 = v11 == 0;
                if (v12) {
                    v10 = 0;
                } else {
                    v10 = v11 != v1;
                }
            } while (v10 != 0);
            if (v12) goto L_b18;
        }
        v13 = v6;
        for (;;) {
            v14 = v2 == v13;
            if (v14) break;
            v15 = (void *)(v4 + ((uint64_t)v13 << 3));
            if (*(uint32_u *)v15 == 0) goto continue_1453c3f25;
            if (v14) break;
            v16 = *(uint32_u *)(v15 + 4);
            sub_144d9dab0(&g_1499a6b58);
            return v16;
        continue_1453c3f25:
            v13 = v13 + 1;
        }
    }
L_b18:
    sub_144ec6720();
    v17 = (uint32_t)sub_140787e30(a1);
    sub_144ec6670();
    for (;;) {
        v18 = *(uint32_u *)&g_1499a6b48;
        if (v18 == 0) goto continue_b31;
        v19 = *(uint64_u *)&g_1499a6b50;
        v20 = v18 - 1;
        v21 = v20 & v1;
        v22 = (void *)(v19 + (v21 << 3));
        v23 = *(uint32_u *)v22;
        if (v23 != v1) {
            v24 = v23;
            while (v24 != 0) {
                v21 = (uint32_t)(((uint64_t)v22 - v19 + 8) >> 3) & v20;
                v22 = (void *)(v19 + (v21 << 3));
                v25 = *(uint32_u *)v22;
                if (v25 == v1) goto L_b35;
                v24 = v25;
            }
            v26 = *(uint32_u *)&g_1499a6b4c;
            if (v26 == v18 * 75 / 100) goto continue_b31;
            *(uint32_u *)v22 = v1;
            *(uint32_u *)&g_1499a6b4c = v26 + 1;
            v27 = ((uint64_t)v22 - v19) >> 3;
            for (;;) {
                if (v18 == v27) {
                    v28 = v18;
                    break;
                }
                v29 = v27;
                if (*(uint32_u *)(v19 + (v29 << 3)) == 0) goto continue_1453c3f3f;
                *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v29 << 3) + 4) = v17;
                v16 = v17;
                sub_144d9dab0(&g_1499a6b58);
                return v16;
            continue_1453c3f3f:
                v27 = v27 + 1;
            }
            *(uint32_u *)(v19 + ((uint64_t)v28 << 3) + 4) = v17;
            v16 = v17;
            sub_144d9dab0(&g_1499a6b58);
            return v16;
        }
        for (;;) {
        L_b35:
            if (v18 == (uint32_t)v21) break;
            v30 = (uint32_t)v21;
            if (*(uint32_u *)(v19 + (v30 << 3)) == 0) goto continue_1453c3f35;
            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v30 << 3) + 4) = v17;
            v16 = v17;
            sub_144d9dab0(&g_1499a6b58);
            return v16;
        continue_1453c3f35:
            v21 = (uint32_t)v21 + 1;
        }
        v31 = v18;
        *(uint32_u *)(v19 + ((uint64_t)v31 << 3) + 4) = v17;
        v16 = v17;
        sub_144d9dab0(&g_1499a6b58);
        return v16;
    continue_b31:
        sub_1407896d0(v18 << 1);
    }
}
