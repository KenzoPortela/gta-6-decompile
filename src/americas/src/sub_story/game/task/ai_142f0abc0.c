#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f0abc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"

int8_t class_1463ac3e0__vf4(uint64_t a1, struct s_142f0abc0_1 *a2)
{
    void *v1;
    struct s_142f0abc0_32 *v2;

    v1 = (void *)a2->f0xd8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            return v2->f0x168_64 != 0;
        }
    }
    return 0;
}
