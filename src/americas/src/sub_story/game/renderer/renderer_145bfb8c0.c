#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfb8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141117b00.h"
#include "americas/src/sub_story/game/network/network_141df46d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bfb8c0(void)
{
    uint16_t v1, v13, v14, v17;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12, *v15, *v16, *v19, *v20;
    uint64_t v4, v7, v10, v18;

    if (*(uint16_u *)&g_1497df88a <= 31) {
        v1 = *(uint16_u *)&g_1497df888;
        v2 = *(ptr_u *)&g_1497df880;
        v3 = (void *)sub_144d9c140(4, 768);
        memcpy(v3, v2, (uint64_t)((uint32_t)v1 << 3) * 3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_1497df88a = 32;
        *(ptr_u *)&g_1497df880 = v3;
    }
    if (*(uint32_u *)&g_14877dea4 <= 0x3fff) {
        sub_145bfbb60(0x4000, *(uint32_u *)&g_14877dea0);
    }
    if (*(uint32_u *)&g_14877deb4 <= 0x17fff) {
        v4 = *(int32_u *)&g_14877deb0;
        v5 = *(ptr_u *)&g_14877dea8;
        v6 = (void *)sub_144d9c140(2, 0x30000);
        memcpy(v6, v5, v4 << 1);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&g_14877deb4 = 0x18000;
        *(ptr_u *)&g_14877dea8 = v6;
    }
    if (*(uint32_u *)&g_14877dec4 <= 0x7fff) {
        v7 = *(int32_u *)&g_14877dec0;
        v8 = *(ptr_u *)&g_14877deb8;
        v9 = (void *)sub_144d9c140(1, 0x8000);
        memcpy(v9, v8, v7);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)&g_14877dec4 = 0x8000;
        *(ptr_u *)&g_14877deb8 = v9;
    }
    if (*(uint16_u *)&g_1497df89a <= 31) {
        sub_141df46d0(32, *(uint16_u *)&g_1497df898);
    }
    if (*(uint16_u *)&g_14877de60 <= 63) {
        v10 = *(uint16_u *)&g_14877de58;
        v11 = *(ptr_u *)&g_14877de50;
        v12 = (void *)sub_144d9c140(1, 64);
        memcpy(v12, v11, v10);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        *(uint16_u *)&g_14877de60 = 64;
        *(ptr_u *)&g_14877de50 = v12;
    }
    v13 = *(uint16_u *)&g_14877de78;
    *(uint16_u *)&g_14877de58 = 64;
    if (v13 <= 8191) {
        v14 = *(uint16_u *)&g_14877de70;
        v15 = *(ptr_u *)&g_14877de68;
        v16 = (void *)sub_144d9c140(2, 0x4000);
        memcpy(v16, v15, (uint32_t)v14 << 1);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        *(uint16_u *)&g_14877de78 = 8192;
        *(ptr_u *)&g_14877de68 = v16;
    }
    v17 = *(uint16_u *)&g_14877de90;
    *(uint16_u *)&g_14877de70 = 8192;
    if (v17 <= 8191) {
        v18 = *(uint16_u *)&g_14877de88;
        v19 = *(ptr_u *)&g_14877de80;
        v20 = (void *)sub_144d9c140(1, 8192);
        memcpy(v20, v19, v18);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        *(uint16_u *)&g_14877de90 = 8192;
        *(ptr_u *)&g_14877de80 = v20;
    }
    *(uint16_u *)&g_14877de88 = 8192;
    return;
}

void sub_145bfbb60(int32_t a1, int32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14877de98;
    if (a1 == 0) {
        v2 = NULL;
    } else {
        v3 = a1;
        v2 = (void *)sub_144d9c140(2, (v3 << 1) + (v3 << 2));
    }
    v4 = a2;
    memcpy(v2, v1, (v4 << 1) + (v4 << 2));
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14877dea4 = a1;
    *(ptr_u *)&g_14877de98 = v2;
    return;
}
