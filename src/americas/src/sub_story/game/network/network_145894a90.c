#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145894a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/system/system_141ba2a00.h"

void *sub_145894a90(struct s_141ba2a00_0 *a1)
{
    struct s_145894a90_32 *v1;
    uint8_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_145894a90_32 *)sub_141ba2a00(a1, 0);
    v2 = v1->f0x1_8;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (uint64_t)((uint32_t)v2 << 7) * 3;
    v4 = (void *)v1 + 16;
    v5 = 0;
    while (*(uint32_u *)((void *)v1 + v5 + 208) != 0xaf074f6d) {
        v5 = v5 + 384;
        if (v3 == v5) {
            return NULL;
        }
    }
    return v4 + v5;
}
