#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"
#include "americas/src/sub_story/game/camera/camera_1426fe910.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

void sub_141303c80(struct s_141303c80_0 *a1, uint8_t a2)
{
    struct s_141303c80_32 *v1;
    struct s_141303d30_0 *v2;
    uint64_t v3;
    struct s_141303c80_33 *v4;

    sub_141303d90(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14050e400_32 *)(a1->f0x18_64)), a1->f0x290_32, 0, (a1->f0x2d1_8 & 2) >> 1);
    sub_141303d10(a1, 1);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return;
    }
    v1 = (struct s_141303c80_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141303d30_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140a604c0(((struct s_1401f16c0_32 *)(a1->f0x18_64)), a1->f0x104_32);
            sub_141303d30(v2, (uint32_t)v3);
            v4 = (struct s_141303c80_33 *)sub_140a60480(a1);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v4->f0x8_8 = v4->f0x8_8 | 4;
            }
        }
    }
    return;
}

void sub_141303d10(struct s_141303d10_0 *a1, uint8_t a2)
{
    a1->f0x2d0_8 = a1->f0x2d0_8 & 0xf9;
    a1->f0x2d1_8 = a1->f0x2d1_8 & 0xf8;
    if (a2 != 0) {
        a1->f0x288_64 = 0;
    }
    return;
}

void sub_141303d30(struct s_141303d30_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x1d00_64;
    if (v1 != NULL) {
        if ((uint32_t)a2 == 0 || *(uint32_u *)v1 == (uint32_t)a2) {
            sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)(v1)) + 44)));
            a2 = (uint32_t)a2;
        }
    }
    v2 = (void *)a1->f0x1d08_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint32_t)a2 == 0 || *(uint32_u *)v2 == (uint32_t)a2) {
            sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)(v2)) + 88))); return;
        }
    }
    return;
}

void sub_141303d90(struct s_141303d90_0 *a1, struct s_141303d90_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct class_1462b03e0 *v1;
    uint8_t local_e8[192];

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0), 0)) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        if (((a2 == NULL) | (a3 == 0) | (v1 == NULL)) == 0) {
            if ((uint8_t)sub_1452fec40(a2->f0xd0_32, ((struct class_146628a10 *)(a2->f0x1e0_64)), 0) != 0) {
                ((struct class_146239400 *)((struct class_146239400 *)local_e8))->ctor(a1, a3, a4, a5);
                v1->vt->vf1(v1, local_e8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
            }
        }
    }
    return;
}
