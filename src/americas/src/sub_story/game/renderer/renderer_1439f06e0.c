#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f06e0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_1439f06e0(void)
{
    void *v1, *v5, *v6, *v8, *v10, *v14, *v15, *v17;
    int32_t v2, v11;
    uint64_t v3, v4, v7, v9, v12, v13, v16, v18;

    sub_144ec6720();
    v1 = *(ptr_u *)&g_1490c5168;
    v2 = *(uint32_u *)&g_1490c5164;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
                *(uint64_u *)v6 = 0;
            }
            v8 = v5 + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 224);
                *(uint64_u *)v8 = 0;
            }
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    v10 = *(ptr_u *)&g_1490c6178;
    v11 = *(uint32_u *)&g_1490c6174;
    if (v11 == 0) {
        sub_144ec6670(); return;
    }
    v12 = (int64_t)v11 << 5;
    v13 = 0;
    do {
        v14 = v10 + v13;
        v15 = v14 + 16;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
            *(uint64_u *)v15 = 0;
        }
        v17 = v14 + 24;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 224);
            *(uint64_u *)v17 = 0;
        }
        v13 = v13 + 32;
    } while (v12 != v13);
    sub_144ec6670(); return;
}
