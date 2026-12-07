#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144783320.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/network/network_1407dfcd0.h"
#include "americas/src/sub_story/game/audio/audio_144783180.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

struct class_146678780 *sub_144783320(struct s_144783320_0 *a1, struct s_144783320_1 *a2)
{
    struct s_144783320_32 *v1;
    struct s_144e28fc0_0 *v2;
    uint64_t v3, v6, v7;
    struct class_146678780 *v4;
    uint32_t v5;
    void *v8;
    uint128_t v9;
    uint64_t local_48;
    uint32_t local_3c;

    v1 = (struct s_144783320_32 *)a2->f0x0_64;
    v2 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v3 = a2->f0x8_64;
    v4 = (struct class_146678780 *)sub_1407dfe50(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v4 != NULL) {
        ((struct class_146678780 *)(v4))->ctor(v1);
        v4->vt = ((struct class_146678780_vtbl *)((void *)&g_146678780));
    }
    sub_144ff2000(((struct class_146676580 *)(v4)), ((void *)(a2->f0x8_64)));
    v5 = a1->f0x8_32;
    v6 = sub_1403d28b0(v5);
    v7 = sub_140311760(v5);
    local_48 = 0;
    if ((uint32_t)v7 == 2) {
        v8 = ((char *)((void *)a1)) + 20;
        sub_14039d7a0(v2, a1->f0x10_32, &local_48);
    } else if ((uint32_t)v7 != 1) {
        v8 = ((char *)((void *)a1)) + 16;
    } else {
        v8 = ((char *)((void *)a1)) + 24;
        local_48 = ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, a1->f0x10_32, a1->f0x14_32, v3, 0);
    }
    local_3c = 0;
    if ((uint32_t)v6 == 2) {
        sub_145146ab0(v2, *(uint32_u *)v8, &local_3c);
        v9 = local_3c;
    } else if ((uint32_t)v6 != 1) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)v8;
    }
    sub_1448b5630(v4, ((struct s_140004ce0_1 *)(local_48)), v9);
    sub_144ff2930(((struct class_146676680 *)(v4)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v4;
}
