#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba4bb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f50.h"
#include "americas/src/sub_story/game/animation/animation_1423cb290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"

uint64_t class_1461ced80::vf7(uint32_t a2)
{
    struct s_140ba4bb0_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v14, v16, v17, v21, v24, v25;
    struct s_140ba4bb0_33 *v4;
    struct s_1423cb350_2 *v5;
    void *v8, *v12, *v13, *v18, *v27, *v28;
    uint64_t v10, v11, v19, v20, v23, v26;
    struct s_140ba4bb0_34 *v15;
    struct s_140ba4bb0_35 *v22;
    uint8_t local_50[16];

    if (this->f0x2a0_8 == 0) {
        *(uint64_u *)local_50 = *(uint64_u *)(((char *)(sub_144d9eda0())) + 0x169a0);
        *(uint64_u *)&local_50[8] = 0x40000;
        sub_140ba4f50(((char *)((void *)this)) + 672, local_50);
    }
    v1 = (struct s_140ba4bb0_32 *)sub_144da24a0(this, a2);
    v2 = v1->f0x24_32;
    v3 = v1->f0x28_32;
    v4 = (struct s_140ba4bb0_33 *)v1->f0x0_64;
    v5 = (struct s_1423cb350_2 *)v4->f0x28_64;
    v1->f0x24_32 = (v2 & 0xffff7fff) | ((uint32_t)((v4->f0xa0_8 & 0xfe) == 2) << 15);
    if ((v2 & 0xc00) != 1024) {
        sub_1423cb290(this, a2, ((struct s_1400778c0_32 *)(v1)), v5, ((uint64_t)(v4)));
    } else {
        if (!((v3 >> 11) & 1)) {
            v6 = this->f0x284_32;
            if (v6 == this->f0x280_32) {
                v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
                v9 = this->f0x284_32;
                if (v9 != 0) {
                    memcpy(v8, ((void *)(this->f0x288_64)), (uint64_t)v9 << 4);
                }
                v10 = this->f0x288_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x288_64 = (uint64_t)v8;
                this->f0x280_32 = v7;
                v11 = this->f0x284_32;
            } else {
                v11 = v6;
                v8 = (void *)this->f0x288_64;
            }
            this->f0x284_32 = v11 + 1;
            v12 = ((char *)(v8)) + ((uint64_t)(uint32_t)v11 << 4);
            *(uint32_u *)v12 = a2;
            *(ptr_u *)(((char *)(v12)) + 8) = v5;
        }
        v13 = (void *)v1->f0x10_64;
        v14 = v1->f0x20_32;
        v15 = (struct s_140ba4bb0_34 *)sub_144feb2b0(v13, (uint8_t)v14);
        if (v15 != NULL) {
            v15->f0x24_8 = v15->f0x24_8 + 1;
            v13 = (void *)v1->f0x10_64;
            v16 = v1->f0x20_32;
        } else {
            v16 = v14;
        }
        sub_1452a0090(v13, v16, ((struct s_140163e40_32 *)(local_50)));
        v17 = *(uint32_u *)&local_50[8];
        if (v17 != 0) {
            v18 = *(ptr_u *)local_50;
            v19 = (uint64_t)v17 << 2;
            v20 = 0;
            do {
                v21 = *(uint32_u *)(((char *)(v18)) + v20);
                if ((~v21 & 0x3fffff) == 0) goto continue_b12;
                v22 = (struct s_140ba4bb0_35 *)sub_144da24a0(this, v21);
                if (v22 != NULL) {
                    v22->f0x24_8 = v22->f0x24_8 + 1;
                }
            continue_b12:
                v20 = v20 + 4;
            } while (v19 != v20);
        }
        v23 = sub_140ba4e10(this, a2, v1);
        if ((v3 & 0x2ada0) != 0) {
            return v23;
        }
    }
    v24 = this->f0x294_32;
    if (v24 == this->f0x290_32) {
        v25 = v24 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456f42f0)(((char *)((void *)this)) + 656, (v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
        v26 = this->f0x294_32;
    } else {
        v26 = v24;
    }
    v27 = (void *)this->f0x298_64;
    v23 = (uint64_t)(uint32_t)v26 << 4;
    this->f0x294_32 = v26 + 1;
    v28 = ((char *)(v27)) + v23;
    *(uint32_u *)v28 = a2;
    *(ptr_u *)(((char *)(v28)) + 8) = v5;
    return v23;
}

int16_t sub_140ba4e10(struct class_1461ced80 *a1, uint32_t a2, struct s_140ba4e10_2 *a3)
{
    struct s_140ba4e10_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v16;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10, *v13, *v15;
    uint16_t v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475287e0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = (a3->f0x24_32 >> 17) & 3;
            *(uint32_u *)v10 = a2;
            *(uint32_u *)(((char *)(v10)) + 4) = v11;
            *(ptr_u *)(a3->f0x0_64 + 24) = v10;
            v12 = a1->f0xc0_16;
            v13 = (void *)a1->f0xb8_64;
            if (v12 == a1->f0xc2_16) {
                v14 = (uint64_t)v12 << 3;
                v15 = (void *)sub_144d9c140(8, v14 + 128);
                memcpy(v15, v13, v14);
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                a1->f0xc2_16 = v12 + 16;
                a1->f0xb8_64 = (uint64_t)v15;
                v16 = a1->f0xc0_16;
                v13 = v15;
            } else {
                v16 = v12;
            }
            a1->f0xc0_16 = v16 + 1;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v16 << 3)) = v10;
            return v16;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
