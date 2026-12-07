#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

uint64_t class_14633ce90::vf2()
{
    struct s_140d2e7c0_32 *v1;
    int32_t v2, v9;
    uint8_t v3;
    uint64_t v4;
    void *v5, *v7, *v10;
    struct s_140d2e7c0_33 *v6;
    uint32_t v8;

    v1 = (struct s_140d2e7c0_32 *)this->f0x710_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    v3 = v1->f0x15_8;
    v4 = (uint32_t)v2 & 0x7fffffff;
    if (v2 < 0) {
        v5 = (void *)&g_149fe64f0;
    } else {
        v5 = (void *)&g_149fe5f78;
    }
    v6 = (struct s_140d2e7c0_33 *)(v4 + *(uint64_u *)v5);
    if (v3 == 0) {
        return v6->f0x28_64;
    }
    v7 = *(ptr_u *)&g_149fe5f78;
    v8 = v3;
    do {
        v9 = v6->f0x1c_32;
        if (v9 < 0) {
            v10 = *(ptr_u *)&g_149fe64f0;
        } else {
            v10 = v7;
        }
        v6 = ((struct s_14036ec80_33 *)(((char *)(v10)) + ((uint32_t)v9 & 0x7fffffff)));
        v8 = v8 - 1;
    } while (v8 != 0);
    return v6->f0x28_64;
}
