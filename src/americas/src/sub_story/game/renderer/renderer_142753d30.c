#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142753d30.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

void sub_142753d30(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142753d30_32 *v5;

    v1 = *(uint32_u *)&g_1477dee64;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477dee68;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if ((v5->f0x100_8 & 7) != 0) {
            sub_142bffef0(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
