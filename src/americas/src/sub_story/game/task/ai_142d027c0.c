#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d027c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b321f0.h"

void sub_142d027c0(uint32_t a1)
{
    struct s_142d027c0_32 *v1;
    uint64_t v2;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9ec8e0;
    if (v1 == NULL) {
        *(uint64_u *)&g_14a9ec8e0 = 0;
        return;
    }
    sub_145b321f0((void *)v1 + 184);
    sub_145b321f0((void *)v1 + 128);
    sub_145b321f0((void *)v1 + 72);
    sub_145b321f0((void *)v1 + 16);
    if (v1->f0xa_16 != 0) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    *(uint64_u *)&g_14a9ec8e0 = 0;
    return;
}
