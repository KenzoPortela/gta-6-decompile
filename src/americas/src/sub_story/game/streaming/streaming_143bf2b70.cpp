#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2b70.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb60.h"
#include "americas/src/sub_story/game/streaming/streaming_142bea6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

struct s_141f9cb60_37 *class_14633f0d0::vf3(void *a2)
{
    struct s_143bf2b70_16 *v1;
    uint16_t v2;
    uint8_t v3;
    uint32_t v4, v5;

    v1 = (struct s_143bf2b70_16 *)sub_1454bc500(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x298_16;
    v3 = this->f0x8_8;
    if (((uint8_t)v2 & 1) != 0) {
        v4 = v2;
    } else {
        v5 = (uint32_t)v2 | 1;
        v1->f0x298_16 = v5;
        v4 = v5;
    }
    if ((uint8_t)((v4 & 2) >> 1) != v3) {
        v1->f0x298_16 = (v4 & 0xfffffffd) + ((uint64_t)v3 << 1);
    }
    return v1;
}
