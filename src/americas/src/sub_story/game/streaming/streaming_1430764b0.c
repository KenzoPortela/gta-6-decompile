#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430764b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"

void sub_1430764b0(struct class_1463c0050 *a1)
{
    struct class_146712648 *v1, *v4;
    struct s_142d4f890_0 *v2;
    struct s_142f85250_1 *v3;

    v1 = (struct class_146712648 *)a1->f0x658_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d4f890_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f85250_1 *)sub_140a09cc0(a1->f0x138_64, a1->f0x140_16);
    sub_142f85250(v2, v3, v1, 1, 0);
    if ((uint8_t)sub_14302d060(a1->f0x658_64, v2, v3, 1, a1->f0x660_64) != 0) {
        a1->f0x660_64 = 0;
    }
    sub_142f852e0(v2, v3);
    v4 = (struct class_146712648 *)a1->f0x658_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    a1->f0x658_64 = 0;
    return;
}
