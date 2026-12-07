#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2c20.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

struct s_143bf2c20_16 *class_146340860__vf3(uint64_t a1, void *a2)
{
    struct s_143bf2c20_16 *v1;
    uint16_t v2;

    v1 = (struct s_143bf2c20_16 *)sub_1454bc500(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x298_16;
        if (((uint8_t)v2 & 0x20) == 0) {
            v1->f0x298_16 = v2 | 0x20;
        }
    }
    return v1;
}
