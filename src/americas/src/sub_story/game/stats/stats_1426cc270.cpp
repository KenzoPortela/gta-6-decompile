#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cc270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e70.h"

struct class_146268a40 *class_146268a40::vf140()
{
    struct class_146268a40 *v1;
    uint32_t v2, v3, v7, v8;
    uint64_t v4;
    struct s_1426cc340_1 *v5;
    struct s_1426cc270_32 *v6;

    v1 = (struct class_146268a40 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_146268a40 *)(v1))->ctor();
    v2 = this->f0x130_32;
    v3 = this->f0x134_32;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_1426cc340_1 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_1426cc340(v1, v5, v3);
    sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    return v1;
}

uint64_t class_146268a40__vf147(void)
{
    return (uint64_t)&g_1477ba1a0;
}

void sub_1426cc340(struct class_146268a40 *a1, struct s_1426cc340_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1426cc340_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x130_32 = v1;
    a1->f0x134_32 = a3;
    return;
}
