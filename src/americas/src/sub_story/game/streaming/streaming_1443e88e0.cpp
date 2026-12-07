#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e88e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int32_t class_14661f8d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e88e0_32 *v1;
    struct s_1443e88e0_33 *v2;
    struct s_1443e88e0_34 *v3;
    struct s_1443e88e0_35 *v4;
    uint32_t v5, v6, v8, v12, v17, v21;
    struct s_1443e88e0_36 *v7;
    struct s_1443e88e0_39 *v9;
    struct s_1443e88e0_38 *v10;
    struct s_1443e88e0_40 *v11;
    uint16_t v13, v18;
    uint64_t v14, v16, v20;
    void *v15, *v19;

    v1 = (struct s_1443e88e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1443e88e0_33 *)sub_144eaa5a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443e88e0_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443e88e0_35 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2->f0x14_32;
    if (v5 == -1) {
        v6 = *(uint32_u *)(v4->f0x10_64 + 40);
    } else if (v5 >= v4->f0x118_16) {
        v6 = *(uint32_u *)(v4->f0x10_64 + 40);
    } else {
        v7 = ((struct s_1443e88e0_36 *)(*(ptr_u *)(v4->f0x110_64 + ((uint64_t)v5 << 3))));
        if (v7 == NULL) {
            v6 = *(uint32_u *)(v4->f0x10_64 + 40);
        } else {
            v8 = *(uint32_u *)(v7->f0x10_64 + 224);
            if (v8 != 0) {
                v6 = v8;
            } else {
                v6 = *(uint32_u *)(v4->f0x10_64 + 40);
            }
        }
    }
    if (v6 != 3) {
        return 0;
    }
    v9 = (struct s_1443e88e0_39 *)sub_1406bc060(v2);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1443e88e0_38 *)v4->f0x10_64;
    if ((~v10->f0x348_32 & this->f0x14_32) != 0 || (~v10->f0x34c_32 & this->f0x18_32) != 0 || (~v10->f0x350_32 & this->f0x1c_32) != 0) {
        return 0;
    }
    if ((~v10->f0x354_32 & this->f0x20_32) != 0 || (~v10->f0x358_32 & this->f0x24_32) != 0 || (~v10->f0x35c_32 & this->f0x28_32) != 0 || (~v10->f0x360_32 & this->f0x2c_32) != 0 || (~v10->f0x364_32 & this->f0x30_32) != 0 || (~v10->f0x368_32 & this->f0x34_32) != 0) {
        return 0;
    }
    v11 = (struct s_1443e88e0_40 *)v9->f0x10_64;
    if ((~v11->f0x168_32 & this->f0x38_32) != 0 || (~v11->f0x16c_32 & this->f0x3c_32) != 0) {
        return 0;
    }
    v12 = ~v11->f0x170_32 & this->f0x40_32;
    if (v12 != 0) {
        return 0;
    }
    v13 = this->f0x50_16;
    if (v13 == 0) {
        v14 = v12;
    } else {
        v15 = (void *)this->f0x48_64;
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)(((char *)(v15)) + (v16 << 2));
            if (v17 != 0 && v4->f0x20_32 == v17) {
                v14 = v17;
                break;
            }
            v16 = v16 + 1;
            if (v13 == v16) {
                return 0;
            }
        }
    }
    v18 = this->f0x60_16;
    if (v18 == 0) {
        return (v14 & 0xffffffffffffff00) | 1;
    }
    v19 = (void *)this->f0x58_64;
    v20 = 0;
    do {
        v21 = *(uint32_u *)(((char *)(v19)) + (v20 << 2));
        if (v21 != 0 && v9->f0x20_32 == v21) {
            v14 = v21;
            return (v14 & 0xffffffffffffff00) | 1;
        }
        v20 = v20 + 1;
    } while (v18 != v20);
    return 0;
}
