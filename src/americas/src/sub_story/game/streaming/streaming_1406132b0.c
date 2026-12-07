#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"

int8_t sub_1406132b0(struct s_1406132b0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *rax;
    bool v1;

    if ((int32_t)a1->f0x4_32 < 1) {
        v1 = (a3 & 6) == 0;
    } else {
        rax = (void *)sub_14093e950(a1, a2);
        if (rax == NULL) {
            return 0;
        }
        v1 = (*(uint8_t *)rax & a3) == 0;
    }
    return !v1;
}
