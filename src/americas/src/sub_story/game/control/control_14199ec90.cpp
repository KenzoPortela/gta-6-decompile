#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199ec90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_14199ec90(struct class_14652e0f0 *a1, uint32_t a2)
{
    struct s_144ef3fe0_0 *v1;
    struct s_14534beb0_0 *v2;
    struct s_144ef3fe0_0 *v3;
    struct s_14534beb0_0 *v4;
    struct s_144ef3fe0_0 *v5;
    struct class_1462b03e0 *v6;
    v256_t v7, v8;
    uint8_t local_11c[52];
    uint8_t local_e8[212];

    *(v256_u *)&local_11c[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11c[4] = v256(0, 0, 0, 0);
    *(uint32_u *)local_11c = a2;
    v1 = (struct s_144ef3fe0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_11c[4])), 1);
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v2 != NULL) {
        v3 = (struct s_144ef3fe0_0 *)sub_1401eddf0(v2);
        if (v3 != NULL) {
            sub_1402a6520(v3, ((struct s_14007c4d0_32 *)(&local_11c[20])), 1);
        }
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v4 != NULL) {
        v5 = (struct s_144ef3fe0_0 *)sub_14534beb0(v4);
        if (v5 != NULL) {
            sub_1402a6520(v5, ((struct s_14007c4d0_32 *)(&local_11c[36])), 1);
        }
    }
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    v7 = *(v256_u *)local_11c;
    v8 = *(v256_u *)&local_11c[20];
    *(ptr_u *)local_e8 = (void *)&g_14652fb10;
    *(v256_u *)&local_e8[160] = v7;
    *(v256_u *)&local_e8[180] = v8;
    *(uint32_u *)&local_e8[16] = 531;
    v6->vt->vf1(v6, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}
