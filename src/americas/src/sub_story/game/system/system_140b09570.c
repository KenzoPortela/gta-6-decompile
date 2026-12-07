#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/system/system_142bca640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1455b55a0.h"

void sub_140b09570(struct s_140b09570_0 *a1, struct s_140b09570_1 *a2, uint32_t a3, struct s_140b09570_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v8, v11, v16, v17, v19;
    bool v3, v7;
    uint64_t v9, v12, v13, v18;
    void *v10, *v14, *v15, *v20;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = atomic_cas32((uint64_t)&a1->f0x4c_32, 0, 1);
    v3 = v2 == 0;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        do {
            local_4c = 0;
            v5 = 0;
            for (;;) {
                if (v5 >= v4) break;
                v5 = v5 + 1;
                local_4c = v5;
            }
            v6 = atomic_cas32((uint64_t)&a1->f0x4c_32, 0, 1);
            v7 = v6 == 0;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        } while ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1);
    }
    sub_1455b55a0(a1, a2);
    v8 = a1->f0x24_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)a1->f0x28_64;
        v11 = a2->f0x10_32;
        local_48 = (uint64_t)a2;
        v12 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5);
        v13 = 0;
        do {
            v14 = v10 + v13;
            if (*(uint32_u *)(v14 + 32) != a3) goto continue_b11;
            if ((uint8_t)sub_142bca640(*(uint64_u *)v14, *(uint64_u *)(v14 + 16), a4->f0x0_64, a4->f0x10_64) != 0 && *(uint32_u *)(v14 + 36) == v11) {
                a1->f0x4c_32 = 0;
                return;
            }
        continue_b11:
            v13 = v13 + 48;
        } while (v12 != v13);
        v9 = v8;
    }
    if ((uint32_t)v9 != a1->f0x20_32) {
        v15 = (void *)a1->f0x28_64;
    } else {
        v16 = ((uint32_t)v9 > 1 ? (uint32_t)v9 >> 1 : 1) + (uint32_t)v9;
        v15 = (void *)sub_144d9c140(8, ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5));
        v17 = a1->f0x24_32;
        if (v17 != 0) {
            memcpy(v15, a1->f0x28_64, ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5));
        }
        v18 = a1->f0x28_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x28_64 = (uint64_t)v15;
        a1->f0x20_32 = v16;
        v9 = a1->f0x24_32;
    }
    a1->f0x24_32 = v9 + 1;
    if (v15 == NULL) {
        a1->f0x4c_32 = 0;
        return;
    }
    v19 = a2->f0x10_32;
    v20 = v15 + (uint64_t)(uint32_t)v9 * 48;
    *(v256_u *)v20 = *(v256_u *)a4;
    *(uint32_u *)(v20 + 32) = a3;
    *(uint32_u *)(v20 + 36) = v19;
    *(uint8_t *)(v20 + 40) = v1;
    a1->f0x4c_32 = 0;
    return;
}
