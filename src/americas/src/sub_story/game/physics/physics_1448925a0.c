#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448925a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/physics/physics_144892810.h"
#include "americas/src/sub_story/game/physics/physics_1448928e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"

void sub_1448925a0(struct s_1448925a0_0 *a1, uint32_t a2, struct s_144892620_1 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1448925a0_32 *v4;
    struct s_144892620_0 *v5;

    v1 = a1->f0x414_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x418_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b7;
        if (v4->f0x2c_32 != a2) goto continue_b7;
        v5 = (struct s_144892620_0 *)sub_140383930(a1->f0x110_32);
        if (v5 != NULL) {
            sub_144892620(v5, a3, a1->f0x48_64);
            v3 = a1->f0x414_32;
        }
        v4->f0x2c_32 = 0xffffffff;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct s_144892620_16 *sub_144892620(struct s_144892620_0 *a1, struct s_144892620_1 *a2, struct s_1448854e0_3 *a3)
{
    struct s_144892620_32 *v1;
    struct s_144892620_16 *v2;

    v1 = (struct s_144892620_32 *)sub_144e591d0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x70_8 != 0) {
            v1->f0x70_8 = 0;
        }
    }
    sub_1448926b0(a2, a1);
    if ((uint8_t)sub_144f4e390(a1, 3) == 0) {
        sub_144885a50(a2, a3);
    }
    v2 = (struct s_144892620_16 *)sub_144db6340(a1->f0x9c_32);
    if (v2->f0x6fc_16 == 0xffff) {
        return sub_1448851a0(a2, 0, a3);
    }
    return v2;
}

void sub_1448926b0(struct s_1448926b0_0 *a1, struct s_1448926b0_1 *a2)
{
    struct s_1448926b0_32 *v1;
    struct s_1448926b0_34 *v2;
    struct s_1448926b0_35 *v3;
    struct s_1448926b0_36 *v4;
    uint32_t v5, v7;
    struct s_1448926b0_37 *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_1448926b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x60_8 = v1->f0x60_8 | 1;
        *(uint8_t *)(sub_144e371c0(a1->f0x9c_32) + 98) = 1;
        v2 = (struct s_1448926b0_34 *)sub_144f12500(a1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x21b_8 = v2->f0x21b_8 | 4;
        }
        v3 = (struct s_1448926b0_35 *)sub_140a71f30(v1, a2);
        v3->f0x10_64 = (uint64_t)a1;
        VCALL(v3, 41)(v3);
        VCALL(v3, 39)(v3);
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_48 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        *(ptr_u *)&local_48[8] = v3;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_144892810;
        *(ptr_u *)&local_38[16] = (void *)sub_142254ff0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    if (sub_144eb3750(a2->f0x9c_32) == (uint64_t)a1) {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_48 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_1448928e0;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    return;
}
