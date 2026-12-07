#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450ea20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/script/script_145ec2f10.h"

int8_t sub_14450ea20(int32_t a1, uint32_t a2, void *a3)
{
    struct s_14450ea20_32 *v1;
    uint16_t v2, v9;
    struct s_14450ea20_33 *v3, *v5;
    uint64_t v4, v6, v11, v13, v16;
    void *v7, *v14;
    uint32_t v8;
    struct s_14450ea20_34 *v10, *v12;
    int32_t v15;

    v1 = (struct s_14450ea20_32 *)sub_145ec2f10(*(uint64_u *)sub_1419f8490());
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14450ea20_33 *)v1->f0xb0_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_14450ea20_33 *)(v8 < a2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 5) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = v5->f0x18_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_14450ea20_34 *)v5->f0x10_64;
    v11 = v9;
    v12 = v10;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + (v13 << 4);
        v15 = *(uint32_u *)v14;
        v11 = v15 >= a1 ? v13 : ~v13 + v11;
        v12 = (struct s_14450ea20_34 *)(v15 < a1 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v12->f0x0_32 == (uint32_t)a1) {
        v16 = v12->f0x8_64;
        *(uint64_u *)a3 = v16;
        return 1;
    }
    return 0;
}
