#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b3f70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1418b3f70(struct s_1418b3f70_0 *a1, void *a2, struct s_140871920_0 *a3, uint8_t a4)
{
    uint64_t v1, v5;
    struct s_140871920_16 *v2;
    struct s_1418b3f70_32 *v3, *v6;
    struct class_146714550 *v4;
    uint8_t local_24[4];

    v1 = sub_14506d5a0(a1->f0x9c_32);
    if (a3 != NULL) {
        if ((uint8_t)v1 != 0) {
            if ((uint8_t)sub_1418b4060(a3, a1, local_24) != 0) {
                v2 = (struct s_140871920_16 *)sub_140871920(a3);
                sub_140871790(a1->f0x9c_32, v2);
                v3 = ((struct class_1466597a0 *)(*(ptr_u *)a2));
                if ((a4 | (v3 == NULL)) != 0) goto L_b10;
                v4 = (struct class_146714550 *)sub_140871a00();
                if (v4 == NULL) {
                    v3 = ((struct class_1466597a0 *)(*(ptr_u *)a2));
                    goto L_b10;
                }
                v5 = *(uint64_u *)a2;
                ((struct class_146209880 *)((struct class_146209880 *)v4))->ctor();
                v4->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v4->f0x10_32 = 344;
                v4->f0xa0_16 = 0;
                v4->f0xa8_64 = v5;
                sub_140871790(a1->f0x9c_32, v4);
                *(uint64_u *)a2 = 0;
                return;
            }
        }
    }
    if (a4 != 0) {
        v3 = ((struct class_1466597a0 *)(*(ptr_u *)a2));
    } else {
        v6 = ((struct class_1466597a0 *)(*(ptr_u *)a2));
        if (v6 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
        sub_1417880e0(a1, v6);
        v3 = ((struct class_1466597a0 *)(*(ptr_u *)a2));
    }
L_b10:
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    VCALL(v3, 0)(v3, 1);
    *(uint64_u *)a2 = 0;
    return;
}
