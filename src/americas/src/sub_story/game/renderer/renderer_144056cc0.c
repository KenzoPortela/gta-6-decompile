#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144056cc0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144056cc0(void)
{
    uint16_t v1, v7, v13;
    void *v2, *v5, *v8, *v11, *v14, *v17;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18;

    v1 = *(uint16_u *)&g_149188552;
    v2 = *(ptr_u *)&g_149188548;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149188548 = 0;
    *(uint32_u *)&g_149188550 = 0;
    v7 = *(uint16_u *)&g_149188542;
    v8 = *(ptr_u *)&g_149188538;
    if (v7 != 0) {
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (*(uint16_u *)(v11 + 18) == 0) goto continue_b13;
            v12 = *(uint64_u *)(v11 + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_149188538 = 0;
    *(uint32_u *)&g_149188540 = 0;
    v13 = *(uint16_u *)&g_149188552;
    v14 = *(ptr_u *)&g_149188548;
    if (v13 != 0) {
        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (*(uint16_u *)(v17 + 18) == 0) goto continue_b21;
            v18 = *(uint64_u *)(v17 + 8);
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b21:
            v16 = v16 + 24;
        } while (v15 != v16);
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_149188548 = 0;
    *(uint32_u *)&g_149188550 = 0;
    return;
}
