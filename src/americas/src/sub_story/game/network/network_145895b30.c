#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145895b30(struct s_145895b30_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v7, *v8;
    uint32_t v3, v4, v5, v6, v10;
    uint64_t v9;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)sub_145895c20((uint64_t)a2 << 4);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_32;
        v5 = a1->f0x0_32;
        v6 = v3 + v4;
        v7 = v1 + ((uint64_t)v4 << 4);
        if (v6 > v5) {
            memcpy(v2, v7, (v5 - (uint64_t)v4) << 4);
            v8 = v2 + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 4);
            v7 = v1;
            v9 = (uint64_t)a1->f0xc_32 << 4;
        } else {
            v8 = v2;
            v9 = (v6 - (uint64_t)v4) << 4;
        }
        memcpy(v8, v7, v9);
        a1->f0x8_32 = 0;
        v10 = a1->f0x4_32;
        a1->f0xc_32 = v10 - (v10 >= a2 ? a2 : 0);
    }
    sub_145895be0(v1);
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145895be0(uint64_t a1)
{
    void *v1;

    if (a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149a437a0;
    if (v1 == NULL) {
        sub_1457d1ec0(&g_146dd5b58, 1, 119, 0x9b7157c1); return;
    }
    sub_140093420(v1, a1); return;
}

uint64_t sub_145895c20(uint64_t a1)
{
    struct s_144fac3c0_0 *v1;

    v1 = *(ptr_u *)&g_149a437a0;
    if (v1 == NULL) {
        sub_1457d1ec0(&g_146dd5b58, 1, 114, 0x9b7157c1);
        return 0;
    }
    return sub_144fac3c0(v1, a1, 8);
}
