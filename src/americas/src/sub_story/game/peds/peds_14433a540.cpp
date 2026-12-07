#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_14433a6d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_14433a540(struct s_14433a540_0 *a1, void *a2)
{
    uint32_t v1, v6, v8, v9, v12;
    struct s_14433a540_34 *v2;
    uint64_t v3, v10;
    void *v4;
    struct s_14433a540_32 *v5;
    struct s_14433a540_35 *v7;
    struct s_14433a540_33 *v11;
    uint8_t local_100[65];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v2 = (struct s_14433a540_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 33, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(ptr_u *)v4 = a2;
            *(ptr_u *)(((char *)(v4)) + 8) = a1;
            *(ptr_u *)(((char *)(v4)) + 16) = a1;
        }
        v2->f0x60_64 = (uint64_t)sub_14433a6d0;
        v2->f0x68_64 = (uint64_t)sub_141b7b630;
        v2->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v5 = (struct s_14433a540_32 *)sub_1450da490(v1);
        v6 = v5->f0xeb0_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v10 = 0;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v10 = 0;
            } else {
                v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            }
        } else {
            v10 = 0;
        }
        if (v10 != (uint64_t)a2) {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v5->f0xeb0_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        ((struct class_146529478 *)((struct class_146529478 *)local_100))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v5)) + 3496)));
        if (*(uint8_t *)&local_100[64] != 15) {
            *(uint8_t *)&local_100[64] = 15;
        }
        if (sub_144eaa5a0(a1->f0x9c_32) != 0) {
            *(uint8_t *)&local_100[64] = 31;
        }
        sub_141a09da0(((struct s_140739650_0 *)(v5)), ((struct s_140d0f180_1 *)(local_100)));
    }
    return;
}
