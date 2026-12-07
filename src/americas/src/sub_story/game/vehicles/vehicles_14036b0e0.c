#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14036b0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5f40.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed96f0.h"

void sub_14036b0e0(void)
{
    struct s_14036b0e0_32 *v1;
    uint32_t v2, v6, v8, v12, v14, v19;
    void *v3, *v9, *v15, *v16;
    uint64_t v4, v5, v10, v11, v17, v18;
    struct s_14036b0e0_33 *v7;
    struct s_14036b0e0_34 *v13;

    v1 = (struct s_14036b0e0_32 *)sub_145ed96f0();
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            sub_1432e5f40(v6 == 0 ? (uint64_t)v6 : *(uint64_u *)&g_14ab83ec0 + v6);
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v7 = (struct s_14036b0e0_33 *)sub_145ed9780();
    v8 = v7->f0x4_32;
    if (v8 != 0) {
        v9 = (void *)v7->f0x8_64;
        v10 = (uint64_t)v8 << 2;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v9 + v11);
            sub_1432e6a60(v12 == 0 ? (uint64_t)v12 : *(uint64_u *)&g_14ab83ec0 + v12);
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    v13 = (struct s_14036b0e0_34 *)sub_145ed9810();
    v14 = v13->f0x4_32;
    if (v14 != 0) {
        v15 = (void *)v13->f0x8_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v17 = (uint64_t)v14 << 2;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v15 + v18);
            sub_1432e6f00(v19 == 0 ? (uint64_t)v19 : (uint64_t)v16 + v19);
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    return;
}
