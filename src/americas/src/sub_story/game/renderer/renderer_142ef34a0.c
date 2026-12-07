#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ef34a0.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

void sub_142ef34a0(void)
{
    uint64_t v1, v2, v6, v9, v10, v11, v12;
    struct s_142ef34a0_32 *v3;
    int32_t v4, v13, v14;
    void *v5, *v15;
    struct s_142ef34a0_33 *v7;
    struct s_142ef34a0_34 *v8;
    int64_t v16;
    uint64_t local_40;

    if (*(uint64_u *)&g_149dc62b8 == 0) {
        return;
    }
    if (*(uint32_u *)&g_147eff2ac == 0) {
        return;
    }
    sub_145206a00(&local_40, 0);
    v1 = local_40;
    *(uint64_u *)&g_147eff2c0 = v1;
    v2 = *(uint64_u *)&g_147eff2b8;
    if (v1 == v2 || v2 > *(uint64_u *)&g_147efccd8) {
        return;
    }
    v3 = *(ptr_u *)&g_149dc62b8;
    *(uint64_u *)&g_147eff2b8 = v1;
    v4 = v3->f0x50_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)v3->f0x48_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if ((uint64_t)v4 == v6) {
            return;
        }
    }
    do {
        v8 = (struct s_142ef34a0_34 *)v7->f0x8_64;
        if (v8 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8)   != 0 && *(uint32_u *)&g_147eff2ac != 0) {
                v9 = v8->f0x18_64;
                v10 = 12;
                v11 = 0;
                for (;;) {
                    v12 = *(uint64_u *)&g_147eff2b0 + v10;
                    if ((uint8_t)sub_142ef3600(*(uint32_u *)(v12 - 4), *(uint32_u *)v12, v8) != 0) break;
                    v11 = v11 + 1;
                    if (v11 >= *(uint32_u *)&g_147eff2ac) goto L_b17;
                    v10 = v10 + 24;
                }
                *(uint64_u *)(*(uint64_u *)&g_147eff2b0 + v11 * 24) = v9;
            }
        }
    L_b17:
        v7 = (struct s_142ef34a0_33 *)v7->f0x10_64;
        if (v7 != NULL) continue;
        v13 = v3->f0x50_32;
        v14 = v6 + 1;
        if (v14 >= v13) continue;
        v15 = (void *)v3->f0x48_64;
        v16 = (int64_t)v14 + 1;
        for (;;) {
            v7 = *(ptr_u *)(v15 + (v16 << 3) - 8);
            if (v7 != NULL) break;
            if (v16 < v13) {
                v16 = v16 + 1;
            } else {
                break;
            }
        }
        v6 = v16 - 1;
    } while (v7 != NULL);
    return;
}

int8_t sub_142ef3600(uint32_t a1, uint32_t a2, struct s_142ef3600_2 *a3)
{
    struct s_141228130_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    if (a1 == 0 || *(uint32_u *)(a3->f0x8_64 + 56) == a1) {
        v1 = *(ptr_u *)&g_149dc62b8;
        VCALL(a3, 2)(a3, &local_1c);
        v2 = local_1c;
        v3 = (void *)sub_141228130(v1, a2);
        if (v3 != NULL) {
            v4 = VCALL(v3, 10)(v3, v2);
            return v4 != 0;
        }
    }
    return 0;
}
