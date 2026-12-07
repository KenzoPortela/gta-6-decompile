#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557c220.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"

int8_t class_146500250__vf58(uint64_t a1, void *a2, struct s_14557c220_2 *a3)
{
    uint64_t v1, v3, v6, v8, v12, v15, v17, v22;
    struct s_14557c220_32 *v2;
    uint16_t v4, v13;
    struct s_14557c220_33 *v5, *v7, *v11, *v14, *v16, *v20;
    void *v9, *v18, *v21;
    bool v10, v19;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = (struct s_14557c220_32 *)sub_14019ae30(a3->f0x8_64, v1);
    v3 = *(uint64_u *)a2;
    if (v3 != 0) {
        for (;;) {
            v4 = v2->f0x60_16;
            if (v4 == 0) goto continue_b9;
            v5 = (struct s_14557c220_33 *)v2->f0x58_64;
            v6 = v4;
            v7 = v5;
            for (;;) {
                v8 = v6 >> 1;
                v9 = (void *)v7 + (v8 << 4);
                v10 = *(uint32_u *)v9 > 0xa5434113;
                v6 = v10 ? v8 : ~v8 + v6;
                v11 = (struct s_14557c220_33 *)(v10 ? (uint64_t)v7 : (uint64_t)v9 + 16);
                if ((int64_t)v6 > 0) {
                    v7 = v11;
                } else {
                    break;
                }
            }
            if ((uint64_t)v11 == (uint64_t)v5 + ((uint32_t)v4 << 4) || v11->f0x0_32 != 0xa5434114) goto continue_b9;
            v12 = v11->f0x8_64;
            if (v12 != 0) {
                ((fn_t)*(uint64_u *)(v12 + 8))(v3, v11, v6, v7);
            }
        continue_b9:
            v2 = (struct s_14557c220_32 *)v2->f0x8_64;
            if (v2 == NULL) {
                return v1 != 0;
            }
        }
    }
    do {
        v13 = v2->f0x60_16;
        if (v13 == 0) goto continue_b18;
        v14 = (struct s_14557c220_33 *)v2->f0x58_64;
        v15 = v13;
        v16 = v14;
        for (;;) {
            v17 = v15 >> 1;
            v18 = (void *)v16 + (v17 << 4);
            v19 = *(uint32_u *)v18 > 0xa5434113;
            v15 = v19 ? v17 : ~v17 + v15;
            v20 = (struct s_14557c220_33 *)(v19 ? (uint64_t)v16 : (uint64_t)v18 + 16);
            if ((int64_t)v15 > 0) {
                v16 = v20;
            } else {
                break;
            }
        }
        v21 = (void *)v14 + ((uint32_t)v13 << 4);
        if (v20 == v21 || v20->f0x0_32 != 0xa5434114) goto continue_b18;
        v22 = v20->f0x8_64;
        if (v22 != 0) {
            ((fn_t)*(uint64_u *)(v22 + 8))(v21, v20, v15, v16);
        }
    continue_b18:
        v2 = (struct s_14557c220_32 *)v2->f0x8_64;
    } while (v2 != NULL);
    return v1 != 0;
}
