#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e4e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_146610a90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420e4e60_32 *v1;
    struct s_1420e4e60_33 *v2;
    struct s_1420e4e60_34 *v3;
    uint32_t v4, v6, v7, v13, v15, v16;
    struct s_1420e4e60_36 *v5;
    void *v8, *v17;
    struct s_1420e4e60_37 *v9;
    struct s_1420e4e60_38 *v10;
    struct s_1420e4e60_40 *v11;
    struct s_1420e4e60_35 *v12;
    struct s_1420e4e60_41 *v14;
    struct s_1420e4e60_42 *v18;
    struct s_1420e4e60_43 *v19;
    struct s_1420e4e60_45 *v20;

    v1 = (struct s_1420e4e60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = (struct s_1420e4e60_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        rsi = 0;
        return rsi;
    }
    v3 = (struct s_1420e4e60_34 *)v2->f0x88_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (struct s_1420e4e60_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                        if (v9 != NULL) {
                            v10 = (struct s_1420e4e60_38 *)v9->f0x780_64;
                            if (v10 != NULL) {
                                rsi = (rsi & 0xffffffffffffff00) | 1;
                                if (*(uint32_u *)(v10->f0x28_64 + 4) == 7) {
                                    return rsi;
                                }
                                v11 = (struct s_1420e4e60_40 *)v10->f0x10_64;
                                if (v11 != NULL && v11->f0x4_32 == 7) {
                                    if ((uint8_t)sub_1450aae20(v10->f0xc4_32) != 0) {
                                        return rsi;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_1420e4e60_35 *)v2->f0xb0_64;
    if (v12 == NULL) {
        rsi = 0;
        return rsi;
    }
    v13 = v12->f0x18_32;
    if (v13 == 0x1ffff) {
        rsi = 0;
        return rsi;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0) {
        rsi = 0;
        return rsi;
    }
    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        rsi = 0;
        return rsi;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        rsi = 0;
        return rsi;
    }
    v18 = (struct s_1420e4e60_42 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
    if (v18 == NULL) {
        rsi = 0;
        return rsi;
    }
    v19 = (struct s_1420e4e60_43 *)v18->f0x780_64;
    if (v19 == NULL) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(v19->f0x28_64 + 4) == 7) {
        return rsi;
    }
    v20 = (struct s_1420e4e60_45 *)v19->f0x10_64;
    if (v20 != NULL && v20->f0x4_32 == 7) {
        if ((uint8_t)sub_1450aae20(v19->f0xc4_32) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}
