#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/script/script_145172780.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"

int32_t sub_1402a6480(void *a1)
{
    struct s_1402a6480_32 *v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = *(ptr_u *)&g_149e39e10;
    v2 = v1->f0x94_32;
    if (v2 <= 1) {
        return (sub_145172780((void *)v1 + 48, 0) & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)(*(uint64_u *)a1 + 3088);
    v4 = 0;
    do {
        sub_1452e6d40(v3, v4, 7);
        v5 = v4 + 1;
        v4 = v5;
    } while (v2 != v4);
    return sub_144e6a4b0(v3, 0xffffffff);
}
