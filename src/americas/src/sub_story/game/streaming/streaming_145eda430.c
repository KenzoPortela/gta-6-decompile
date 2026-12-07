#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda430.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"

void sub_145eda430(uint64_t a1, struct s_145eda430_1 *a2)
{
    struct s_145eda430_33 *v1;
    uint64_t v2;

    if (a2->f0x10_32 != a2->f0x14_32) {
        return;
    }
    v1 = *(ptr_u *)(a2->f0x8_64 + 56);
    if (v1 != NULL && v1->f0x10_32 == 0xdd245b9c) {
        v2 = sub_140d0c870();
        if (v2 != 0) {
            sub_143327f80(v1->f0x8_32, v2); return;
        }
    }
    return;
}
