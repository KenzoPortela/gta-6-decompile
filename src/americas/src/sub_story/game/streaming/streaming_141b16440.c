#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"

void sub_141b16440(struct class_146194c40 *a1)
{
    struct s_141b16440_32 *v1;

    v1 = *(ptr_u *)&g_14aad4500;
    if (v1->f0x20_8 == 1) {
        if ((uint8_t)sub_1456be4c0(v1, 1200) == 0) {
            a1->f0x30_8 = 1;
            sub_1456be3e0(v1, 1200, 1); return;
        }
        a1->f0x30_8 = (uint32_t)sub_140638570(v1, 1200) != 0;
    }
    return;
}
