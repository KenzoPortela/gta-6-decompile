#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a33a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145a33a60(uint64_t a1, void *a2, struct s_145a33a60_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0xc_32;
    v2 = VCALL(a2, 86)(a2, a3->f0x8_32);
    sub_145a33a90((uint32_t)v2, v1); return;
}

void sub_145a33a90(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_145a33a90_32 *v2;
    struct s_145a33a90_33 *v3;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = a2;
    sub_1400fd6e0(&g_14ab739c8);
    v1 = *(uint32_u *)&g_14ab739f8;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14ab739f0 + ((uint64_t)(a2 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_32 == a2) {
                sub_140522430(&g_14ab739c8); return;
            }
        }
    }
    v3 = (struct s_145a33a90_33 *)sub_144f97130(24);
    if (v3 == NULL) {
        sub_140522430(&g_14ab739c8); return;
    }
    v3->f0x8_32 = 0xfffffff;
    v3->f0x0_64 = 0;
    sub_144fefc30((void *)v3 + 8);
    v3->f0x10_64 = 0;
    v3->f0x0_32 = a1;
    v3->f0x4_32 = 0;
    local_20 = (uint64_t)v3;
    sub_145a33b40(&local_24, &local_20);
    *(uint32_u *)&g_14ab73a1c = *(uint32_u *)&g_14ab73a1c + 1;
    sub_140522430(&g_14ab739c8); return;
}

void sub_145a33b40(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_145a33b40_32 *v8;

    v1 = *(uint32_u *)&g_14ab739f8;
    if (v1 == 0) {
        sub_145a33bf0();
        v2 = *(uint32_u *)&g_14ab739f8;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_14ab73a00 + 1;
    *(uint32_u *)&g_14ab73a00 = v3;
    if (v3 == v2 && *(uint8_t *)&g_14ab73a07 != 0) {
        v4 = sub_1400f6200(v2);
        sub_142aa5a60((uint32_t)v4);
        v2 = *(uint32_u *)&g_14ab739f8;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(uint64_u *)&g_14ab739f0 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145a33b40_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v8->f0x8_64 = *(uint64_u *)a2;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

void sub_145a33bf0(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_14ab739f8 = v1;
    *(uint64_u *)&g_14ab739f0 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_14ab739f0 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_14ab73a07 = 1;
    return;
}
