#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1af40.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145f1af40(void *a1, uint32_t a2, struct s_145f1af40_2 *a3)
{
    void *v1, *v3;
    struct class_14663f008 *v2;
    struct s_14503e5c0_0 *v4;

    v1 = a1 + ((uint64_t)(a2 - 1) << 4);
    *(uint32_u *)v1 = a3->f0x0_32;
    v2 = (struct class_14663f008 *)a3->f0x8_64;
    if (v2 != NULL) {
        sub_14503e5b0(v2);
    }
    v3 = v1 + 8;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    *(uint64_u *)v3 = a3->f0x8_64;
    return;
}
