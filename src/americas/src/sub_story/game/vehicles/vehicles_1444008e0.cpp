#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444008e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400870.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int8_t class_146615c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444008e0_32 *v1;
    struct s_1444008e0_33 *v2;
    struct s_1444008e0_34 *v3;
    void *v4, *v6, *v13, *v14, *v20, *v24;
    int32_t v5, v17;
    uint32_t v7, v8, v11, v12, v21, v22, v23, v25;
    uint64_t v9, v19;
    struct s_1444008e0_36 *v10;
    struct s_1444008e0_37 *v15;
    struct s_1444008e0_39 *v16;
    struct s_1444008e0_38 *v18;

    v1 = (struct s_1444008e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444008e0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444008e0_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)((void *)v3)) + 7600;
    v5 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if (v5 < 1) {
        return 0;
    }
    v6 = ((char *)((void *)v3)) + 5336;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(sub_1451c86c0(v4, v7))) + 104);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b27;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b27;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b27;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b27;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b27;
        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        if (*(uint8_t *)(((char *)(v14)) + 48) != 3) goto continue_b27;
        v15 = (struct s_1444008e0_37 *)sub_144f68b80(*(uint32_u *)(((char *)(v14)) + 156));
        if (v15 == NULL) goto continue_b27;
        if (v15->f0xcc98_64 == 0) {
            if ((uint8_t)sub_141147520(((struct s_1400016d0_33 *)(v14)), 0) == 0) goto continue_b27;
            v16 = (struct s_1444008e0_39 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)(v14)), 0);
            if (v16 == NULL || (v16->f0xaca8_8 & 1) == 0) goto continue_b27;
            if ((uint8_t)sub_140377170(v16->f0xb240_64) == 0) goto continue_b27;
        }
        v17 = v3->f0x1c98_32;
        if (v17 < 1) goto continue_b27;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = 0;
        v20 = v6;
        do {
            if (v19 >= (uint64_t)v17) goto continue_b21;
            v21 = *(uint32_u *)v20;
            if (v21 == 0x1ffff) goto continue_b21;
            v22 = v21 & 0x1ffff;
            v23 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v18->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v21 & 0xfffe0000)) goto continue_b21;
            v24 = (void *)v18->f0x0_64;
            if (v24 == NULL) goto continue_b21;
            if ((uint16_t)*(uint32_u *)(((char *)(v14)) + 160) == (uint16_t)*(uint32_u *)(((char *)(v24)) + v22 * v18->f0x8_32 + 160)) {
                return 1;
            }
        continue_b21:
            v19 = v19 + 1;
            v20 = ((char *)(v20)) + 40;
        } while ((uint64_t)v17 != v19);
    continue_b27:
        v25 = v7 + 1;
        v7 = v25;
    } while (v7 != (uint32_t)v5);
    return 0;
}
