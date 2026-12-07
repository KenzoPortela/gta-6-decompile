#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2300.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1406c2300(void *a1, struct s_1406c2300_1 *a2, int32_t a3)
{
    void *v1, *v3, *v6, *v8, *v10, *v12, *v13, *v15, *v16;
    uint16_t v2, v7, v14;
    uint64_t v4, v5, v9, v11, v17;
    uint64_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = a1 + ((int64_t)a3 << 4);
    v2 = *(uint16_u *)(v1 + 24);
    if (v2 == 0) {
        return;
    }
    v3 = v1 + 16;
    v4 = (uint64_t)((uint32_t)v2 << 4) * 5;
    v5 = 0;
    do {
        v6 = (void *)(*(uint64_u *)v3 + v5);
        if ((uint8_t)sub_1406c24e0(*(uint64_u *)(v6 + 32)) == 0) goto continue_b5;
        if ((uint8_t)sub_1407f5bd0(v6, 1) == 0) goto continue_b5;
        v7 = a2->f0x8_16;
        v8 = (void *)a2->f0x0_64;
        if (v7 != a2->f0xa_16) {
            v9 = v7;
        } else {
            local_48 = (uint64_t)v8;
            v10 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + 128);
            if (v7 != 0) {
                memcpy(v10, v8, (uint32_t)v7 << 3);
            }
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            a2->f0xa_16 = v7 + 16;
            a2->f0x0_64 = (uint64_t)v10;
            v9 = a2->f0x8_16;
            v8 = v10;
        }
        a2->f0x8_16 = v9 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v9 << 3)) = v6;
    continue_b5:
        v5 = v5 + 80;
    } while (v4 != v5);
    v11 = 0;
    for (;;) {
        v12 = (void *)(*(uint64_u *)v3 + v11);
        v13 = v12 + 32;
        if ((uint8_t)sub_1406c24e0(*(uint64_u *)v13) != 0) {
            if ((uint8_t)sub_1407f5bd0(v12, 1) == 0) {
                if (sub_1406c24f0(*(uint64_u *)v13) != 0) {
                    v14 = a2->f0x8_16;
                    v15 = (void *)a2->f0x0_64;
                    if (v14 == a2->f0xa_16) {
                        v16 = (void *)sub_144d9c140(8, ((uint64_t)v14 << 3) + 128);
                        if (v14 != 0) {
                            memcpy(v16, v15, (uint32_t)v14 << 3);
                        }
                        if (v15 != NULL) {
                            sub_144d9c130(v15);
                        }
                        a2->f0xa_16 = v14 + 16;
                        a2->f0x0_64 = (uint64_t)v16;
                        v17 = a2->f0x8_16;
                        v15 = v16;
                    } else {
                        v17 = v14;
                    }
                    a2->f0x8_16 = v17 + 1;
                    *(ptr_u *)(v15 + ((uint64_t)(uint16_t)v17 << 3)) = v12;
                }
            }
        }
        v11 = v11 + 80;
        if (v4 == v11) break;
    }
    return;
}

int8_t sub_1406c24e0(struct s_1406c24e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x10_8 & 0x10) == 0;
}
