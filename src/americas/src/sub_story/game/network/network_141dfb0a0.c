#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfb0a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/physics/physics_1424e8310.h"
#include "americas/src/sub_story/game/streaming/streaming_145413420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458133f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3aa40.h"

void sub_141dfb0a0(void *a1)
{
    struct s_141dfb0a0_32 *v1;
    uint64_t v2, v4, v8, v9, v12, v18, v19;
    uint16_t v3, v5, v10, v14;
    uint32_t v6, v15, v16;
    void *v7, *v13, *v17;
    struct s_141dfb0a0_33 *v11;
    uint32_t local_9c;
    uint8_t local_98[17];

    sub_145b3aa40(a1);
    v1 = *(ptr_u *)&g_148fe66d8;
    v2 = v1->f0x8_16;
    v3 = *(uint16_u *)&g_148fe66c0;
    v4 = v2 + v3;
    if ((uint32_t)v4 > *(uint16_u *)&g_148fe66c2) {
        sub_145813470(v4, v3);
        v2 = v1->f0x8_16;
        v5 = v2;
    } else {
        v5 = v2;
    }
    v6 = (uint32_t)v2 + *(uint32_u *)&g_148fe66cc;
    if (*(uint32_u *)&g_148fe66c8 * 1392 / 100 < v6) {
        sub_1424e8310(&g_148fe66c8, v6);
        v5 = v1->f0x8_16;
    }
    if (v5 != 0) {
        v7 = (void *)v1->f0x0_64;
        v8 = (uint32_t)v5 << 3;
        v9 = 0;
        do {
            v10 = *(uint16_u *)&g_148fe66c0;
            v11 = *(ptr_u *)(v7 + v9);
            if (v10 == *(uint16_u *)&g_148fe66c2) {
                sub_145813470((uint64_t)v10 + 16, v10);
                v12 = *(uint16_u *)&g_148fe66c0;
            } else {
                v12 = v10;
            }
            v13 = *(ptr_u *)&g_148fe66b8;
            v14 = v12 + 1;
            *(uint16_u *)&g_148fe66c0 = v14;
            *(ptr_u *)(v13 + ((uint64_t)(uint16_t)v12 << 3)) = v11;
            v15 = v11->f0x8_32;
            local_9c = v15;
            sub_1410872a0(&g_148fe66c8, local_98, &local_9c);
            v16 = *(uint32_u *)&local_98[12];
            v17 = *(ptr_u *)local_98;
            v18 = v16 & 0xf;
            v19 = v16 >> 4;
            if (*(uint8_t *)&local_98[16] == 1) {
                *(uint32_u *)(v17 + v19 * 144 + (v18 << 3) + 16) = v15;
            }
            v9 = v9 + 8;
            *(uint32_u *)(v17 + v19 * 144 + (v18 << 3) + 20) = (uint32_t)v14 - 1;
        } while (v8 != v9);
    }
    sub_140324570(local_98, &g_148fe66d8, 1);
    sub_145413420();
    sub_140324490(local_98);
    sub_140ef9a50();
    return;
}
