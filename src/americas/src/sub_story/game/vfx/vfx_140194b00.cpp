#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140194b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1408260b0.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a2830 *class_1465a2830::deleting_dtor(uint32_t a2)
{
    void *v1, *v8;
    uint64_t v2, v6;
    int32_t v3;
    struct s_140194b00_32 *v4, *v5;
    uint32_t v7;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465a2830_vtbl *)((void *)&g_1465a2830));
    sub_1408260b0(((struct s_140194bd0_0 *)(v1)));
    sub_140d017b0(((struct s_140194bd0_0 *)(v1)));
    if (a2 == 0) {
        return this;
    }
    v2 = *(uint64_u *)&g_149e4ff18;
    if (((v2 <= (uint64_t)this) & (v2 != 0) & (v2 + 0x1000000 > (uint64_t)this)) != 0) {
        v3 = *(uint32_u *)&g_149e4ff10;
        if (v3 == 0) {
            return this;
        }
        v4 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v5 = v4;
        v6 = ((uint64_t)(uint32_t)v3 << 3) + ((uint64_t)(uint32_t)v3 << 4);
        do {
            if (v5->f0x0_64 == (uint64_t)this) {
                v5->f0x10_8 = 0;
                break;
            }
            v5 = ((struct s_140108a20_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        if (v3 >= 1) {
            v7 = v3 - 1;
            v8 = ((char *)((void *)v4)) + (uint64_t)v7 * 24;
            if (*(uint64_u *)v8 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v8)) + 8);
                *(uint32_u *)&g_149e4ff10 = v7;
            }
        }
    } else {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
