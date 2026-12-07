#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426e3550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1426e3550(struct s_1426e3550_0 *a1)
{
    struct s_1426e3550_32 *v1, *v2, *v3;

    v1 = (struct s_1426e3550_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        a1->f0xf8_64 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0xf8_64 == 0) {
        a1->f0xf8_64 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1426e3550_32 *)a1->f0xf8_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, ((char *)((void *)a1)) + 248);
    }
    a1->f0xf8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_1426e3550_32 *)a1->f0xf8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 248);
    }
    a1->f0xf8_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
}
