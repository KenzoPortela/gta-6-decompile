#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161cef0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_14161cef0(struct s_14161cef0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5, v7, v9, v10, v11, v13;
    struct s_14161d080_0 *v4;
    struct s_14161d080_0 *v8;
    struct s_14161d080_0 *v12, *v14;

    v1 = *(uint32_u *)&g_1475df1c8;
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v3 = sub_144f97130(v2 + 8);
    if (v3 == 0) {
        if (v1 == 0) {
            v4 = NULL;
            goto L_b22;
        }
    } else {
        v4 = (struct s_14161d080_0 *)(v3 + 8);
        *(uint64_u *)v3 = v1;
        if (v1 == 0) goto L_b22;
        v5 = 8;
        for (;;) {
            sub_14161d060(v3 + v5);
            if (v5 - v2 != -40) {
                v5 = v5 + 48;
            } else {
                break;
            }
        }
        if (v3 != -8) {
            if (__builtin_expect(!!(sub_14161d080(v4, a2, a3) == 0), 1)) {
                v6 = 0;
            } else {
                v7 = 1;
                v8 = (struct s_14161d080_0 *)(v3 + 56);
                for (;;) {
                    *(uint32_u *)((void *)v8 - 4) = v7;
                    if (v1 == v7) goto L_b22;
                    if (sub_14161d080(v8, a2, a3) == 0) {
                        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v7 >= v1);
                        break;
                    }
                    v7 = v7 + 1;
                    v8 = (void *)v8 + 48;
                }
            }
            v9 = *(uint64_u *)v3;
            if (v9 != 0) {
                v10 = (v9 << 4) + (v9 << 5);
                do {
                    sub_140108660(*(uint64_u *)(v3 + v10 - 40));
                    v10 = v10 - 48;
                } while (v10 != 0);
            }
            sub_140108890(v3);
            return v6;
        }
    }
    if (sub_14161d080(0, a2, a3) == 0) {
        return 0;
    }
    v11 = (uint64_t)(v1 - 1) + 1;
    v12 = (struct s_14161d080_0 *)48;
    for (;;) {
        v13 = v11 - 1;
        if (v11 == 1) {
            v4 = NULL;
            break;
        }
        v14 = (void *)v12 + 48;
        if (sub_14161d080(v12, a2, a3) == 0) {
            return 0;
        }
        v11 = v13;
        v12 = v14;
    }
L_b22:
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = 0;
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

struct s_14161d060_0 *sub_14161d060(struct s_14161d060_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 127;
    a1->f0x18_32 = 0;
    return a1;
}

uint64_t sub_14161d080(struct s_14161d080_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, a3, &g_1461e0658, &local_18)   < 0), 0)) {
        v1 = 0;
    } else {
        v1 = local_18;
        a1->f0x0_64 = v1;
        a1->f0x8_32 = 1;
        a1->f0xc_32 = 0;
        a1->f0x28_32 = a3;
        a1->f0x2c_32 = 0;
    }
    return v1;
}
