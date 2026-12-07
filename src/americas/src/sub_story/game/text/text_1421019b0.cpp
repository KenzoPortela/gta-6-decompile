#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421019b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"
#include "americas/src/sub_story/game/text/text_14547bc00.h"

uint64_t sub_1421019b0(void *a1, void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146639910 *v2;
    uint64_t v3, v4;
    uint8_t local_428[16];
    uint8_t local_410[1016];

    sub_140ebb920(a1);
    *(uint32_u *)local_428 = 0;
    *(ptr_u *)&local_428[8] = a1;
    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_410))->ctor(((struct s_140001830_35 *)(local_428)));
    sub_14547bc00(((struct s_140b5db40_0 *)(local_410)), ((void *)("{0}")));
    for (;;) {
        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_410))) == 0) break;
        if (*(uint64_u *)&local_410[1008] < 96) {
            v1 = ((struct class_14663bde0 *)(*(ptr_u *)&local_410[480]));
            if (v1 == NULL) {
                v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v2 = (struct class_146639910 *)v1->vt->vf9__purecall(v1, 96, 8, 0);
        } else {
            v2 = ((struct class_146639910 *)(*(ptr_u *)&local_410[1000]));
            v3 = (((uint64_t)v2 + 95) & 0xfffffffffffffff8) + 8;
            *(uint64_u *)&local_410[1000] = v3;
            v4 = v3 - (uint64_t)local_410;
            *(uint64_u *)&local_410[1008] = v4 - 488 < 513 ? 1000 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_146639910 *)(v2))->ctor(((struct class_146639ab0 *)(local_410)), *(uint32_u *)a2);
        }
        sub_140a079f0(((struct class_146639ab0 *)(local_410)), v2, 1);
    }
    *(uint8_t *)&local_410[9] = *(uint8_t *)&local_410[9] + 1;
    sub_140b5ca40(((struct class_146639ab0 *)(local_410)));
    return ((uint64_t)(((struct class_146639ab0 *)((struct class_146639ab0 *)local_410))->dtor()));
}
