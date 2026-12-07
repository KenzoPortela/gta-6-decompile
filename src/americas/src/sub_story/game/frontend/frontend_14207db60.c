#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207db60.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_141a337b0.h"

void sub_14207db60(struct class_14652df90 *a1)
{
    struct s_141a337b0_1 *v1;
    int64_t v2;

    if ((int32_t)a1->f0x74_32 >= 1) {
        v1 = (void *)a1 + 128;
        v2 = 0;
        do {
            sub_141a337b0(a1, v1, 0, 0);
            v2 = v2 + 1;
            v1 = (void *)v1 + 464;
        } while (v2 < (int32_t)a1->f0x74_32);
    }
    return;
}
