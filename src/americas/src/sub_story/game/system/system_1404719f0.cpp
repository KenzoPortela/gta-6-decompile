#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/task/ai_141739920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463d0f20__vf2(uint64_t a1, uint32_t a2)
{
    return sub_140471b80(((struct s_140063300_0 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

void class_146488030::vf2()
{
    uint64_t v1, v6, v8, v9, v10;
    int32_t v2, v3, v14;
    void *v4, *v5, *v7, *v11, *v12, *v13;

    if (__builtin_expect(!!(this->f0xac_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        v5 = *(ptr_u *)(this->f0xb0_64 + (v1 << 3));
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5, 0x5b6a4971)   == 0) goto continue_b4;
        }
        if (v2 != v3) {
            v6 = v3;
            v7 = v4;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v7 = (void *)sub_144d9c140(4, v6 << 2);
            if (v3 != 0) {
                memcpy(v7, v4, (uint64_t)v3 << 2);
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)v2 << 2)) = v1;
        v2 = v2 + 1;
        v3 = v6;
        v4 = v7;
    continue_b4:
        v8 = this->f0xac_32;
        v1 = v1 + 1;
    } while (v1 < v8);
    if (v2 != 0) {
        v9 = (uint64_t)v2 << 2;
        v10 = 0;
        for (;;) {
            v11 = (void *)this->f0xb0_64;
            v12 = ((char *)(v11)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + v10) << 3);
            v13 = ((char *)(v12)) + 8;
            memmove(v12, v13, ((uint64_t)(((char *)(v11)) + ((uint64_t)(uint32_t)v8 << 3) - (uint64_t)v13)));
            v10 = v10 + 4;
            v14 = this->f0xac_32 - 1;
            this->f0xac_32 = v14;
            if (v9 == v10) break;
            v8 = v14;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

struct s_140003340_34 *class_1464808f0::vf2()
{
    struct s_140471b40_16 *v1;

    v1 = (struct s_140471b40_16 *)this->f0x30_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 0) {
            v1->f0x10_32 = 0xc090afad;
        }
    }
    return v1;
}

int32_t class_14650eeb0::vf2(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)(a3)) + ((uint64_t)a2 << 2);
    *(float_u *)v1 = *(float_u *)v1 + this->f0x8_f32;
    return a2;
}

int32_t sub_140471b80(struct s_140471b80_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v19, *v24, *v30;
    uint32_t v2, v3, v7, v8, v9, v10, v16, v17, v18, v20, v22, v23, v26, v27, v28, v29, v31;
    bool v4;
    uint64_t v6, v11, v12;
    struct s_140471b80_32 *v14;
    struct s_140471b80_33 *v15;
    uint128_t v21, v25;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v1;
        v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v7 = *(uint32_u *)v5 & 0x3fffff;
            if ((uint8_t)(v7 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v7) & v4)) == 0) goto continue_140471bf1;
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 2) * 0xaaaaaaab != -1) {
                return v2;
            }
            break;
        continue_140471bf1:
            v5 = ((char *)(v5)) + 12;
            v6 = v6 - 12;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v2 == a1->f0xe0_32), 0)) {
        v8 = v2 >> 1;
        v9 = (v2 > 1 ? v8 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3), (uint8_t)v8);
        v10 = a1->f0xe4_32;
        if (v10 != 0) {
            memcpy(v1, ((void *)(a1->f0xe8_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xe8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v9;
        v12 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v12 = v2;
    }
    a1->f0xe4_32 = (uint32_t)v12 + 1;
    v13 = ((char *)(v1)) + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(((char *)(v13)) + 4) = (uint32_t)sub_141739920((uint32_t)a2);
    v14 = (struct s_140471b80_32 *)sub_14003b530(((struct class_146306520 *)(&g_1493f3668)), (uint32_t)a2);
    v15 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14800a0f0));
    v16 = v15->f0x48_32;
    if (v16 == 0) {
        v17 = 0;
        *(uint8_t *)(((char *)(v13)) + 8) = v17;
        return v17;
    }
    v18 = v14->f0x8_32;
    v19 = (void *)v15->f0x50_64;
    v20 = v16 - 1;
    v21 = (uint8_t)v18 & 0x7f;
    v22 = v18 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v19)) + (uint64_t)v23 * 144;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v18) goto continue_140471c98;
                v29 = (v23 << 4) | v28;
                if (v29 == -1) {
                    v17 = 0;
                    *(uint8_t *)(((char *)(v13)) + 8) = v17;
                    return v17;
                }
                v30 = ((char *)(v19)) + (uint64_t)(v29 >> 4) * 144;
                v17 = ((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v30)) + ((uint64_t)(v28 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v13)) + 8) = v17;
                return v17;
            continue_140471c98:
                v31 = (v27 - 1) & v27;
                v27 = v31;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    v17 = 0;
    *(uint8_t *)(((char *)(v13)) + 8) = v17;
    return v17;
}
