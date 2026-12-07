#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428868c0.h"
#include "americas/src/sub_story/game/script/script_14293f430.h"
#include "americas/src/sub_story/game/script/script_14293f9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fae50 *class_1462fae50::ctor()
{
    void *v1;

    this->vt = ((struct class_1462fae50_vtbl *)((void *)&g_1462fae50));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(v1)));
    return this;
}

struct class_1462fae50 *class_1462fae50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1462fae50::vf1()
{
    struct s_142886960_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint64_t v6, v7;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14aae3828));
    v2 = this->f0x8_32;
    v3 = v1->f0x4_32;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0x10_64;
        v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 144;
        } while (v6 != v7);
        v4 = this->f0x8_32 * 1392 / 100;
    }
    this->f0xc_32 = 0;
    if (v4 < v3) {
        sub_142886c20(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 8)), v3);
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_142886d90;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)this;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_14293f9b0(((struct s_1400262f0_0 *)(v1)), ((struct s_140007b80_0 *)(local_30)));
}

void class_1462fae50::vf2()
{
    struct s_14087d240_0 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8;
    uint64_t v6, v10;
    struct s_142886ae0_32 *v7;
    bool v9;

    v1 = ((struct s_1400598b0_0 *)(*(ptr_u *)&g_14aae3828));
    if (v1 == NULL) {
        return;
    }
    sub_14087d240(v1);
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x8_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        return;
    }
    v7 = ((struct s_140063cc0_0 *)(((char *)(v2)) + (v6 + 16)));
    do {
        sub_14293f430(v1, v7->f0x0_32, v7->f0x4_8, v7->f0x5_8);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b17;
        }
        v8 = v4 + 1;
        for (;;) {
            v9 = v8 == v3;
            if (v8 >= v3) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) goto continue_b17;
            v8 = v8 + 1;
        }
        v8 = v3;
    continue_b17:
        v10 = (uint64_t)(v8 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v8 & 0xf) << 3);
        v7 = (struct s_142886ae0_32 *)(v10 + 16);
        v4 = v8;
    } while (v10 != (uint64_t)(this->f0x8_32 & 0xfffffff) * 144 + this->f0x10_64);
    return;
}

struct class_14659e650 *class_1462fae50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146932eb8));
}

void sub_142886c20(struct s_142886c20_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v19, *v22;
    uint32_t v2, v18, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v21, v25;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (uint64_t)v14 + (v15 << 3) + 16;
            v18 = *(uint32_u *)v17;
            v19 = (void *)a1->f0x8_64;
            v20 = a1->f0x0_32 - 1;
            v21 = (v18 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v19)) + v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v18 & 0x7f;
            *(uint64_u *)(((char *)(v22)) + (v25 << 3) + 16) = *(uint64_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = ((char *)(v14)) + 144;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int32_t sub_142886d90(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142886d90_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26,
        v27;
    uint8_t v3;
    void *v5, *v8, *v24;
    uint128_t v9;
    uint64_t v17, v28, v29;

    v1 = ((struct s_14000cce0_41 *)(*(ptr_u *)a1));
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v4 = v1->f0x8_32;
        if (v4 != 0) {
            v5 = (void *)v1->f0x10_64;
            v6 = v4 - 1;
            v7 = v2 & v6;
            for (;;) {
                v8 = ((char *)(v5)) + (uint64_t)v7 * 144;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != a2) goto continue_142886e10;
                        v13 = v7 << 4;
                        v14 = v4 << 4;
                        v15 = v12 | v13;
                        if (v15 == v14) {
                            return (uint64_t)v13;
                        }
                        v16 = v14 - 1;
                        v17 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v17 >> 4) * 144 + ((uint32_t)v17 & 0xf)))) {
                                return 0;
                            }
                            if (v16 != (uint32_t)v17) {
                                v17 = (uint32_t)(v17 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_142886e10:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v6;
            }
            v20 = v1->f0xc_32;
            if (v20 == v4 * 1392 / 100) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v8)) + v22) = v3;
            v1->f0xc_32 = v1->f0xc_32 + 1;
            v23 = (v7 << 4) | v22;
            v24 = (void *)v1->f0x10_64;
            v25 = v1->f0x8_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v28 = v26 & 0xf;
            v29 = (uint64_t)v24 + (uint64_t)(v26 >> 4) * 144 + (v28 << 3);
            *(uint32_u *)(v29 + 16) = a2;
            *(uint16_u *)(v29 + 20) = a4 | ((uint32_t)a3 << 8);
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142886c20(((struct s_1400598b0_0 *)(((char *)((void *)v1)) + 8)), v21 << 1);
    }
    return v28;
}

void class_1462fae50::dtor()
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1462fae50_vtbl *)((void *)&g_1462fae50));
    sub_14087d240(((struct s_1400598b0_0 *)(v1)));
    sub_14087d240(((struct s_1400598b0_0 *)(v1)));
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    return;
}
