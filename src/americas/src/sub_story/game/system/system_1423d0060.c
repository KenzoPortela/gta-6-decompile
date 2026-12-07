#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423d0060.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/scene/scene_141e456b0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14534bd60.h"

uint64_t sub_1423d0060(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14ab42e88) {
        sub_14534bd60(a1, &local_1c);
        return sub_1423d0140(local_1c, a2);
    }
    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e7d0) {
        sub_14534bd60(a1, &local_20);
        return sub_1423d02e0(local_20, a2);
    }
    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e8a0) {
        sub_14534bd60(a1, &local_24);
        return sub_1423d0480(local_24, a2);
    }
    v1 = sub_14534bd30(*(uint32_u *)a1);
    if (v1 == (uint64_t)&g_14a92e700) {
        sub_14534bd60(a1, &local_28);
        return sub_1423d0620(local_28, a2);
    }
    return v1;
}

uint64_t sub_1423d0140(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24;
    uint64_t v6, v16, v20;
    void *v7, *v10;
    struct s_141e456b0_1 *v14;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a1;
    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14ab42f58;
        if (v1 == 0) {
            return v1;
        }
        v2 = a1 & 0x3fffff;
        if (v2 == 0x3fffff) {
            return v1;
        }
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = *(uint64_u *)&g_14ab42f60;
        v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 2));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            return v1;
        }
        v9 = v8;
        for (;;) {
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 4) >> 2) & v3) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 & 0x3fffff;
            if (v2 == v9) break;
            if (v12 == 0x3fffff) {
                return v1;
            }
            v7 = v10;
            v9 = v12;
        }
        v13 = v12;
        v14 = (struct s_141e456b0_1 *)(uint64_t)v1;
        v15 = v11;
        while (v13 != 0x3fffff) {
            v16 = (uint32_t)(uint64_t)v14;
            v17 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (uint64_t)v14 - 1;
            v20 = v6 + ((uint64_t)(((v18 >> 16) ^ v18) & v19) << 2);
            if ((uint32_t)(((uint64_t)v7 + (((uint64_t)v7 < v20 ? v16 : 0) << 2) - v20) >> 2) >= (uint32_t)(((uint64_t)v10 + (((uint64_t)v10 >= v20 ? 0 : v16) << 2) - v20) >> 2)) {
                v21 = v19;
            } else {
                *(uint32_u *)v7 = v15;
                v22 = *(uint32_u *)&g_14ab42f58;
                v6 = *(uint64_u *)&g_14ab42f60;
                v21 = v22 - 1;
                v14 = (struct s_141e456b0_1 *)(uint64_t)v22;
                v7 = v10;
            }
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v6 + 4) >> 2) & v21) << 2));
            v23 = *(uint32_u *)v10;
            v24 = v23 & 0x3fffff;
            v13 = v24;
            v15 = v23;
        }
        *(uint32_u *)v7 = 0x3fffff;
        *(uint32_u *)&g_14ab42f5c = *(uint32_u *)&g_14ab42f5c - 1;
    } else {
        v14 = (struct s_141e456b0_1 *)sub_141e456b0(&g_14ab42f58, local_38, &local_3c);
    }
    return (uint64_t)v14;
}

uint64_t sub_1423d02e0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24;
    uint64_t v6, v16, v20;
    void *v7, *v10;
    struct s_141e456b0_1 *v14;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a1;
    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14a92e890;
        if (v1 == 0) {
            return v1;
        }
        v2 = a1 & 0x3fffff;
        if (v2 == 0x3fffff) {
            return v1;
        }
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = *(uint64_u *)&g_14a92e898;
        v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 2));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            return v1;
        }
        v9 = v8;
        for (;;) {
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 4) >> 2) & v3) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 & 0x3fffff;
            if (v2 == v9) break;
            if (v12 == 0x3fffff) {
                return v1;
            }
            v7 = v10;
            v9 = v12;
        }
        v13 = v12;
        v14 = (struct s_141e456b0_1 *)(uint64_t)v1;
        v15 = v11;
        while (v13 != 0x3fffff) {
            v16 = (uint32_t)(uint64_t)v14;
            v17 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (uint64_t)v14 - 1;
            v20 = v6 + ((uint64_t)(((v18 >> 16) ^ v18) & v19) << 2);
            if ((uint32_t)(((uint64_t)v7 + (((uint64_t)v7 < v20 ? v16 : 0) << 2) - v20) >> 2) >= (uint32_t)(((uint64_t)v10 + (((uint64_t)v10 >= v20 ? 0 : v16) << 2) - v20) >> 2)) {
                v21 = v19;
            } else {
                *(uint32_u *)v7 = v15;
                v22 = *(uint32_u *)&g_14a92e890;
                v6 = *(uint64_u *)&g_14a92e898;
                v21 = v22 - 1;
                v14 = (struct s_141e456b0_1 *)(uint64_t)v22;
                v7 = v10;
            }
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v6 + 4) >> 2) & v21) << 2));
            v23 = *(uint32_u *)v10;
            v24 = v23 & 0x3fffff;
            v13 = v24;
            v15 = v23;
        }
        *(uint32_u *)v7 = 0x3fffff;
        *(uint32_u *)&g_14a92e894 = *(uint32_u *)&g_14a92e894 - 1;
    } else {
        v14 = (struct s_141e456b0_1 *)sub_141e456b0(&g_14a92e890, local_38, &local_3c);
    }
    return (uint64_t)v14;
}

uint64_t sub_1423d0480(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24;
    uint64_t v6, v16, v20;
    void *v7, *v10;
    struct s_141e456b0_1 *v14;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a1;
    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14a92e960;
        if (v1 == 0) {
            return v1;
        }
        v2 = a1 & 0x3fffff;
        if (v2 == 0x3fffff) {
            return v1;
        }
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = *(uint64_u *)&g_14a92e968;
        v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 2));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            return v1;
        }
        v9 = v8;
        for (;;) {
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 4) >> 2) & v3) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 & 0x3fffff;
            if (v2 == v9) break;
            if (v12 == 0x3fffff) {
                return v1;
            }
            v7 = v10;
            v9 = v12;
        }
        v13 = v12;
        v14 = (struct s_141e456b0_1 *)(uint64_t)v1;
        v15 = v11;
        while (v13 != 0x3fffff) {
            v16 = (uint32_t)(uint64_t)v14;
            v17 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (uint64_t)v14 - 1;
            v20 = v6 + ((uint64_t)(((v18 >> 16) ^ v18) & v19) << 2);
            if ((uint32_t)(((uint64_t)v7 + (((uint64_t)v7 < v20 ? v16 : 0) << 2) - v20) >> 2) >= (uint32_t)(((uint64_t)v10 + (((uint64_t)v10 >= v20 ? 0 : v16) << 2) - v20) >> 2)) {
                v21 = v19;
            } else {
                *(uint32_u *)v7 = v15;
                v22 = *(uint32_u *)&g_14a92e960;
                v6 = *(uint64_u *)&g_14a92e968;
                v21 = v22 - 1;
                v14 = (struct s_141e456b0_1 *)(uint64_t)v22;
                v7 = v10;
            }
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v6 + 4) >> 2) & v21) << 2));
            v23 = *(uint32_u *)v10;
            v24 = v23 & 0x3fffff;
            v13 = v24;
            v15 = v23;
        }
        *(uint32_u *)v7 = 0x3fffff;
        *(uint32_u *)&g_14a92e964 = *(uint32_u *)&g_14a92e964 - 1;
    } else {
        v14 = (struct s_141e456b0_1 *)sub_141e456b0(&g_14a92e960, local_38, &local_3c);
    }
    return (uint64_t)v14;
}

uint64_t sub_1423d0620(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24;
    uint64_t v6, v16, v20;
    void *v7, *v10;
    struct s_141e456b0_1 *v14;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a1;
    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14a92e7c0;
        if (v1 == 0) {
            return v1;
        }
        v2 = a1 & 0x3fffff;
        if (v2 == 0x3fffff) {
            return v1;
        }
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = *(uint64_u *)&g_14a92e7c8;
        v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 2));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            return v1;
        }
        v9 = v8;
        for (;;) {
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 4) >> 2) & v3) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 & 0x3fffff;
            if (v2 == v9) break;
            if (v12 == 0x3fffff) {
                return v1;
            }
            v7 = v10;
            v9 = v12;
        }
        v13 = v12;
        v14 = (struct s_141e456b0_1 *)(uint64_t)v1;
        v15 = v11;
        while (v13 != 0x3fffff) {
            v16 = (uint32_t)(uint64_t)v14;
            v17 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (uint64_t)v14 - 1;
            v20 = v6 + ((uint64_t)(((v18 >> 16) ^ v18) & v19) << 2);
            if ((uint32_t)(((uint64_t)v7 + (((uint64_t)v7 < v20 ? v16 : 0) << 2) - v20) >> 2) >= (uint32_t)(((uint64_t)v10 + (((uint64_t)v10 >= v20 ? 0 : v16) << 2) - v20) >> 2)) {
                v21 = v19;
            } else {
                *(uint32_u *)v7 = v15;
                v22 = *(uint32_u *)&g_14a92e7c0;
                v6 = *(uint64_u *)&g_14a92e7c8;
                v21 = v22 - 1;
                v14 = (struct s_141e456b0_1 *)(uint64_t)v22;
                v7 = v10;
            }
            v10 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v6 + 4) >> 2) & v21) << 2));
            v23 = *(uint32_u *)v10;
            v24 = v23 & 0x3fffff;
            v13 = v24;
            v15 = v23;
        }
        *(uint32_u *)v7 = 0x3fffff;
        *(uint32_u *)&g_14a92e7c4 = *(uint32_u *)&g_14a92e7c4 - 1;
    } else {
        v14 = (struct s_141e456b0_1 *)sub_141e456b0(&g_14a92e7c0, local_38, &local_3c);
    }
    return (uint64_t)v14;
}
