#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141287bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

struct class_14626b050 *class_14626b050::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint32_t v1, v6, v8, v12, v15, v16, v17, v20;
    uint64_t v2, v21;
    void *v3, *v18;
    uint8_t v4, v5, v9, v10, v11;
    struct s_141287bf0_32 *v7;
    struct s_141287bf0_35 *v13;
    struct s_141287bf0_33 *v14;
    struct s_141287bf0_34 *v19;
    uint128_t local_68;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    v4 = a9;
    v5 = a6;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626b050_vtbl *)((void *)&g_14626b050));
    this->f0x130_32 = 0x1ffff;
    if (v2 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v8 = (uint32_t)((v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0x130_32 = v6;
    v9 = a10;
    v10 = a11;
    *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)v3;
    this->f0x150_32 = v1;
    this->f0x158_8 = v5;
    this->f0x159_8 = 1;
    this->f0x15a_8 = v4;
    this->f0x15b_8 = v9;
    this->f0x15c_8 = v10;
    this->f0x10_32 = 165;
    ((void (*)(FD_ANYARGS))sub_141287e10)(__noarg);
    local_68 = *(uint128_t *)a4;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_68, a2, a3);
    this->f0x154_32 = 323;
    v11 = 1;
    v12 = this->f0x130_32;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((v12 ^ v16) > 0x1ffff) {
            v13 = NULL;
        } else {
            v17 = v14->f0x30_32;
            if ((v16 & v17) != v17) {
                v13 = NULL;
            } else {
                v18 = (void *)v14->f0x0_64;
                if (v18 == NULL) {
                    v13 = NULL;
                } else {
                    v19 = ((struct s_141287bf0_34 *)(*(ptr_u *)(((char *)(v18)) + v15 * v14->f0x8_32 + 40)));
                    if (v19 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_141287bf0_35 *)v19->f0x28_64;
                        if (v13 != NULL) {
                            if ((*(uint8_t *)(v13->f0x10_64 + 845) & 0x20) != 0) {
                                this->f0x154_32 = 186;
                                v20 = *(uint32_u *)(v13->f0x10_64 + 1060);
                                this->f0x160_32 = v20;
                                return this;
                            }
                            v11 = 0;
                        }
                    }
                }
            }
        }
    }
    v21 = sub_144ef6280(a2->f0x9c_32);
    if (v21 != 0) {
        if ((*(uint8_t *)(v21 + 117) & 0x40) != 0 || (*(uint8_t *)(v21 + 257) & 0x40) != 0 || (*(uint8_t *)(v21 + 51) & 1) != 0 || (*(uint8_t *)(v21 + 191) & 1) != 0) {
            this->f0x154_32 = 127;
        }
    }
    if (v11 != 0) {
        v20 = 0x3f800000;
        this->f0x160_32 = v20;
        return this;
    }
    v20 = *(uint32_u *)(v13->f0x10_64 + 1060);
    this->f0x160_32 = v20;
    return this;
}

void sub_141287e10(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    (void)(atomic_xchg32((uint64_t)&g_1477bbdb0, v1));
    return;
}
