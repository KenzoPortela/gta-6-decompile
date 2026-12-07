#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086fd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"

int32_t class_1462ea990::vf11(struct s_1400016d0_33 *a2, uint8_t a3, uint32_t a4)
{
    struct s_14086fd60_32 *v1;
    uint8_t v2, v13, v16, v17, v23;
    struct s_14086fd60_33 *v3;
    uint32_t v4, v5, v7, v9, v10, v11, v14, v18, v19, v20;
    uint64_t v6, v12;
    struct s_14086fd60_34 *v8;
    void *v15, *v21, *v22;

    v1 = (struct s_14086fd60_32 *)sub_14512aa90(a2, a2, ((void *)(a3)), a4);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)v2 & 0x1f;
        v5 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v3->f0x28_64 + v6) << 5;
        this->f0x170_32 = (v4 << 17) | (v7 & 0xffc00000) | v5;
        if (v5 == 0x1ffff) {
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            if (v8 != NULL) {
                v9 = v7 >> 22;
                v10 = *(uint32_u *)(v8->f0x28_64 + v6);
                v11 = (v10 >> 17) & 0x3ff;
                if (v11 != v9) {
                    v12 = v11;
                    v13 = 0;
                } else {
                    v14 = v8->f0x30_32;
                    if ((v10 & v14) != v14) {
                        v12 = v14;
                        v13 = 0;
                    } else {
                        v15 = (void *)v8->f0x0_64;
                        if (v15 == NULL) {
                            v12 = v14;
                            v13 = 0;
                        } else {
                            v12 = v8->f0x8_32 * v5;
                            v13 = *(uint8_t *)(((char *)(v15)) + v12 + 48) == 2;
                        }
                    }
                }
                v16 = (this->f0x5c_8 & 0xfe) | v13;
                v17 = v16;
                this->f0x5c_8 = v16;
                v18 = *(uint32_u *)(v8->f0x28_64 + v6);
                if (((v18 >> 17) & 0x3ff) != v9 || (v19 = v8->f0x30_32, (v18 & v19) != v19)) {
                    v20 = 0;
                    v21 = ((char *)((void *)this)) + 92;
                    *(uint8_t *)v21 = (v17 & 0xfd) | (uint8_t)v20;
                    return v20;
                }
                v22 = (void *)v8->f0x0_64;
                if (v22 == NULL) {
                    v20 = 0;
                    v21 = ((char *)((void *)this)) + 92;
                    *(uint8_t *)v21 = (v17 & 0xfd) | (uint8_t)v20;
                    return v20;
                }
                v20 = (uint8_t)((*(uint8_t *)(((char *)(v22)) + v5 * v8->f0x8_32 + 48) == 3) << 1);
                v21 = ((char *)((void *)this)) + 92;
                *(uint8_t *)v21 = (v17 & 0xfd) | (uint8_t)v20;
                return v20;
            }
        }
    } else {
        this->f0x170_32 = 0x1ffff;
    }
    v23 = this->f0x5c_8 & 0xfe;
    this->f0x5c_8 = v23;
    v17 = v23;
    v20 = 0;
    v21 = ((char *)((void *)this)) + 92;
    *(uint8_t *)v21 = (v17 & 0xfd) | (uint8_t)v20;
    return v20;
}
