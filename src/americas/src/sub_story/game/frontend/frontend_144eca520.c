#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca520.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void *sub_144eca520(struct s_144eca520_0 *a1, int32_t a2, void *a3)
{
    struct s_144eca520_32 *v1;
    int32_t v2, v3, v6, v8, v13;
    void *v4, *v7, *v9, *v12;
    uint32_t v5;
    uint64_t v10, v11;
    int64_t v14;
    uint8_t local_34[4];

    v1 = (struct s_144eca520_32 *)sub_144da1090(a1, (uint32_t)a2, local_34);
    v2 = v1->f0x4e_16 - (uint32_t)v1->f0x48_16;
    v3 = v2 + a2;
    if (v2 >= 1) {
        v4 = *(ptr_u *)a3;
        v5 = a2;
        do {
            v6 = v5 + 1;
            v7 = v4 + ((uint64_t)(v5 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            v5 = v6;
        } while ((int32_t)v5 < v3);
    }
    v8 = 0xffffffff;
    for (;;) {
        v9 = (void *)a1->f0x1b0_64;
        v10 = (int64_t)v8 << 2;
        v11 = v10 - ((uint64_t)a1->f0x1ac_32 << 2) + 4;
        v12 = v9 + v10;
        do {
            if (v11 != 0) goto continue_144eca5a5;
            return v9;
        continue_144eca5a5:
            v12 = v12 + 4;
            v11 = v11 + 4;
            v13 = *(int16_u *)v12;
        } while (v13 < a2 || v3 <= v13);
        v14 = (uint64_t)v12 - (uint64_t)v9;
        v8 = v14 >> 2;
        if ((uint32_t)((uint64_t)v14 >> 2) == -1) {
            return v9;
        }
        sub_144eca520(a1, (uint32_t)*(int16_u *)(v9 + ((uint64_t)(uint32_t)((uint64_t)v14 >> 2) << 2) + 2), a3);
    }
}
