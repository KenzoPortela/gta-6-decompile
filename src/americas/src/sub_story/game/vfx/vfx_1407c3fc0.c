#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c3fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1407c3fc0(struct s_1407c4150_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint32_t local_c;

    sub_1407c4150(a1, &local_c);
    v1 = local_c;
    if (v1 < -750897336) {
        if (v1 == -1176628886) {
            v2 = 1;
        } else if (v1 == -867336964) {
            v2 = 3;
        } else if (v1 != -1711163454) {
            v2 = 0xffffffff;
        } else {
            v2 = 0;
        }
    } else if (v1 < 1024568127) {
        if (v1 == -750897336) {
            v2 = 4;
        } else if (v1 == -328219721) {
            v2 = 6;
        } else if (v1 == 688296863) {
            v2 = 5;
        } else {
            v2 = 0xffffffff;
        }
    } else if (v1 != 1024568127) {
        v2 = 0xffffffff;
    } else {
        v2 = 2;
    }
    return v2;
}

void sub_1407c4060(struct s_1407c4060_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    struct s_1407c5210_0 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];

    *(uint32_u *)a2 = 0;
    if (a1->f0x29_8 == 255) {
        sub_140092750(local_38, sub_144d9e2f0(a1->f0x0_64, 0xba06594));
        v1 = *(ptr_u *)local_38;
        *(uint32_u *)local_28 = 0;
        sub_140092760(v1, local_28);
        *(uint32_u *)a2 = *(uint32_u *)local_28;
    } else {
        sub_140092750(local_28, sub_144d9e2f0(a1->f0x0_64, 0x16eaec27));
        v2 = *(ptr_u *)local_28;
        local_30 = 1;
        *(uint64_u *)local_38 = 0;
        sub_1407c5210(v2, local_38);
        v3 = (int8_t)a1->f0x29_8;
        if ((*(uint32_u *)&local_38[4] & 0x7fffffff) > v3) {
            v4 = local_30;
            *(uint32_u *)a2 = *(uint32_u *)((v4 != 1 ? (uint64_t)&local_30 + v4 : 0) + ((uint64_t)v3 << 2));
        }
        sub_1402a6b70(local_38);
        sub_1402a6e30(local_38);
    }
    return;
}

void sub_1407c4150(struct s_1407c4150_0 *a1, void *a2)
{
    struct s_1407c5210_0 *v1;
    uint64_t v2, v3, v5, v8, v12, v14, v18;
    uint32_t v4, v6, v13, v19;
    struct s_140ee6eb0_0 *v7;
    bool v9;
    uint16_t v10;
    int8_t v11;
    int32_t v15;
    struct s_1407c4150_32 *v16, *v17;
    void *v20;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)a2 = 0;
    if (a1->f0x29_8 == 255) {
        sub_140092750(local_60, sub_144d9e2f0(a1->f0x0_64, 0x31d7ebf1));
        sub_140092760(*(uint64_u *)local_60, a2);
    } else {
        sub_140092750(&local_48, sub_144d9e2f0(a1->f0x0_64, 0xb9fe7edd));
        v1 = (struct s_1407c5210_0 *)local_48;
        *(uint64_u *)&local_60[8] = 1;
        *(uint64_u *)local_60 = 0;
        sub_1407c5210(v1, local_60);
        v2 = *(uint64_u *)&local_60[8];
        v3 = v2 == 1 ? 0 : v2 + (uint64_t)local_60 + 8;
        v4 = *(uint32_u *)&local_60[4] & 0x7fffffff;
        if (v4 != 0) {
            v5 = v3 + ((uint64_t)v4 << 2);
            v6 = 0;
            do {
                sub_140092750(&local_48, sub_144d9e2f0(a1->f0x0_64, *(uint32_u *)v3));
                v7 = (struct s_140ee6eb0_0 *)local_48;
                if ((uint8_t)sub_140ee6eb0(v7) == 0) goto continue_b19;
                local_50 = 1;
                sub_140ee6e70(v7, &local_50);
                v8 = local_50;
                v9 = v8 != 1;
                if (v9) {
                    v10 = *(uint16_u *)((void *)&local_50 + v8);
                } else {
                    v10 = 0;
                }
                v11 = a1->f0x29_8;
                if ((uint32_t)v11 >= v10) {
                    v12 = v8 + (uint64_t)&local_50;
                } else {
                    v12 = v8 + (uint64_t)&local_50;
                    if (((uint32_t)*(uint8_t *)((v9 ? v12 : 0) + (((uint32_t)v11 >> 3) & 0x1fff) + 2) >> ((uint32_t)(uint8_t)v11 & 7)) & 1 && v6 == 0) {
                        v13 = *(uint32_u *)v3;
                        *(uint32_u *)a2 = v13;
                        v6 = v13;
                    }
                }
                if (((v12 == 0) | (v8 == 1)) != 0) goto continue_b19;
                v14 = *(uint64_u *)&g_149e4ff18;
                if (((v14 <= v12) & (v14 != 0) & (v14 + 0x1000000 > v12)) == 0) {
                    sub_144d9c130(v12);
                } else {
                    v15 = *(uint32_u *)&g_149e4ff10;
                    if (v15 == 0) goto continue_b19;
                    v16 = *(ptr_u *)&g_149e4ff08;
                    v17 = v16;
                    v18 = ((uint64_t)(uint32_t)v15 << 3) + ((uint64_t)(uint32_t)v15 << 4);
                    for (;;) {
                        if (v17->f0x0_64 == v12) {
                            v17->f0x10_8 = 0;
                            break;
                        }
                        if (v18 == 24) break;
                        v17 = (void *)v17 + 24;
                        v18 = v18 - 24;
                    }
                    if (v15 < 1) goto continue_b19;
                    v19 = v15 - 1;
                    v20 = (void *)v16 + (uint64_t)v19 * 24;
                    if (*(uint64_u *)v20 == v12) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v20 + 8);
                        *(uint32_u *)&g_149e4ff10 = v19;
                    }
                }
            continue_b19:
                v3 = v3 + 4;
            } while (v3 != v5);
        }
        sub_1402a6b70(local_60);
        sub_1402a6e30(local_60);
    }
    return;
}
