#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fa9f20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_144fa9f20(struct s_144fa9f20_0 *a1)
{
    struct s_144fa9f20_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_144fa9f20_33 *v4;
    uint32_t v5;
    uint16_t v6;

    v1 = (struct s_144fa9f20_32 *)a1->f0x1f08_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144faa070((void *)v1 + 848) == 0), 0)) {
            v2 = (*(uint8_t *)(VCALL(&v1->f0x350_64, 44)((void *)v1 + 848)   + 70) >> 2) & 1;
            a1->f0x205a_8 = (a1->f0x205a_8 & 0xfe) | v2;
            if (v2 == 0) {
                return;
            }
        } else {
            a1->f0x205a_8 = a1->f0x205a_8 | 1;
        }
        v3 = sub_144fa9fd0((void *)v1 + 848, 0);
        v4 = *(ptr_u *)&g_1499aafd8;
        v5 = v4->f0x8_32;
        v6 = ((uint64_t)a1 - v4->f0x0_64) / v5;
        sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f13f20 + 1088) + ((uint64_t)(uint32_t)v3 << 3)), v6, v5); return;
    }
    a1->f0x205a_8 = a1->f0x205a_8 & 0xfe;
    return;
}

int32_t sub_144fa9fd0(struct s_144fa9fd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144fa9fd0_32 *v3;

    v1 = sub_144faa060(a2, 0);
    if (a1->f0x290_64 == 0) {
        return sub_144faa060(a2, 2);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (v2 != (uint64_t)class_1465fb960__vf44) {
        v3 = (struct s_144fa9fd0_32 *)((fn_t)v2)(a1, 0);
    } else {
        v3 = (void *)a1 + 336;
    }
    if ((v3->f0x46_8 & 4) == 0) {
        if (__builtin_expect(!!((uint32_t)sub_144e7c6e0(a1) == 5), 0)) {
            if (*(uint32_u *)(VCALL(a1, 44)(a1)   + 104) != 0) {
                return sub_144faa060(a2, 2);
            }
        }
    }
    return v1;
}

int32_t sub_144faa060(uint32_t a1, uint64_t a2)
{
    return a2 + (uint64_t)(a1 != 0) * 3 + 6;
}

int8_t sub_144faa070(void *a1)
{
    struct s_144faa070_32 *v1, *v2;
    struct s_144faa070_33 *v3;
    uint8_t v4;
    struct s_144faa070_34 *v5;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!((void *)v1 != class_1465fb960__vf44), 0)) {
        v2 = (struct s_144faa070_32 *)((fn_t)v1)(a1, class_1465fb960__vf44);
        v1 = v2;
    } else {
        v2 = a1 + 336;
    }
    if (v2->f0x68_32 == 0) {
        v3 = (struct s_144faa070_33 *)VCALL(a1, 44)(a1, v2);
        if ((v3->f0x46_8 & 2) != 0) {
            v4 = 1;
        } else {
            v5 = (struct s_144faa070_34 *)VCALL(a1, 44)(a1);
            v4 = v5->f0x6c_32 != 0;
        }
    } else {
        v4 = 1;
    }
    return v4;
}
