#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_143202c50(struct s_143202c50_0 *a1, void *a2, struct s_143202c50_2 *a3, struct s_140066b50_0 *a4)
{
    struct s_143202c50_32 *v1;
    uint8_t v2, v3, v11;
    struct s_143202c50_33 *v4;
    struct s_143202c50_34 *v5;
    struct s_143202c50_35 *v6;
    struct s_143202c50_36 *v7;
    uint32_t v8, v10, v13, v15, v17, v20, v21;
    void *v9, *v16;
    uint64_t v12, v14, v18, v19;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a1 == NULL || a2 == NULL || a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(a4, 0x2a89d3cf) != 0) {
        return 0;
    }
    v1 = (struct s_143202c50_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_143202c50_33 *)v1->f0x88_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (struct s_143202c50_34 *)v4->f0x20_64;
            if (v5 == NULL) {
                v2 = 0;
                v3 = 0;
            } else {
                v6 = (struct s_143202c50_35 *)v5->f0x28_64;
                if (v6 == NULL) {
                    v2 = 0;
                    v3 = 0;
                } else {
                    v7 = (struct s_143202c50_36 *)v6->f0x10_64;
                    v8 = v7->f0x364_32;
                    v2 = ((uint8_t)v8 & 8) == 0;
                    v3 = (v8 >> 19) & 1;
                }
            }
        }
    }
    v9 = a2 + 4;
    v10 = a3->f0x4_32;
    v11 = (*(uint32_u *)v9 == 10) & v2;
    v12 = sub_143202de0(a3);
    v13 = *(uint32_u *)v9;
    v14 = sub_143202de0(a2);
    if (v3 != 0) {
        return ((v13 == 7) | (uint8_t)v14 | v11) & ((v10 == 1) | (uint8_t)v12);
    }
    if ((v11 | (v13 == 7)) != 0) {
        return 1;
    }
    if (*(uint32_u *)v9 != 9) {
        return 0;
    }
    v15 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0xafd53e15;
    if (v15 == 0) {
        return 0;
    }
    v16 = *(ptr_u *)&g_149fefb00;
    v17 = v15 - 1;
    v18 = v17 & 0xafd53e15;
    for (;;) {
        v19 = v18 << 3;
        v20 = *(uint32_u *)(v16 + v19);
        if (v20 == 0xafd53e15) break;
        if (v20 == 0) {
            return 0;
        }
        v18 = (uint32_t)((v19 + 8) >> 3) & v17;
    }
    sub_14013dc10(&g_149fefaf8, local_48, &local_4c);
    v21 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
    if ((int32_t)v21 >= 0) {
        return (*(uint32_u *)(a2 + ((uint64_t)(v21 >> 5) << 2) + 24) >> (v21 & 0x1f)) & 1;
    }
    return 0;
}

int8_t sub_143202de0(void *a1)
{
    uint32_t v1, v3, v6, v7, v8, v10, v13, v14;
    void *v2, *v9;
    uint64_t v4, v5, v11, v12;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (*(uint32_u *)(a1 + 4) != 9) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0xafd53e15;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149fefb00;
        v3 = v1 - 1;
        v4 = v3 & 0xafd53e15;
        for (;;) {
            v5 = v4 << 3;
            v6 = *(uint32_u *)(v2 + v5);
            if (v6 == 0xafd53e15) {
                sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
                v7 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
                if ((int32_t)v7 < 0) break;
                if (!((*(uint32_u *)(a1 + ((uint64_t)(v7 >> 5) << 2) + 24) >> (v7 & 0x1f)) & 1)) break;
                return 1;
            }
            if (v6 == 0) break;
            v4 = (uint32_t)((v5 + 8) >> 3) & v3;
        }
    }
    v8 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x8b081223;
    if (v8 == 0) {
        return 0;
    }
    v9 = *(ptr_u *)&g_149fefb00;
    v10 = v8 - 1;
    v11 = v10 & 0x8b081223;
    for (;;) {
        v12 = v11 << 3;
        v13 = *(uint32_u *)(v9 + v12);
        if (v13 == 0x8b081223) break;
        if (v13 == 0) {
            return 0;
        }
        v11 = (uint32_t)((v12 + 8) >> 3) & v10;
    }
    sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
    v14 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
    if ((int32_t)v14 >= 0) {
        return (*(uint32_u *)(a1 + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1;
    }
    return 0;
}
