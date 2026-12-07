#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444107e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/task/ai_1420e6540.h"

int8_t class_14660e270::vf4(struct s_140096f50_37 *a2)
{
    void *v1;
    struct s_1444107e0_32 *v2;
    uint32_t v3;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_1444107e0_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v1)) + 8)));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 4)   != 0) {
                v3 = v2->f0xe0_32;
                return v3 == this->f0x10_32;
            }
        }
    }
    return 0;
}
