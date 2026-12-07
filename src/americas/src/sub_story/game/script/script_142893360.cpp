#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142893360.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/script/script_142893320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct class_1462fa990 *class_1462fa990::ctor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1462fa990_vtbl *)((void *)&g_1462fa990));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(v1)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_1462fa990 *class_1462fa990::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1462fa990::vf1()
{
    uint64_t v1, v9, v10;
    struct s_1428933e0_32 *v2;
    uint16_t v3, v5, v8;
    void *v4, *v6, *v7;
    uint32_t v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    sub_142893590(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400095e0_32 *)(*(uint64_u *)&g_149dc5c28 + 160)));
    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)))));
    v2 = ((struct s_14130cb40_39 *)(*(ptr_u *)&g_149dc5c28));
    v3 = v2->f0xb8_16;
    if (this->f0x22_16 >= v3) {
        if (v3 == 0) {
            return v1;
        }
        v4 = (void *)this->f0x18_64;
    } else {
        v5 = this->f0x20_16;
        v6 = (void *)this->f0x18_64;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        if (v5 != 0) {
            memcpy(v4, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0x22_16 = v3;
        this->f0x18_64 = (uint64_t)v4;
    }
    v7 = (void *)v2->f0xb0_64;
    v8 = this->f0x20_16;
    v9 = 0;
    do {
        v10 = v9 + 1;
        *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)(v8 + v9) << 2)) = *(uint32_u *)(((char *)(v7)) + (v9 << 2));
        v9 = v10;
    } while (v3 != v9);
    v11 = v8 + (uint32_t)v10;
    this->f0x20_16 = v11;
    return v11;
}

void *class_1462fa990::vf2()
{
    struct s_1428934d0_32 *v1;
    uint64_t v2;
    uint16_t v3, v6;
    void *v4;
    uint32_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    sub_142893590(((struct s_1400598b0_0 *)(*(uint64_u *)&g_149dc5c28 + 160)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
    v1 = ((struct s_1428934d0_32 *)(*(ptr_u *)&g_149dc5c28));
    v2 = v1->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0xb0_64 = 0;
    v1->f0xb8_32 = 0;
    v3 = this->f0x20_16;
    v4 = (void *)sub_144d9c140(4, 4);
    v1->f0xba_16 = 1;
    v1->f0xb0_64 = (uint64_t)v4;
    if (v3 != 1) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)this->f0x18_64;
    }
    v6 = v1->f0xb8_16;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)v6 << 2)) = v5;
    v1->f0xb8_16 = v6 + 1;
    return v4;
}

struct class_14659e650 *class_1462fa990__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692d068));
}

struct s_142893590_0 *sub_142893590(struct s_142893590_0 *a1, struct s_142893590_1 *a2)
{
    uint32_t v1, v2, v22, v23, v24, v37, v41, v42, v43, v44, v45, v50;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v34, *v38, *v46, *v48;
    uint64_t v4, v5, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v40, v47, v51;
    uint128_t v49;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = a1->f0x0_32;
    }
    a1->f0x4_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 <= v2 * 1392 / 100) {
        v23 = v22;
    } else {
        if (v22 < 14) {
            v24 = 1;
        } else {
            v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v26 = (v25 >> 1) | v25;
            v27 = (v26 >> 2) | v26;
            v28 = (v27 >> 4) | v27;
            v29 = (v28 >> 8) | v28;
            v30 = (v29 >> 16) | v29;
            v24 = (((v30 >> 32) | v30) + 1) >> 4;
        }
        if (v2 >= v24) {
            v31 = v2;
        } else {
            v32 = a1->f0x8_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            v31 = v24;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v33 = sub_144d9c140(16, (v31 << 4) + (v31 << 7));
            a1->f0x8_64 = v33;
            if (v33 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v24;
        }
        v34 = (void *)a1->f0x8_64;
        v35 = (v31 << 4) + (v31 << 7);
        v36 = 0;
        do {
            *(uint64_u *)(((char *)(v34)) + v36) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v34)) + v36 + 8) = 0x8080808080808080;
            v36 = v36 + 144;
        } while (v35 != v36);
        v23 = a2->f0x4_32;
    }
    if (v23 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)a2->f0x8_64;
        do {
            v39 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + v39))) goto continue_b57;
                v40 = (uint64_t)v38 + (v39 << 3) + 16;
                v41 = *(uint32_u *)v40;
                v42 = a1->f0x0_32 - 1;
                v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                v45 = (v44 >> 16) ^ v44;
                v46 = (void *)a1->f0x8_64;
                v47 = (v45 >> 7) & v42;
                for (;;) {
                    v48 = ((char *)(v46)) + v47 * 144;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                    if (v50 != 0) break;
                    v47 = ((uint32_t)v47 + 1) & v42;
                }
                v51 = ctz32(v50);
                *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v45 & 0x7f;
                *(uint64_u *)(((char *)(v48)) + (v51 << 3) + 16) = *(uint64_u *)v40;
                v23 = v23 - 1;
            continue_b57:
                v39 = v39 + 1;
            } while (v39 != 16);
            v38 = ((char *)(v38)) + 144;
        } while (v23 != 0);
        v37 = a2->f0x4_32;
    }
    a1->f0x4_32 = v37;
    return a1;
}

void class_1462fa990::dtor()
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1462fa990_vtbl *)((void *)&g_1462fa990));
    sub_140f16640(((struct s_1400598b0_0 *)(v1)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(v1)));
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_64 = 0;
    return;
}
