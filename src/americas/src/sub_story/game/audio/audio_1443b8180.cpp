#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

void *class_1465f5630::vf142(void *a2)
{
    void *v1;

    v1 = (void *)sub_1401d6140(((struct class_1466d7820 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
            VCALL(v1, 6)(v1, a2);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
