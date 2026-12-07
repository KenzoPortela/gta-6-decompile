#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_1403b4c80.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/control/control_140c18ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1406efc60(struct s_1406efc60_0 *a1)
{
    uint64_t v1;
    struct class_1462b03e0 *v2;
    uint32_t v3, v5;
    struct s_1406efd10_0 *v4;
    uint8_t local_c0[176];

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 113) & 0x40) != 0 || (*(uint8_t *)(v1 + 253) & 0x40) != 0) {
            ((struct class_146229b50 *)((struct class_146229b50 *)local_c0))->ctor(a1);
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v2->vt->vf1(v2, local_c0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
        }
    }
    sub_1406efdd0(((struct class_1462f7170 *)(a1)), 1);
    v3 = a1->f0x9c_32;
    v4 = (struct s_1406efd10_0 *)sub_144e591d0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_1406efd10(v4);
        v5 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1403b4c90(v5) != 0) {
        sub_140c18ea0(((struct s_14003d350_38 *)(a1)));
    }
    return;
}

void sub_1406efd10(struct s_1406efd10_0 *a1)
{
    a1->f0x138_8 = a1->f0xa0_32 != 0;
    sub_1406efd30(a1); return;
}

void sub_1406efd30(struct s_1406efd30_0 *a1)
{
    uint32_t v1;

    a1->f0x80_32 = 0x1ffff;
    v1 = a1->f0xa0_32;
    if (v1 != 0) {
        a1->f0x124_32 = v1;
    }
    a1->f0xa0_32 = 0;
    a1->f0x84_32 = 0x1ffff;
    sub_1406efd70(((struct s_1406efd70_0 *)(a1))); return;
}

void sub_1406efd70(struct s_1406efd70_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x88_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 136);
    }
    a1->f0x88_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1406efdd0(struct s_1406efdd0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        return;
    }
    v1 = sub_140b82e60(a1);
    if (v1 != 0) {
        if (a2 == 0) {
            if (v1 != ((uint64_t)(sub_140a54d90()))) {
                return;
            }
        }
        sub_141215fe0(((struct class_1462e68f0 *)(a1)), 10);
        sub_145253d10(a1, 0);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf98(5); return;
    }
    return;
}
