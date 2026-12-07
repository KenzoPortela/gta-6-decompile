#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd300.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1458fd300(void)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24;
    uint64_t v4, v10, v16, v22, v26, v27;
    void *v25;
    uint8_t local_c8[144];

    *(uint32_u *)&g_147b942f0 = *(uint32_u *)&g_147658b84;
    v1 = (uint32_t)sub_141c13070(0xf7d5d673);
    v2 = v1;
    while (v2 != 0) {
        sub_141c13010(local_c8, v2);
        v3 = *(uint32_u *)&g_147658b84;
        if (v3 != *(uint32_u *)&g_147658b80) {
            v4 = v3;
        } else {
            sub_1458fd660((v3 < 2 ? 1 : v3 >> 1) + v3);
            v4 = *(uint32_u *)&g_147658b84;
        }
        *(uint32_u *)&g_147658b84 = v4 + 1;
        memcpy((uint64_t)(uint32_t)v4 * 144 + *(uint64_u *)&g_147658b88, local_c8, 144);
        sub_140b2cb00(v2, 0, 0, 1.0f, 0);
        v5 = (uint32_t)sub_141c13070(0xf7d5d673);
        v2 = v5;
    }
    v6 = *(uint32_u *)&g_147658b84;
    *(uint32_u *)&g_147b942e0 = v6;
    *(uint32_u *)&g_147b942f4 = v6 - *(uint32_u *)&g_147b942f0;
    v7 = (uint32_t)sub_141c13070(0xf0da48b7);
    v8 = v7;
    while (v8 != 0) {
        sub_141c13010(local_c8, v8);
        v9 = *(uint32_u *)&g_147658b84;
        if (v9 != *(uint32_u *)&g_147658b80) {
            v10 = v9;
        } else {
            sub_1458fd660((v9 < 2 ? 1 : v9 >> 1) + v9);
            v10 = *(uint32_u *)&g_147658b84;
        }
        *(uint32_u *)&g_147658b84 = v10 + 1;
        memcpy((uint64_t)(uint32_t)v10 * 144 + *(uint64_u *)&g_147658b88, local_c8, 144);
        sub_140b2cb00(v8, 0, 0, 1.0f, 0);
        v11 = (uint32_t)sub_141c13070(0xf0da48b7);
        v8 = v11;
    }
    v12 = *(uint32_u *)&g_147658b84;
    *(uint32_u *)&g_147b942d8 = v12;
    *(uint32_u *)&g_147b942e4 = v12 - *(uint32_u *)&g_147b942e0;
    v13 = (uint32_t)sub_141c13070(0x574c6317);
    v14 = v13;
    while (v14 != 0) {
        sub_141c13010(local_c8, v14);
        v15 = *(uint32_u *)&g_147658b84;
        if (v15 != *(uint32_u *)&g_147658b80) {
            v16 = v15;
        } else {
            sub_1458fd660((v15 < 2 ? 1 : v15 >> 1) + v15);
            v16 = *(uint32_u *)&g_147658b84;
        }
        *(uint32_u *)&g_147658b84 = v16 + 1;
        memcpy((uint64_t)(uint32_t)v16 * 144 + *(uint64_u *)&g_147658b88, local_c8, 144);
        sub_140b2cb00(v14, 0, 0, 1.0f, 0);
        v17 = (uint32_t)sub_141c13070(0x574c6317);
        v14 = v17;
    }
    v18 = *(uint32_u *)&g_147658b84;
    *(uint32_u *)&g_147b942e8 = v18;
    *(uint32_u *)&g_147b942dc = v18 - *(uint32_u *)&g_147b942d8;
    v19 = (uint32_t)sub_141c13070(0xd448a2f9);
    v20 = v19;
    while (v20 != 0) {
        sub_141c13010(local_c8, v20);
        v21 = *(uint32_u *)&g_147658b84;
        if (v21 != *(uint32_u *)&g_147658b80) {
            v22 = v21;
        } else {
            sub_1458fd660((v21 < 2 ? 1 : v21 >> 1) + v21);
            v22 = *(uint32_u *)&g_147658b84;
        }
        *(uint32_u *)&g_147658b84 = v22 + 1;
        memcpy((uint64_t)(uint32_t)v22 * 144 + *(uint64_u *)&g_147658b88, local_c8, 144);
        sub_140b2cb00(v20, 0, 0, 1.0f, 0);
        v23 = (uint32_t)sub_141c13070(0xd448a2f9);
        v20 = v23;
    }
    v24 = *(uint32_u *)&g_147658b84;
    *(uint32_u *)&g_147b942ec = v24 - *(uint32_u *)&g_147b942e8;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_147658b88;
        v26 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 7);
        v27 = 0;
        do {
            sub_140b2c820(*(uint32_u *)(v25 + v27 + 4), 0);
            v27 = v27 + 144;
        } while (v26 != v27);
    }
    return v24 != 0;
}

void sub_1458fd660(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = *(uint32_u *)&g_147658b84;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_147658b88, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7));
    }
    v4 = *(uint64_u *)&g_147658b88;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147658b88 = v2;
    *(uint32_u *)&g_147658b80 = a1;
    return;
}
