#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145cbf700.h"
#include "americas/src/sub_story/game/physics/physics_145cbf7b0.h"

void sub_1419e3b40(struct s_1419e3b40_0 *a1)
{
    uint32_t v1, v14;
    struct s_1419e3b40_32 *v2;
    struct s_1419e3b40_33 *v3;
    void *v4, *v7, *v8, *v13, *v15;
    uint16_t v5;
    uint64_t v6, v9, v10, v11, v12, v18;
    struct s_1419e3b40_34 *v16, *v17;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1476d5110 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_64 != (uint64_t)a1) goto continue_1419e3c55;
        local_14 = a1->f0x198_32;
        v3 = (struct s_1419e3b40_33 *)sub_1419e3c80(&local_14);
        v4 = (void *)v3->f0x0_64;
        v5 = v3->f0x8_16;
        v6 = (uint64_t)v5 << 3;
        v7 = v4 + v6;
        if (v5 == 0) {
            v8 = v4;
        } else {
            v9 = v6 - 8;
            v10 = 0;
            for (;;) {
                v8 = v4 + v10;
                if (*(uint64_u *)v8 == (uint64_t)a1) break;
                v10 = v10 + 8;
                if (v6 == v10) {
                    v8 = v7;
                    goto L_b14;
                }
            }
            if (v9 != v10) {
                v11 = (uint32_t)v5 << 3;
                v12 = v10 + 8;
                do {
                    v13 = *(ptr_u *)(v4 + v12);
                    if (v13 != a1) {
                        *(ptr_u *)v8 = v13;
                        v8 = v8 + 8;
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
            }
        }
    L_b14:
        sub_141032270(v3, v8, v7);
        v14 = *(uint32_u *)&g_1476d5118;
        if (v14 == 0) break;
        v15 = (void *)(*(uint64_u *)&g_1476d5110 + ((uint64_t)((uint32_t)(uint64_t)a1 % v14) << 3));
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) break;
        if (v16->f0x0_64 != (uint64_t)a1) {
            for (;;) {
                v17 = (struct s_1419e3b40_34 *)v16->f0x18_64;
                if (v17 == NULL) {
                    return;
                }
                if (v17->f0x0_64 != (uint64_t)a1) {
                    v16 = v17;
                } else {
                    break;
                }
            }
            v15 = (void *)v16 + 24;
            v16 = v17;
        }
        *(uint64_u *)v15 = v16->f0x18_64;
        if (v16->f0x12_16 != 0) {
            v18 = v16->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 32);
        *(uint32_u *)&g_1476d5120 = *(uint32_u *)&g_1476d5120 - 1;
        break;
    continue_1419e3c55:
        v2 = (struct s_1419e3b40_32 *)v2->f0x18_64;
    }
    return;
}

void *sub_1419e3c80(void *a1)
{
    uint32_t v1, v3, v8, v9, v11;
    uint64_t v2, v4, v10;
    void *v5;
    struct s_1419e3c80_32 *v6, *v7;

    v1 = *(uint32_u *)&g_1476d5100;
    if (v1 == 0) {
        sub_145cbf700();
        v2 = *(uint32_u *)&g_1476d5100;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a1;
    v4 = v3 % (uint32_t)v2;
    v5 = *(ptr_u *)&g_1476d50f8;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return (void *)v7 + 8;
        }
        v7 = (struct s_1419e3c80_32 *)v7->f0x18_64;
    }
    v8 = *(uint32_u *)&g_1476d5108 + 1;
    *(uint32_u *)&g_1476d5108 = v8;
    if (v8 != (uint32_t)v2 || *(uint8_t *)&g_1476d510f == 0) {
        v9 = v3;
    } else {
        v10 = sub_1400f6200(v2);
        sub_145cbf7b0((uint32_t)v10);
        v11 = *(uint32_u *)a1;
        v5 = *(ptr_u *)&g_1476d50f8;
        v4 = v11 % *(uint32_u *)&g_1476d5100;
        v9 = v11;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    }
    v7 = (struct s_1419e3c80_32 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->f0x0_32 = v9;
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        v7->f0x18_64 = (uint64_t)v6;
    }
    *(ptr_u *)(v5 + (v4 << 3)) = v7;
    return (void *)v7 + 8;
}
