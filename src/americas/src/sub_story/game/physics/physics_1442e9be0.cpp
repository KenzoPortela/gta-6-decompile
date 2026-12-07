#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e9be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/physics/physics_1442e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465caf50::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442e9be0_32 *v1;
    struct s_1442e9be0_33 *v2;
    struct s_1442e9be0_34 *v3;
    uint32_t v4, v12;
    void *v5, *v8, *v13;
    uint64_t v6, v7, v9, v14, v15;
    struct s_1442e9be0_35 *v10;
    struct s_1442e9be0_36 *v11;

    v1 = (struct s_1442e9be0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e9be0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442e9be0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(((char *)(v5)) + v7);
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                            v9 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(v8)) + 32)));
                            return (uint8_t)v9 == this->f0x10_8;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442e9be0_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v10 = (struct s_1442e9be0_35 *)v1->f0x10_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1442e9be0_36 *)v10->f0x20_64;
    for (;;) {
        v12 = v11->f0xc_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v13)) + v15);
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                        v9 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(v8)) + 32)));
                        return (uint8_t)v9 == this->f0x10_8;
                    }
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        }
        v11 = (struct s_1442e9be0_36 *)v11->f0x28_64;
        if (v11 == NULL) {
            return 0;
        }
    }
}
