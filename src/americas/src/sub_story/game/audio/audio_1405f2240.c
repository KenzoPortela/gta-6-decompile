#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405f2240.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/peds/peds_14526a650.h"
#include "americas/src/sub_story/game/scene/scene_1452b32e0.h"

void sub_1405f2240(struct s_1405f2240_0 *a1)
{
    uint16_t v1, v7, v11;
    void *v2, *v9, *v10;
    uint32_t v3;
    struct s_14526a650_0 *v4;
    uint64_t v5, v6, v8, v12;

    v1 = a1->f0xd4_16;
    v2 = *(ptr_u *)&g_14ab73aa0;
    v3 = *(uint32_u *)&g_14ab73a8c;
    if (v1 == 0xffff) {
        v4 = NULL;
    } else {
        v4 = (struct s_14526a650_0 *)(v1 * v3 + *(uint64_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    sub_14526a650(v4);
    v5 = *(uint64_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * v3 + 1594;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf7;
    v6 = *(uint64_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * v3 + 1594;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
    sub_1405f2360(a1);
    v7 = a1->f0xd4_16;
    if (v7 == 0xffff) {
        return;
    }
    v8 = v3 * v7;
    v9 = *(ptr_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    v10 = v9 + v8;
    if (*(uint64_u *)(v10 + 824) != 0) {
        sub_1452b32e0(v10, 0);
        v11 = a1->f0xd4_16;
        if (v11 == 0xffff) {
            return;
        }
        v9 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        v8 = v11 * *(uint32_u *)&g_14ab73a8c;
    }
    v12 = (uint64_t)v9 + v8 + 1594;
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0x7f;
    return;
}
