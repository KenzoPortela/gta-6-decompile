#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb640.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1428cb640(void *a1)
{
    int32_t v1, v9, v21;
    void *v2, *v7, *v8, *v10, *v12, *v13, *v15, *v17, *v18, *v20, *v23, *v24;
    uint64_t v3, v4, v6, v11, v16, v19, v22, v25;
    struct s_1428cb2c0_1 *v5;
    uint32_t v14;

    sub_140004b40(&g_1478f5ed0);
    v1 = *(uint32_u *)&g_1478f5ec4;
    if (v1 < 1) {
        sub_144d9dab0(&g_1478f5ed0); return;
    }
    v2 = *(ptr_u *)&g_1478f5ec8;
    v3 = (int64_t)v1 << 5;
    v4 = 0;
    v5 = v2 + 48;
    v6 = v3 - 32;
    do {
        v7 = v2 + (v4 << 5);
        v8 = v7 + 20;
        v9 = *(uint32_u *)v8;
        if (v9 < 1) goto continue_b6;
        v10 = *(ptr_u *)(v7 + 24);
        v11 = 0;
        do {
            v12 = v10 + (v11 << 3);
            if (*(uint64_u *)v12 != (uint64_t)a1) goto continue_1428cb6ab;
            v13 = v12 + 8;
            memmove(v12, v13, v10 + ((int64_t)v9 << 3) - (uint64_t)v13);
            v14 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v14 - 1;
            if (v14 != 1) {
                sub_144d9dab0(&g_1478f5ed0); return;
            }
            *(uint32_u *)v8 = 0;
            if ((uint64_t)v7 + 32 != v3 + (uint64_t)v2) {
                do {
                    v15 = (void *)v5 - 48;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v17 = (void *)v5 - 16;
                    v18 = (void *)v5 - 24;
                    v19 = *(uint64_u *)v18;
                    *(uint64_u *)v15 = *(uint64_u *)v17;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)((void *)v5 - 40) = *(uint32_u *)((void *)v5 - 8);
                    *(uint32_u *)((void *)v5 - 28) = 0;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    v20 = (void *)v5 - 32;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)v20 = 0;
                    sub_1428cb2c0(v20, v5);
                    v5 = (void *)v5 + 32;
                    v6 = v6 - 32;
                } while (v6 != 0);
                v21 = *(uint32_u *)&g_1478f5ec4;
                v2 = *(ptr_u *)&g_1478f5ec8;
            } else {
                v21 = v1;
            }
            *(uint32_u *)&g_1478f5ec4 = v21 - 1;
            v22 = ((int64_t)v21 << 5) + (uint64_t)v2;
            v23 = (void *)(v22 - 32);
            *(uint32_u *)(v22 - 12) = 0;
            v24 = (void *)(v22 - 8);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v22 - 16) = 0;
            *(uint64_u *)v24 = 0;
            sub_144fb0750(*(uint64_u *)v23);
            sub_144d9dab0(&g_1478f5ed0); return;
        continue_1428cb6ab:
            v11 = v11 + 1;
        } while ((uint64_t)v9 != v11);
    continue_b6:
        v4 = v4 + 1;
        v5 = (void *)v5 + 32;
        v6 = v6 - 32;
    } while (v4 != (uint64_t)v1);
    sub_144d9dab0(&g_1478f5ed0); return;
}
