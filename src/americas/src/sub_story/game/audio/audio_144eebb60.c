#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eebb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_144eebc10.h"

uint64_t sub_144eebb60(void *a1, uint8_t a2)
{
    struct s_144eebb60_32 *v1;
    uint64_t v2, v5, v6, v8, v10, v11, v12, v14, v17;
    uint32_t v3, v4, v7, v9, v13, v15, v16, v18;

    v1 = (struct s_144eebb60_32 *)sub_144eebc10(0);
    v2 = sub_144eebc10(1);
    v3 = v1->f0xc_32 + 31;
    if (v3 < 32) {
        return v2;
    }
    v4 = (int32_t)v3 >> 5;
    v5 = v4 + (v4 == 0);
    if (a2 == 0) {
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(*(uint64_u *)a1 + (v6 << 2));
            v2 = v6 + 1;
            v8 = v1->f0x0_64 + ((uint64_t)((uint32_t)v6 & 0x7ffffff) << 2);
            v9 = atomic_or32(v8, v7);
            if (v5 == v2) {
                return v2;
            }
            v6 = v2;
        }
    }
    v10 = 0;
    do {
        v11 = ((uint32_t)v10 & 0x7ffffff) << 2;
        v12 = *(uint64_u *)a1 + (v10 << 2);
        v13 = *(uint32_u *)v12;
        v14 = v1->f0x0_64 + v11;
        v15 = atomic_or32(v14, v13);
        v16 = *(uint32_u *)v12;
        v10 = v10 + 1;
        v17 = *(uint64_u *)v2 + v11;
        v18 = atomic_or32(v17, v16);
    } while (v5 != v10);
    return v2;
}
