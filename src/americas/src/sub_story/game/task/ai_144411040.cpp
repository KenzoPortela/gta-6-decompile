#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144411040.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_144410fd0.h"

int8_t class_14660df10::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v1)) + 8)));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 11)   != 0) {
                v3 = VCALL(v2, 34)(v2);
                if ((uint32_t)v3 == this->f0x10_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
