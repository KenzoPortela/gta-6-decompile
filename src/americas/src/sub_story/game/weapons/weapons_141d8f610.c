#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f610.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d29250.h"
#include "americas/src/sub_story/game/audio/audio_142427070.h"

int32_t sub_141d8f610(struct s_141d8f610_0 *a1)
{
    struct s_141522400_0 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_141522400_0 *)sub_142427070(a1, 0xf2e0deb8);
    if (v1 != NULL) {
        sub_141522400(v1);
        sub_141d29250(v1, (void *)a1 + 2168);
    }
    v2 = a1->f0x840_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1415222b0(*(uint64_u *)((void *)a1 + v4 + 64));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_140e12db0((void *)a1 + 2300, 0x9969025f, -24.0f);
    sub_140e12db0((void *)a1 + 2316, 0x10e16283, -18.0f);
    sub_140e12db0((void *)a1 + 2332, 0x566c5b7e, 600.0f);
    sub_140e12db0((void *)a1 + 2348, 0xe3272471, 2.0f);
    sub_140e12db0((void *)a1 + 2364, 0x4ead97fb, 3.0f);
    a1->f0x958_64 = 0;
    a1->f0x960_32 = 0;
    a1->f0x977_8 = 0;
    a1->f0x97b_8 = 0;
    a1->f0x968_64 = 0;
    a1->f0x96d_64 = 0;
    return 0;
}
