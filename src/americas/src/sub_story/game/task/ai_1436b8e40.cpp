#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b8e40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_141207af0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464a4a60::vf71(struct s_1401af510_1 *a2, void *a3)
{
    void *v1;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (void *)this->f0x980_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 23))(v1)   == 0) {
            a2->f0xaf_8 = 0;
        }
    }
    return sub_141207b90(((struct s_141207b90_0 *)(a2)));
}
