#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"

uint64_t class_14647ebb0::vf1()
{
    struct s_1400535c0_32 *v1;
    struct s_1400535c0_33 *v2;
    uint32_t v3, v9, v18;
    void *v4, *v10, *v12, *v15, *v17, *v19, *v20;
    uint64_t v5, v6, v13, v14, v21;
    struct s_1400535c0_34 *v7;
    struct s_1400535c0_35 *v8;
    struct s_1400535c0_36 *v11;
    struct s_1400535c0_37 *v16;
    uint8_t local_48[12];

    v1 = (struct s_1400535c0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_1400535c0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b16;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b15;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   != 0) {
                    sub_145304c50(((struct class_1465c6350 *)(v7)), ((void *)(this->f0x40_64)));
                    sub_145304c60(((struct class_1465c6350 *)(v7)), ((void *)(*(uint64_u *)(this->f0x40_64 + 24))));
                    goto L_b7;
                }
            continue_b15:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b16:
            v2 = (struct s_1400535c0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b7:
    v8 = (struct s_1400535c0_35 *)this->f0x8_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x1c0_32;
    }
    v10 = (void *)this->f0x38_64;
    *(ptr_u *)local_48 = v10;
    *(uint32_u *)&local_48[8] = v9;
    if (this->f0x24_32 == 0) {
        return (uint64_t)v10;
    }
    v11 = (struct s_1400535c0_36 *)this->f0x30_64;
    v12 = (void *)this->f0x28_64;
    do {
        v13 = v11->f0x8_64 + (uint64_t)*(uint32_u *)(((char *)(v12)) + 16) * 104;
        ((fn_t)*(uint64_u *)(v13 + 80))((v13 + 15) & 0xfffffffffffffff0, v12, local_48);
        if (*(uint32_u *)(((char *)(v12)) + 4) == 0) {
            v14 = this->f0x24_32;
            v15 = (void *)this->f0x28_64;
            v16 = ((struct s_140003340_34 *)(((char *)(v12)) + 24));
            v17 = ((char *)(v15)) + v14 * 24;
            if (v16 != v17) {
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v16)) - 24)), ((struct s_14082a380_0 *)(v16)));
                    *(uint32_u *)(((char *)((void *)v16)) - 8) = v16->f0x10_32;
                    v16 = ((struct s_140003340_34 *)(((char *)((void *)v16)) + 24));
                } while (v16 != v17);
                v14 = this->f0x24_32;
                v15 = (void *)this->f0x28_64;
            }
            v18 = (uint32_t)v14 - 1;
            this->f0x24_32 = v18;
            v19 = ((char *)(v15)) + (uint64_t)v18 * 24;
            *(uint32_u *)(((char *)(v19)) + 4) = 0;
            v20 = ((char *)(v19)) + 8;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)v19 = 0;
            *(uint64_u *)v20 = 0;
        } else {
            v12 = ((char *)(v12)) + 24;
        }
        v10 = (void *)((uint64_t)this->f0x24_32 * 24 + this->f0x28_64);
    } while (v12 != v10);
    return (uint64_t)v10;
}
