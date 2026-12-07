#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/script/script_143c27050.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_143c26f30(struct s_143c26f30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6;
    struct s_143c26f30_32 *v3;
    uint32_t v4;
    struct s_143c26f30_33 *v5;
    void *v7;
    struct s_141a09da0_0 *v8;
    uint8_t local_100[65];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_100 = v1;
    *(uint64_u *)&local_100[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c26f30_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_100)));
    if (v3 == NULL) {
        return;
    }
    sub_14003cf60(v3, 0, 4);
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v4) == 0) {
        v5 = (struct s_143c26f30_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 33, 0, 1, 5);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x70_64;
        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v6 != 0) {
            ((fn_t)v6)(v7);
        }
        if (v7 != NULL) {
            *(uint32_u *)v7 = a2;
            *(ptr_u *)(((char *)(v7)) + 8) = v3;
        }
        v5->f0x60_64 = (uint64_t)sub_143c27050;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        v5->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v8 = (struct s_141a09da0_0 *)sub_1450da490(v4);
        ((struct class_146529478 *)((struct class_146529478 *)local_100))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v8)) + 3496)));
        if (*(uint8_t *)&local_100[64] != (uint8_t)a2) {
            *(uint8_t *)&local_100[64] = a2;
        }
        sub_141a09da0(v8, ((struct s_140d0f180_1 *)(local_100)));
    }
    return;
}
