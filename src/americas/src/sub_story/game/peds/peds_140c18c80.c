#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_140c18c80(struct s_140c18c80_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v5, *v10, *v15, *v16, *v26, *v30, *v33;
    uint32_t v3, v6, v7, v8, v13, v14, v19, v25, v27, v29, v31, v32;
    uint64_t v9, v11, v12, v17, v18, v20, v21, v22, v24, v28;
    bool v23;
    uint64_t local_30;

    if ((int32_t)a2 > -1) {
        return;
    }
    if (a3 == 0) {
        v1 = (void *)a1 + ((a2 & 0xf) << 6);
        v2 = v1 + 20;
        v3 = *(uint32_u *)v2;
        v4 = v1 + 8;
        v5 = *(ptr_u *)v4;
        v6 = ((a2 >> 4) & 0xffff) * v3;
        v7 = v6 / v3;
        v8 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        v9 = (v7 >> 5) & 0x7ff;
        do {
            v10 = v1 + 40;
            v11 = v9 << 2;
            v12 = *(uint64_u *)v10 + v11;
            v13 = *(uint32_u *)v12;
            v14 = v7 & 0x1f;
            *(uint32_u *)v12 = v13 | shl32(1, v14);
        } while (lshr32(v13, v14) & 1);
        v15 = v5 + v6;
        v16 = v15 + 7;
        v17 = (uint64_t)*(uint8_t *)v16 << 56;
        *(uint8_t *)v16 = (uint8_t)((v17 + 0xff00000000000000) >> 56);
        if (v17 == 0x100000000000000) {
            v18 = *(uint64_u *)(v1 + 24) + v11;
            v19 = atomic_and32(v18, ~v8);
            v20 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v15 - *(uint32_u *)v4) / *(uint32_u *)v2) << 32;
            v21 = *(uint64_u *)v1;
            for (;;) {
                *(uint16_u *)v15 = (uint16_t)(v21 >> 32);
                v22 = atomic_cas64((uint64_t)v1, v21, (uint32_t)(v21 + 1) | (((v21 & 0xffff000000000000) | v20) + 0x1000000000000));
                v23 = v21 == v22;
                if (v21 != v22) {
                    v21 = v23 ? v21 : v22;
                } else {
                    break;
                }
            }
        } else {
            v24 = *(uint64_u *)v10 + v11;
            v25 = atomic_and32(v24, ~v8);
        }
    } else {
        sub_144fc9930(&local_30, 0);
        v26 = (void *)a1 + 320;
        sub_140004b40(v26);
        v27 = a1->f0x164_32;
        if (v27 != a1->f0x160_32) {
            v28 = v27;
            v29 = a2;
            v30 = (void *)a1->f0x168_64;
        } else {
            v31 = (v27 > 1 ? v27 >> 1 : 1) + v27;
            if (v31 < 17) {
                v32 = v27;
                v30 = (void *)a1 + 368;
            } else {
                v30 = (void *)sub_144d9c140(4, (uint64_t)v31 << 2);
                v32 = a1->f0x164_32;
            }
            if (v32 != 0) {
                memcpy(v30, a1->f0x168_64, (uint64_t)v32 << 2);
            }
            v33 = (void *)a1->f0x168_64;
            if (((v33 == NULL) | ((uint64_t)a1 + 368 == (uint64_t)v33)) == 0) {
                sub_144d9c130(v33);
            }
            a1->f0x168_64 = (uint64_t)v30;
            a1->f0x160_32 = v31;
            v28 = a1->f0x164_32;
            v29 = a2;
        }
        a1->f0x164_32 = v28 + 1;
        *(uint32_u *)(v30 + ((uint64_t)(uint32_t)v28 << 2)) = v29;
        sub_144d9dab0(v26);
        sub_144fd9d80(local_30);
    }
    return;
}
