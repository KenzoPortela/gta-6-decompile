#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6eb0.h"
#include "americas/src/sub_story/game/audio/audio_142449a10.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_142449840(void *a1, struct s_142449920_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142449840_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_142449920(v6 + v3 * v2->f0x8_32, a2); return;
            }
        }
    }
    return;
}

void sub_142449890(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142449890_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1424498e0(v6 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1424498e0(struct s_1424498e0_0 *a1)
{
    uint64_t local_18;

    a1->f0x14_8 = 3;
    sub_14525fbb0(&local_18);
    a1->f0xc_64 = local_18;
    sub_1415b6eb0(a1);
    return;
}

uint64_t sub_142449920(struct s_142449920_0 *a1, struct s_142449920_1 *a2)
{
    struct s_142449920_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint8_t local_48[32];

    a1->f0x14_8 = 4;
    sub_140073530(local_78, a2->f0x0_32, a2->f0x4_32);
    sub_140522190(local_78);
    v1 = *(ptr_u *)&g_1499fc8f0;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    *(ptr_u *)local_48 = &local_7c;
    *(ptr_u *)&local_48[8] = (void *)sub_142449a10;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v4 = v3 | v2;
    local_7c = v4;
    sub_1414b51b0(local_78, 0, local_48, 240);
    local_7c = v4;
    *(ptr_u *)local_68 = &local_7c;
    *(ptr_u *)&local_68[8] = (void *)sub_142449a60;
    *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1414b51b0(local_78, 5, local_68, 240);
    a1->f0xc_64 = a2->f0x0_64;
    return VCALL(a1, 2)(a1);
}
