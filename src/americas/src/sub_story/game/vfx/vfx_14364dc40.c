#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364dc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_146483610__vf6(uint64_t a1, struct s_14364dc40_1 *a2)
{
    struct s_14364dc40_32 *v1;
    struct s_14364dc40_33 *v2;
    struct s_14364dc40_36 *v3;
    struct s_14364dc40_37 *v4;
    uint32_t v5, v10, v12;
    void *v6, *v13;
    uint64_t v7, v8, v14, v15;
    struct s_14364dc40_35 *v9;
    struct s_14364dc40_34 *v11;

    v1 = (struct s_14364dc40_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14364dc40_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14364dc40_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14364dc40_37 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x6c0b56e7)   != 0) {
                        v10 = v9->f0x24_32 | v9->f0x20_32;
                        return v10 != 0;
                    }
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b17:
            v4 = (struct s_14364dc40_37 *)v4->f0x28_64;
        } while (v4 != NULL);
        return 0;
    }
    v11 = (struct s_14364dc40_34 *)v2->f0x20_64;
    do {
        v12 = v11->f0xc_32;
        if (v12 == 0) goto continue_b8;
        v13 = (void *)v11->f0x10_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        do {
            v9 = *(ptr_u *)(v13 + v15);
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x6c0b56e7)   != 0) {
                    v10 = v9->f0x24_32 | v9->f0x20_32;
                    return v10 != 0;
                }
            }
            v15 = v15 + 8;
        } while (v14 != v15);
    continue_b8:
        v11 = (struct s_14364dc40_34 *)v11->f0x28_64;
    } while (v11 != NULL);
    return 0;
}
