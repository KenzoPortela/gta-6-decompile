#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143091d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_141e85e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143091d30(void)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4;
    struct s_143091d30_32 *v5, *v6;

    *(ptr_u *)&g_1492de9e0 = (void *)&g_1463c2290;
    *(uint32_u *)&g_1492deb8c = 0;
    v1 = *(uint64_u *)&g_1492deb90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492deb88 = 0;
    *(uint64_u *)&g_1492deb90 = 0;
    v2 = *(uint32_u *)&g_1492de9f8;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143091d30_32 *)(*(ptr_u *)(*(uint64_u *)&g_1492de9f0 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_143091d30_32 *)v5->f0x148_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
                v5 = v6;
            } while (v5 != NULL);
            v4 = *(uint32_u *)&g_1492de9f8;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = *(uint64_u *)&g_1492de9f0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1492de9f0 = 0;
    *(uint32_u *)&g_1492dea00 = 0;
    *(uint32_u *)&g_1492de9f8 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492de9e0))->dtor(); return;
}
