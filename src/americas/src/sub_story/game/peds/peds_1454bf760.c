#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bf760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

void sub_1454bf760(struct s_1454bf760_0 *a1, struct s_1454bf760_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v14, v16, v18, v19;
    struct s_1454bf760_32 *v2;
    void *v5, *v6, *v7, *v13;
    struct s_144ffa120_0 *v9;
    uint64_t v11, v12, v15, v17, v20;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x33c_32 = 0;
    a1->f0x330_32 = (uint32_t)sub_144fd53c0();
    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_144ffa120_0 *)sub_144f20050(v8);
    if (v9 == NULL) {
        local_70 = 0;
        v10 = v8;
    } else {
        v11 = sub_144ffa120(v9, a3);
        v10 = *(uint32_u *)v7;
        local_70 = v11;
    }
    v12 = sub_144da10f0(v10);
    if (v12 == 0) {
        v13 = (void *)a2 + 0xad00;
    } else {
        if ((uint32_t)sub_144e92640(v12 + 288, 453) != -1) {
            v14 = 0;
            do {
                if (v14 == 13) {
                    v15 = 13;
                    v16 = 8192;
                } else {
                    if (!((a2->f0xad00_32 >> (v14 & 0x1f)) & 1)) goto continue_b11;
                    v15 = v14;
                    v16 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
                }
                local_58 = *(uint128_t *)((void *)a2 + 0x2ad0);
                v17 = sub_140d76ae0(a1, v15, v6, &local_58, a3, local_70);
                a1->f0x33c_32 = (~v16 & a1->f0x33c_32) | (-(uint32_t)(uint8_t)v17 & v16);
            continue_b11:
                v14 = v14 + 1;
            } while (v14 != 18);
            return;
        }
        v13 = (void *)a2 + 0xad00;
    }
    v18 = 0;
    do {
        if ((*(uint32_u *)v13 >> (v18 & 0x1f)) & 1) {
            v19 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
            local_68 = *(uint128_t *)((void *)a2 + 0x2ad0);
            v20 = sub_140d76ae0(a1, v18, v6, &local_68, a3, local_70);
            a1->f0x33c_32 = (~v19 & a1->f0x33c_32) | (-(uint32_t)(uint8_t)v20 & v19);
        }
        v18 = v18 + 1;
    } while (v18 != 18);
    return;
}
