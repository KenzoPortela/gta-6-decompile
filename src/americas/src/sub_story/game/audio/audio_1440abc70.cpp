#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

int32_t class_1465a2830::vf4(struct s_1400095e0_35 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    uint8_t v5;
    uint8_t local_20[12];

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x20_64;
    v2 = a2->f0x20_64;
    v3 = v1 + (uint64_t)this + 32;
    v4 = v2 + (uint64_t)a2 + 32;
    if (*(uint32_u *)v3 != *(uint32_u *)v4) {
        return 0;
    }
    v5 = *(uint8_t *)((v1 == 1 ? 0 : v3) + 4);
    if (v5 != *(uint8_t *)((v2 == 1 ? 0 : v4) + 4)) {
        return 0;
    }
    *(ptr_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = 0;
    if (v5 > 5) {
        return 0;
    }
    switch ((uint64_t)v5) {
    case 0:
        v6 = sub_1440abd50(this, ((struct s_1440abd50_1 *)(local_20)));
        break;
    case 1:
        v6 = sub_1440abeb0(this, ((struct s_1440abd50_1 *)(local_20)));
        break;
    case 2:
        v6 = sub_1440ac040(this, ((struct s_1440abd50_1 *)(local_20)));
        break;
    case 3:
        v6 = sub_1440ac1c0(this, ((struct s_1440abd50_1 *)(local_20)));
        break;
    case 4:
        v6 = sub_1440ac340(this, ((struct s_1440abd50_1 *)(local_20)));
        break;
    case 5:
        v6 = sub_1440ac4d0(this, ((struct s_1440abd50_1 *)(local_20)));
        break;
    default:
        __unreachable();
    }
    return v6;
}

int8_t sub_1440abd50(struct class_1465a2830 *a1, struct s_1440abd50_1 *a2)
{
    uint64_t v1, v2, v4, v8, v13, v16, v17, v18;
    int32_t v3, v7, v9, v11, v19, v22;
    struct s_1440abd50_32 *v5;
    uint8_t v6;
    uint128_t v10, v20;
    float v12, v14;
    bool v15, v21;

    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 1;
    }
    v5 = (struct s_1440abd50_32 *)a2->f0x0_64;
    v4 = v1 == 1 ? 0 : v2;
    v6 = *(uint8_t *)(v4 + 5);
    v7 = ((uint64_t)v3 << 2) + 0x100000007;
    v8 = 0;
    v9 = a2->f0x8_32;
    do {
        v10 = sub_145076410(a1, (uint32_t)v8);
        if (v6 == 0) {
            v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v4 + 4) << 3));
            v12 = *(float_u *)((-v11 & (v7 + v11)) + v4 + (v8 << 2));
        } else {
            v12 = as_f32((uint32_t)sub_1401b4bc0(a1, (uint32_t)v8));
        }
        v13 = v9;
        v14 = as_f32((uint32_t)sub_145076410(v5, v9));
        v15 = f32_unordered(v14, as_f32((uint32_t)v10));
        if (f32_lessgreater(v14, as_f32((uint32_t)v10)) || v15) {
            return 0;
        }
        v16 = v5->f0x20_64;
        v17 = v16 + (uint64_t)&v5->f0x20_64;
        v18 = v16 != 1 ? v17 : 0;
        if (*(uint8_t *)(v18 + 5) == 0) {
            v19 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v18 + 4) << 3));
            v20 = *(uint32_u *)((-v19 & ((uint32_t)(((uint64_t)*(uint32_u *)v17 << 2) + 0x100000007) + v19)) + v18 + (v13 << 2));
        } else {
            v20 = ((float (*)(FD_ANYARGS))sub_1401b4bc0)(v5, v9,   &v13);
        }
        v21 = f32_unordered(v12, as_f32((uint32_t)v20));
        if (!f32_lessgreater(v12, as_f32((uint32_t)v20)) && !v21) goto continue_1440abe77;
        return 0;
    continue_1440abe77:
        v22 = v9 + 1;
        v8 = v8 + 1;
        a2->f0x8_32 = v22;
        v9 = v22;
    } while (v3 != v8);
    return 1;
}

int8_t sub_1440abeb0(struct class_1465a2830 *a1, struct s_1440abeb0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v14, v15, v16;
    struct s_1440abeb0_32 *v2, *v8;
    uint32_t v3, v9, v11, v17, v18;
    uint128_t v7;
    struct s_1440abeb0_33 *v10;
    float v12;
    bool v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = sub_145076410(a1, (uint32_t)v4);
        v8 = v1 != 1 ? v2 : NULL;
        if (v8->f0x5_8 == 0) {
            v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
            local_78 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & ((uint32_t)((v5 << 2) + 0x100000007) + v9)) + v6);
        } else {
            sub_1450764d0(a1, ((struct s_14001b8c0_0 *)(&local_78)), (uint32_t)v4);
        }
        v10 = (struct s_1440abeb0_33 *)a2->f0x0_64;
        v11 = a2->f0x8_32;
        v12 = as_f32((uint32_t)sub_145076410(v10, v11));
        v13 = f32_unordered(v12, as_f32((uint32_t)v7));
        if (f32_lessgreater(v12, as_f32((uint32_t)v7)) || v13) {
            return 0;
        }
        v14 = v10->f0x20_64;
        v15 = v14 + (uint64_t)v10 + 32;
        v16 = v14 != 1 ? v15 : 0;
        if (*(uint8_t *)(v16 + 5) == 0) {
            v17 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v16 + 4) << 3));
            local_68 = *(uint128_t *)(((uint64_t)v11 << 4) + ((-v17 & ((uint32_t)(((uint64_t)*(uint32_u *)v15 << 2) + 0x100000007) + v17)) + v16));
        } else {
            sub_1450764d0(v10, ((struct s_14001b8c0_0 *)(&local_68)), v11);
        }
        v18 = movemask32x4(v_fcmp_oeq32x4(local_68, local_78));
        if ((~(uint8_t)v18 & 7) == 0) goto continue_1440abff4;
        return 0;
    continue_1440abff4:
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v4 = v4 + 1;
        v1 = a1->f0x20_64;
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v5 = v2->f0x0_32;
        v6 = v6 + 16;
    } while (v4 < v5);
    return 1;
}

int8_t sub_1440ac040(struct class_1465a2830 *a1, struct s_1440ac040_1 *a2)
{
    uint64_t v1, v4, v5, v6, v14, v15, v16;
    struct s_1440ac040_32 *v2, *v8;
    uint32_t v3, v9, v11, v17;
    uint128_t v7;
    struct s_1440ac040_33 *v10;
    float v12;
    bool v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = sub_145076410(a1, (uint32_t)v4);
        v8 = v1 != 1 ? v2 : NULL;
        if (v8->f0x5_8 == 0) {
            v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
            local_78 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & ((uint32_t)((v5 << 2) + 0x100000007) + v9)) + v6);
        } else {
            sub_1440ac980(a1, &local_78, (uint32_t)v4);
        }
        v10 = (struct s_1440ac040_33 *)a2->f0x0_64;
        v11 = a2->f0x8_32;
        v12 = as_f32((uint32_t)sub_145076410(v10, v11));
        v13 = f32_unordered(v12, as_f32((uint32_t)v7));
        if (f32_lessgreater(v12, as_f32((uint32_t)v7)) || v13) {
            return 0;
        }
        v14 = v10->f0x20_64;
        v15 = v14 + (uint64_t)v10 + 32;
        v16 = v14 != 1 ? v15 : 0;
        if (*(uint8_t *)(v16 + 5) == 0) {
            v17 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v16 + 4) << 3));
            local_68 = *(uint128_t *)(((uint64_t)v11 << 4) + ((-v17 & ((uint32_t)(((uint64_t)*(uint32_u *)v15 << 2) + 0x100000007) + v17)) + v16));
        } else {
            ((void (*)(FD_ANYARGS))sub_1440ac980)(v10, &local_68, v11,   &v16);
        }
        if ((v_fcmp_une32x4(local_68, local_78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_1440ac181;
        return 0;
    continue_1440ac181:
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v4 = v4 + 1;
        v1 = a1->f0x20_64;
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v5 = v2->f0x0_32;
        v6 = v6 + 16;
    } while (v4 < v5);
    return 1;
}

int8_t sub_1440ac1c0(struct class_1465a2830 *a1, struct s_1440ac1c0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v14, v15, v16;
    struct s_1440ac1c0_32 *v2, *v8;
    uint32_t v3, v9, v11, v17;
    uint128_t v7;
    struct s_1440ac1c0_33 *v10;
    float v12;
    bool v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = sub_145076410(a1, (uint32_t)v4);
        v8 = v1 != 1 ? v2 : NULL;
        if (v8->f0x5_8 == 0) {
            v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
            local_78 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & ((uint32_t)((v5 << 2) + 0x100000007) + v9)) + v6);
        } else {
            sub_145076ac0(a1, ((struct s_140303700_1 *)(&local_78)), (uint32_t)v4);
        }
        v10 = (struct s_1440ac1c0_33 *)a2->f0x0_64;
        v11 = a2->f0x8_32;
        v12 = as_f32((uint32_t)sub_145076410(v10, v11));
        v13 = f32_unordered(v12, as_f32((uint32_t)v7));
        if (f32_lessgreater(v12, as_f32((uint32_t)v7)) || v13) {
            return 0;
        }
        v14 = v10->f0x20_64;
        v15 = v14 + (uint64_t)v10 + 32;
        v16 = v14 != 1 ? v15 : 0;
        if (*(uint8_t *)(v16 + 5) == 0) {
            v17 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v16 + 4) << 3));
            local_68 = *(uint128_t *)(((uint64_t)v11 << 4) + ((-v17 & ((uint32_t)(((uint64_t)*(uint32_u *)v15 << 2) + 0x100000007) + v17)) + v16));
        } else {
            ((void (*)(FD_ANYARGS))sub_145076ac0)(v10, &local_68, v11,   &v16);
        }
        if ((v_fcmp_une32x4(local_68, local_78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_1440ac301;
        return 0;
    continue_1440ac301:
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v4 = v4 + 1;
        v1 = a1->f0x20_64;
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v5 = v2->f0x0_32;
        v6 = v6 + 16;
    } while (v4 < v5);
    return 1;
}

int8_t sub_1440ac340(struct class_1465a2830 *a1, struct s_1440ac340_1 *a2)
{
    uint128_t xmm7;
    uint64_t v1, v4, v5, v13, v14, v15, v17;
    struct s_1440ac340_32 *v2, *v7;
    uint32_t v3, v8, v10, v16;
    uint128_t v6, v18;
    struct s_1440ac340_33 *v9;
    float v11;
    bool v12;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = sub_145076410(a1, (uint32_t)v4);
        v7 = v1 != 1 ? v2 : NULL;
        if (v7->f0x5_8 == 0) {
            v8 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v7->f0x4_8 << 3));
            local_78 = *(uint64_u *)(((char *)((void *)v7)) + (-v8 & ((uint32_t)((v5 << 2) + 0x100000007) + v8)) + (v4 << 3));
        } else {
            sub_1440ac740(a1, ((struct s_140089a50_32 *)(&local_78)), (uint32_t)v4);
        }
        v9 = (struct s_1440ac340_33 *)a2->f0x0_64;
        v10 = a2->f0x8_32;
        v11 = as_f32((uint32_t)sub_145076410(v9, v10));
        v12 = f32_unordered(v11, as_f32((uint32_t)v6));
        if (f32_lessgreater(v11, as_f32((uint32_t)v6)) || v12) {
            return 0;
        }
        v13 = v9->f0x20_64;
        v14 = v13 + (uint64_t)v9 + 32;
        v15 = v13 != 1 ? v14 : 0;
        if (__builtin_expect(!!(*(uint8_t *)(v15 + 5) == 0), 0)) {
            v16 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v15 + 4) << 3));
            v17 = (-v16 & ((uint32_t)(((uint64_t)*(uint32_u *)v14 << 2) + 0x100000007) + v16)) + v15 + ((uint64_t)v10 << 3);
        } else {
            sub_1440ac740(v9, ((struct s_140089a50_32 *)(local_70)), v10);
            v17 = (uint64_t)local_70;
        }
        v18 = v_fcmp_oeq32x4((uint128_t)local_78, (uint128_t)*(uint64_u *)v17);
        if ((~v_shuffle32x4(v18, v18, 0, 0, 5, 5) & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_1440ac488;
        return 0;
    continue_1440ac488:
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v4 = v4 + 1;
        v1 = a1->f0x20_64;
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v5 = v2->f0x0_32;
    } while (v4 < v5);
    return 1;
}

int8_t sub_1440ac4d0(struct class_1465a2830 *a1, struct s_1440ac4d0_1 *a2)
{
    uint64_t r12;
    uint64_t v1, v2, v5, v8, v12, v15, v16, v17, v19;
    uint32_t v3, v6, v9, v11, v18, v20;
    struct s_1440ac4d0_32 *v4;
    uint8_t v7;
    uint128_t v10;
    float v13;
    bool v14;

    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 1;
    }
    v4 = (struct s_1440ac4d0_32 *)a2->f0x0_64;
    v5 = v1 == 1 ? 0 : v2;
    v6 = ((uint64_t)v3 << 2) + 0x100000007;
    v7 = *(uint8_t *)(v5 + 5);
    v8 = 0;
    v9 = a2->f0x8_32;
    do {
        v10 = sub_145076410(a1, (uint32_t)v8);
        if (v7 == 0) {
            v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
            r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v8 + ((-v11 & (v6 + v11)) + v5));
        } else {
            r12 = (uint32_t)sub_1440ac620(a1, (uint32_t)v8);
        }
        v12 = v9;
        v13 = as_f32((uint32_t)sub_145076410(v4, v9));
        v14 = f32_unordered(v13, as_f32((uint32_t)v10));
        if (f32_lessgreater(v13, as_f32((uint32_t)v10)) || v14) {
            return 0;
        }
        v15 = v4->f0x20_64;
        v16 = v15 + (uint64_t)&v4->f0x20_64;
        v17 = v15 != 1 ? v16 : 0;
        if (*(uint8_t *)(v17 + 5) == 0) {
            v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v17 + 4) << 3));
            v19 = (v12 & 0xffffffffffffff00) | *(uint8_t *)(v12 + ((-v18 & ((uint32_t)(((uint64_t)*(uint32_u *)v16 << 2) + 0x100000007) + v18)) + v17));
        } else {
            v19 = sub_1440ac620(v4, v9);
        }
        if ((uint8_t)r12 == (uint8_t)v19) goto continue_1440ac5ee;
        return 0;
    continue_1440ac5ee:
        v20 = v9 + 1;
        v8 = v8 + 1;
        a2->f0x8_32 = v20;
        v9 = v20;
    } while (v3 != v8);
    return 1;
}

int8_t sub_1440ac620(struct s_1440ac620_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1440ac620_32 *v2, *v3;
    uint8_t v4, v7, v12;
    uint32_t v5, v8, v10, v14;
    void *v6, *v9, *v11, *v13;

    v1 = a1->f0x20_64;
    v2 = ((struct s_1401b4bc0_32 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v1 != 1 ? v2 : NULL;
    v4 = v3->f0x7_8;
    if (!(v4 == 2)) {
        if (v4 != 0) {
            return 0;
        }
        if (v3->f0x5_8 == 0) {
            v10 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v11 = ((char *)((void *)v3)) + (-v10 & (uint32_t)(v10 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v12 = v3->f0x6_8;
            v13 = ((char *)((void *)v3)) + 8;
            if (v12 == 1) {
                v14 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v12 != 0) {
                v14 = 0;
            } else {
                v14 = *(uint32_u *)v2 << 2;
            }
            v11 = ((char *)(v13)) + v14;
        }
        v9 = ((char *)(v11)) + a2;
    } else {
        if (v3->f0x5_8 == 0) {
            v5 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v6 = (void *)(uint64_t)(-v5 & (uint32_t)(v5 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v7 = v3->f0x6_8;
            v6 = ((char *)((void *)v3)) + 8;
            if (__builtin_expect(!!(v7 == 1), 0)) {
                v8 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v7 != 0) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)v2 << 2;
            }
            v3 = (struct s_1440ac620_32 *)(uint64_t)v8;
        }
        v9 = ((char *)(v6)) + (uint64_t)v3;
    }
    return *(uint8_t *)v9;
}

void sub_1440ac740(struct s_1440ac740_0 *a1, struct s_1440ac740_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v10;
    struct s_1440ac740_32 *v3, *v4;
    uint8_t v5, v8, v13, v17;
    uint32_t v6, v9, v11, v14, v15, v18, v22;
    void *v7, *v12, *v16, *v19, *v23;
    float v20, v21, v24;
    int64_t v25;

    v1 = a1->f0x20_64;
    v2 = a3;
    v3 = ((struct s_1401b4bc0_32 *)(((char *)((void *)a1)) + v1 + 32));
    v4 = v1 != 1 ? v3 : NULL;
    v5 = v4->f0x7_8;
    if (v5 > 3) {
        a2->f0x0_64 = 0;
        return;
    }
    switch ((uint64_t)v5) {
    case 0:
        if (v4->f0x5_8 == 0) {
            v6 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v7 = (void *)(uint64_t)(-v6 & (uint32_t)(v6 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v8 = v4->f0x6_8;
            v7 = ((char *)((void *)v4)) + 8;
            if (__builtin_expect(!!(v8 == 1), 1)) {
                v9 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v8 != 0) {
                v9 = 0;
            } else {
                v9 = *(uint32_u *)v3 << 2;
            }
            v4 = (struct s_1440ac740_32 *)(uint64_t)v9;
        }
        v10 = *(uint64_u *)(((char *)(v7)) + (uint64_t)v4 + (v2 << 3));
        break;
    case 1:
        a2->f0x0_64 = 0;
        return;
    case 2:
        if (v4->f0x5_8 == 0) {
            v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v12 = (void *)(uint64_t)(-v11 & (uint32_t)(v11 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v13 = v4->f0x6_8;
            v12 = ((char *)((void *)v4)) + 8;
            if (v13 == 1) {
                v14 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v13 != 0) {
                v14 = 0;
            } else {
                v14 = *(uint32_u *)v3 << 2;
            }
            v4 = (struct s_1440ac740_32 *)(uint64_t)v14;
        }
        v10 = *(uint64_u *)(((char *)(v12)) + (uint64_t)v4);
        break;
    case 3:
        if (v4->f0x5_8 == 0) {
            v15 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v16 = (void *)(uint64_t)(-v15 & (uint32_t)(v15 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v17 = v4->f0x6_8;
            v16 = ((char *)((void *)v4)) + 8;
            if (v17 == 1) {
                v18 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v17 != 0) {
                v18 = 0;
            } else {
                v18 = *(uint32_u *)v3 << 2;
            }
            v4 = (struct s_1440ac740_32 *)(uint64_t)v18;
        }
        v19 = ((char *)(v16)) + (uint64_t)v4;
        v20 = *(float_u *)v19;
        v21 = *(float_u *)(((char *)(v19)) + 4);
        v22 = *(uint32_u *)(((char *)(v19)) + 8);
        v23 = ((char *)(v19)) + 12;
        v24 = f32_fma(v20, (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_145076750)(v23, a3 << 1, v22, 216), v21);
        v25 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145076750)(v23, (uint32_t)((v2 << 1) + 1), v22, 216);
        a2->f0x0_f32 = v24;
        a2->f0x4_f32 = f32_fma(v20, (float)v25, v21);
        return;
    default:
        __unreachable();
    }
    a2->f0x0_64 = v10;
    return;
}

void sub_1440ac980(struct s_1440ac980_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v24, v25, v26, v27;
    struct s_1440ac980_32 *v3, *v4;
    uint8_t v5, v9, v13, v17;
    uint128_t v6, v20, v21, v28;
    uint32_t v7, v10, v11, v14, v15, v18, v22;
    void *v8, *v12, *v16, *v19, *v23;

    v1 = a1->f0x20_64;
    v2 = a3;
    v3 = ((struct s_1401b4bc0_32 *)(((char *)((void *)a1)) + v1 + 32));
    v4 = v1 != 1 ? v3 : NULL;
    v5 = v4->f0x7_8;
    if (__builtin_expect(!!(v5 > 3), 0)) {
        v6 = 0;
        *(uint128_t *)a2 = v6;
        return;
    }
    switch ((uint64_t)v5) {
    case 0:
        if (v4->f0x5_8 == 0) {
            v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v8 = (void *)(uint64_t)(-v7 & (uint32_t)(v7 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v9 = v4->f0x6_8;
            v8 = ((char *)((void *)v4)) + 8;
            if (v9 == 1) {
                v10 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v9 != 0) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)v3 << 2;
            }
            v4 = (struct s_1440ac980_32 *)(uint64_t)v10;
        }
        v6 = *(uint128_u *)(((char *)(v8)) + (uint64_t)v4 + (v2 << 4));
        *(uint128_t *)a2 = v6;
        return;
    case 1:
        break;
    case 2:
        if (v4->f0x5_8 == 0) {
            v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v12 = (void *)(uint64_t)(-v11 & (uint32_t)(v11 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v13 = v4->f0x6_8;
            v12 = ((char *)((void *)v4)) + 8;
            if (v13 == 1) {
                v14 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v13 != 0) {
                v14 = 0;
            } else {
                v14 = *(uint32_u *)v3 << 2;
            }
            v4 = (struct s_1440ac980_32 *)(uint64_t)v14;
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v12)) + (uint64_t)v4);
        return;
    case 3:
        if (v4->f0x5_8 == 0) {
            v15 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v16 = (void *)(uint64_t)(-v15 & (uint32_t)(v15 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v17 = v4->f0x6_8;
            v16 = ((char *)((void *)v4)) + 8;
            if (v17 == 1) {
                v18 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v17 != 0) {
                v18 = 0;
            } else {
                v18 = *(uint32_u *)v3 << 2;
            }
            v4 = (struct s_1440ac980_32 *)(uint64_t)v18;
        }
        v19 = ((char *)(v16)) + (uint64_t)v4;
        v20 = *(uint32_u *)v19;
        v21 = *(uint32_u *)(((char *)(v19)) + 4);
        v22 = *(uint32_u *)(((char *)(v19)) + 8);
        v23 = ((char *)(v19)) + 12;
        v24 = sub_145076750(v23, a3 << 2, v22);
        v25 = v2 << 2;
        v26 = sub_145076750(v23, (uint32_t)(v25 + 1), v22);
        v27 = sub_145076750(v23, (uint32_t)(v25 + 2), v22);
        v28 = insert128(insert128(insert128((uint128_t)(uint32_t)v24, (uint32_t)v26, 32, 32), (uint32_t)v27, 64, 32), (uint32_t)sub_145076750(v23, (uint32_t)(v25 + 3), v22), 96, 32);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle16x8(v28, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v28, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        return;
    default:
        __unreachable();
    }
    v6 = 0;
    *(uint128_t *)a2 = v6;
    return;
}

int32_t sub_1440acc30(struct s_1440acc30_0 *a1, float a2)
{
    uint64_t v1, v12, v13;
    struct s_1440acc30_32 *v2, *v3;
    uint32_t v4, v5, v6, v8, v9, v10, v11;
    void *v7;
    uint8_t v14;

    v1 = a1->f0x20_64;
    v2 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v1 != 1 ? v2 : NULL;
    v4 = v2->f0x0_32;
    v5 = v3->f0x0_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)((v4 != 0 ? (uint64_t)v3 + 8 : 0) + ((uint64_t)v4 << 2) - 4);
        v8 = v5;
        for (;;) {
            if (!(*(float_u *)v7 > a2)) break;
            if (__builtin_expect(!!(v8 == 1), 1)) {
                v6 = 0;
                goto L_b6;
            }
            v7 = ((char *)(v7)) - 4;
            v8 = v8 - 1;
        }
        v6 = v8;
    }
L_b6:
    v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
    v10 = (-v9 & (uint32_t)(v9 + ((uint64_t)v4 << 2) + 11)) + (v4 + 1) * v9;
    if (a1->f0x1c_32 >= v10) {
        v11 = v4;
    } else if (a1->f0x18_32 >= v10) {
        v11 = v4;
    } else {
        sub_1402a8000(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 24)), v10);
        v1 = a1->f0x20_64;
        v2 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v11 = v2->f0x0_32;
    }
    a1->f0x1c_32 = v10;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = a1->f0x20_64;
        v13 = v12 != 1 ? (uint64_t)&a1->f0x20_64 + v12 : 0;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        return v6;
    }
    v14 = *(uint8_t *)((v1 == 1 ? 0 : (uint64_t)v2) + 4);
    if (v14 > 5) {
        v12 = a1->f0x20_64;
        v13 = v12 != 1 ? (uint64_t)&a1->f0x20_64 + v12 : 0;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        return v6;
    }
    switch ((uint64_t)v14) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1440acd60)(a1, v6, 0);
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_1440ace60)(a1, v6, 0);
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_1440ace60)(a1, v6, 0);
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_1440ace60)(a1, v6, 0);
        break;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1440acf70)(a1, v6, 0);
        break;
    case 5:
        ((void (*)(FD_ANYARGS))sub_1440ad070)(a1, v6, 0);
        break;
    default:
        __unreachable();
    }
    v12 = a1->f0x20_64;
    v13 = v12 != 1 ? (uint64_t)&a1->f0x20_64 + v12 : 0;
    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
    return v6;
}

void sub_1440acd60(struct s_1440acd60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v13, v14, v15, v16, v18;
    uint32_t v4, v10, v11, v17;
    void *v12, *v19;

    v1 = a1->f0x20_64;
    v2 = a2;
    v3 = v1 + (uint64_t)a1 + 32;
    v4 = *(uint32_u *)v3;
    v5 = v1 == 1 ? 0 : v3;
    v6 = *(uint64_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
    v7 = v6 + 0x100000007;
    v8 = -v6;
    v9 = (uint64_t)v4 << 2;
    v10 = (v7 + v9) & v8;
    v11 = (v7 + ((uint64_t)(v4 + 1) << 2)) & v8;
    v12 = (void *)(v4 == 0 ? 0 : v10 + v5);
    v13 = v11 + v5;
    if (v4 != a2) {
        sub_140301860(((char *)(v12)) + (v2 << 2), ((char *)(v12)) + v9, ((void *)(v13 + v9 + 4)));
    }
    if (a2 != 0 && v11 != v10) {
        v14 = v2 << 2;
        sub_140301860(v12, ((char *)(v12)) + v14, ((void *)(v13 + v14)));
    }
    v15 = a1->f0x20_64;
    v16 = v15 + (uint64_t)&a1->f0x20_64;
    v17 = *(uint32_u *)v16;
    if (v17 != a2) {
        v18 = v17 == 0 ? (uint64_t)v17 : (v15 != 1 ? v16 : 0) + 8;
        v19 = (void *)(v18 + ((uint64_t)v17 << 2));
        sub_140301860(((void *)(v18 + (v2 << 2))), v19, ((char *)(v19)) + 4); return;
    }
    return;
}

void sub_1440ace60(struct s_1440ace60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v12, v13, v14, v15, v16, v18;
    uint32_t v4, v9, v10, v17;
    void *v11, *v19;

    v1 = a1->f0x20_64;
    v2 = a2;
    v3 = v1 + (uint64_t)a1 + 32;
    v4 = *(uint32_u *)v3;
    v5 = v1 == 1 ? 0 : v3;
    v6 = *(uint64_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
    v7 = v6 + 0x100000007;
    v8 = -v6;
    v9 = (v7 + ((uint64_t)v4 << 2)) & v8;
    v10 = (v7 + ((uint64_t)(v4 + 1) << 2)) & v8;
    v11 = (void *)(v4 == 0 ? 0 : v9 + v5);
    v12 = v10 + v5;
    if (v4 != a2) {
        v13 = (uint64_t)v4 << 4;
        sub_140301860(((char *)(v11)) + (v2 << 4), ((char *)(v11)) + v13, ((void *)(v12 + v13 + 16)));
    }
    if (a2 != 0 && v10 != v9) {
        v14 = v2 << 4;
        sub_140301860(v11, ((char *)(v11)) + v14, ((void *)(v12 + v14)));
    }
    v15 = a1->f0x20_64;
    v16 = v15 + (uint64_t)&a1->f0x20_64;
    v17 = *(uint32_u *)v16;
    if (v17 != a2) {
        v18 = v17 == 0 ? (uint64_t)v17 : (v15 != 1 ? v16 : 0) + 8;
        v19 = (void *)(v18 + ((uint64_t)v17 << 2));
        sub_140301860(((void *)(v18 + (v2 << 2))), v19, ((char *)(v19)) + 4); return;
    }
    return;
}

void sub_1440acf70(struct s_1440acf70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v11, v13, v14, v15, v16, v17, v18, v20;
    uint32_t v3, v8, v9, v19;
    void *v12, *v21;

    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    v4 = v1 == 1 ? 0 : v2;
    v5 = *(uint64_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v4 + 4) << 3));
    v7 = -v5;
    v6 = v5 + 0x100000007;
    v8 = (v6 + ((uint64_t)v3 << 2)) & v7;
    v9 = (v6 + ((uint64_t)(v3 + 1) << 2)) & v7;
    v10 = v3 == 0 ? 0 : v8 + v4;
    v11 = a2;
    if (v3 != a2) {
        v12 = (void *)(v4 + v9);
        v13 = v11 << 3;
        v14 = (uint64_t)v3 << 3;
        do {
            *(uint64_u *)(((char *)(v12)) + v14) = *(uint64_u *)(v10 + v14 - 8);
            v14 = v14 - 8;
        } while (v13 != v14);
    }
    if (a2 != 0 && v9 != v8) {
        v15 = v9 + v4 - 8;
        v16 = v11 << 3;
        do {
            *(uint64_u *)(v15 + v16) = *(uint64_u *)(v10 + v16 - 8);
            v16 = v16 - 8;
        } while (v16 != 0);
    }
    v17 = a1->f0x20_64;
    v18 = v17 + (uint64_t)&a1->f0x20_64;
    v19 = *(uint32_u *)v18;
    if (v19 != a2) {
        v20 = v19 == 0 ? (uint64_t)v19 : (v17 != 1 ? v18 : 0) + 8;
        v21 = (void *)(v20 + ((uint64_t)v19 << 2));
        sub_140301860(((void *)(v20 + (v11 << 2))), v21, ((char *)(v21)) + 4); return;
    }
    return;
}

void sub_1440ad070(struct s_1440ad070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v12, v13, v14, v16;
    uint32_t v4, v9, v10, v15;
    void *v11, *v17;

    v1 = a1->f0x20_64;
    v2 = a2;
    v3 = v1 + (uint64_t)a1 + 32;
    v4 = *(uint32_u *)v3;
    v5 = v1 == 1 ? 0 : v3;
    v6 = *(uint64_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
    v7 = v6 + 0x100000007;
    v8 = -v6;
    v9 = (v7 + ((uint64_t)v4 << 2)) & v8;
    v10 = (v7 + ((uint64_t)(v4 + 1) << 2)) & v8;
    v11 = (void *)(v4 == 0 ? 0 : v9 + v5);
    v12 = v10 + v5;
    if (v4 != a2) {
        sub_140301860(((char *)(v11)) + v2, ((char *)(v11)) + v4, ((void *)(v12 + v4 + 1)));
    }
    if (a2 != 0 && v10 != v9) {
        sub_140301860(v11, ((char *)(v11)) + v2, ((void *)(v12 + v2)));
    }
    v13 = a1->f0x20_64;
    v14 = v13 + (uint64_t)&a1->f0x20_64;
    v15 = *(uint32_u *)v14;
    if (v15 != a2) {
        v16 = v15 == 0 ? (uint64_t)v15 : (v13 != 1 ? v14 : 0) + 8;
        v17 = (void *)(v16 + ((uint64_t)v15 << 2));
        sub_140301860(((void *)(v16 + (v2 << 2))), v17, ((char *)(v17)) + 4); return;
    }
    return;
}

void sub_1440ad170(struct s_1440ad170_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    uint32_t v7;
    uint8_t local_2c[4];

    if ((uint8_t)sub_1440ad220(a1, local_2c, a2, a3) == 0) {
        if ((uint32_t)sub_1440ad340(a1, a2) <= 1) {
            v1 = sub_1440acc30(a1, a2);
            v2 = a1->f0x20_64;
            v3 = v2 + (uint64_t)a1 + 32;
            v4 = v2 != 1 ? v3 : 0;
            v5 = *(uint32_u *)v3;
            v6 = (void *)(v4 + ((uint64_t)(uint32_t)v1 << 2));
            *(uint32_u *)(((char *)(v6)) + 8) = a2;
            v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v4 + 4) << 3));
            *(uint32_u *)(((char *)(v6)) + (-v7 & (uint32_t)(v7 + (v5 << 2) + 7))) = a3;
        }
    }
    return;
}

int8_t sub_1440ad220(struct s_1440ad220_0 *a1, void *a2, float a3, float a4)
{
    uint64_t v1, v5, v7;
    struct s_1440ad220_32 *v2, *v4, *v6, *v9;
    uint32_t v3, v10;
    uint128_t v8, v11;

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
    v5 = 0;
    v6 = v2;
    v7 = v3;
    do {
        v8 = sub_145076410(a1, (uint32_t)v5);
        if (!(1.1920929e-7f > as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v6 = v4;
            goto continue_b8;
        }
        v9 = v1 == 1 ? NULL : v6;
        if (v9->f0x5_8 == 0) {
            v10 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v9->f0x4_8 << 3));
            v11 = *(uint32_u *)(((char *)((void *)v9)) + (-v10 & (uint32_t)(v10 + (v7 << 2) + 7)) + (v5 << 2));
        } else {
            v11 = sub_1401b4bc0(a1, (uint32_t)v5);
        }
        if (!f32_lessgreater(as_f32((uint32_t)v11), a4) && !f32_unordered(as_f32((uint32_t)v11), a4)) {
            *(uint32_u *)a2 = v5;
            return 1;
        }
        v6 = v2;
    continue_b8:
        v7 = v6->f0x0_32;
        v5 = v5 + 1;
    } while (v5 < v7);
    return 0;
}

int32_t sub_1440ad340(struct s_1440ad340_0 *a1, float a2)
{
    uint32_t v1, v2, v4, v7;
    float v3, v5, v6;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + a1->f0x20_64 + 32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2));
        v4 = 0;
        v2 = 0;
        do {
            v5 = as_f32((uint32_t)sub_145076410(a1, v4));
            v6 = a2 - v5;
            v2 = v2 + 1 - !(1e-6f * f32_max_x86(v3, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6));
            v7 = v4 + 1;
            v4 = v7;
        } while (v1 != v4);
    }
    return v2;
}

void sub_1440ad400(struct s_1440ad400_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    uint8_t local_3c[4];
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    if ((uint8_t)sub_1440ad4b0(a1, ((uint64_t)(local_3c)), a2, &local_38) == 0) {
        if ((uint32_t)sub_1440ad340(a1, a2) <= 1) {
            v1 = sub_1440acc30(a1, a2);
            v2 = a1->f0x20_64;
            v3 = (uint32_t)v1;
            v4 = v2 + (uint64_t)a1 + 32;
            v5 = v2 != 1 ? v4 : 0;
            v6 = *(uint32_u *)v4;
            *(uint32_u *)(v5 + (v3 << 2) + 8) = a2;
            v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
            *(uint128_t *)((v3 << 4) + ((-v7 & (uint32_t)(v7 + (v6 << 2) + 7)) + v5)) = *(uint128_t *)a3;
        }
    }
    return;
}

int8_t sub_1440ad4b0(struct s_1440ad4b0_0 *a1, uint64_t a2, float a3, void *a4)
{
    uint64_t v1, v4, v5, v6;
    struct s_1440ad4b0_32 *v2, *v8;
    uint32_t v3, v9;
    uint128_t v7;
    void *v10;
    uint64_t local_90;
    uint128_t local_88;

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    local_90 = a2;
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = sub_145076410(a1, (uint32_t)v4);
        if (!(1.1920929e-7f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b8;
        v8 = v1 == 1 ? NULL : v2;
        if (v8->f0x5_8 == 0) {
            v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
            local_88 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & (uint32_t)(v9 + (v5 << 2) + 7)) + v6);
        } else {
            sub_1450764d0(a1, ((struct s_14001b8c0_0 *)(&local_88)), (uint32_t)v4);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a4, local_88)) & 7) == 0) {
            v10 = (void *)local_90;
            *(uint32_u *)v10 = v4;
            return 1;
        }
        v1 = a1->f0x20_64;
    continue_b8:
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v5 = v2->f0x0_32;
        v4 = v4 + 1;
        v6 = v6 + 16;
    } while (v4 < v5);
    return 0;
}

void sub_1440ad5e0(struct s_1440ad5e0_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    uint8_t local_3c[4];
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    if ((uint8_t)sub_1440ad690(a1, ((uint64_t)(local_3c)), a2, &local_38) == 0) {
        if ((uint32_t)sub_1440ad340(a1, a2) <= 1) {
            v1 = sub_1440acc30(a1, a2);
            v2 = a1->f0x20_64;
            v3 = (uint32_t)v1;
            v4 = v2 + (uint64_t)a1 + 32;
            v5 = v2 != 1 ? v4 : 0;
            v6 = *(uint32_u *)v4;
            *(uint32_u *)(v5 + (v3 << 2) + 8) = a2;
            v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
            *(uint128_t *)((v3 << 4) + ((-v7 & (uint32_t)(v7 + (v6 << 2) + 7)) + v5)) = *(uint128_t *)a3;
        }
    }
    return;
}

int8_t sub_1440ad690(struct s_1440ad690_0 *a1, uint64_t a2, float a3, void *a4)
{
    uint64_t v1, v4, v5, v6;
    struct s_1440ad690_32 *v2, *v8;
    uint32_t v3, v9;
    uint128_t v7;
    void *v10;
    uint64_t local_90;
    uint128_t local_88;

    v1 = a1->f0x20_64;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    local_90 = a2;
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = sub_145076410(a1, (uint32_t)v4);
        if (!(1.1920929e-7f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b8;
        v8 = v1 == 1 ? NULL : v2;
        if (v8->f0x5_8 == 0) {
            v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
            local_88 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & (uint32_t)(v9 + (v5 << 2) + 7)) + v6);
        } else {
            sub_1440ac980(a1, &local_88, (uint32_t)v4);
        }
        if ((v_fcmp_une32x4(*(uint128_t *)a4, local_88) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = (void *)local_90;
            *(uint32_u *)v10 = v4;
            return 1;
        }
        v1 = a1->f0x20_64;
    continue_b8:
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v5 = v2->f0x0_32;
        v4 = v4 + 1;
        v6 = v6 + 16;
    } while (v4 < v5);
    return 0;
}

void sub_1440ad7c0(struct s_1440ad7c0_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    uint8_t local_3c[4];
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    if ((uint8_t)sub_1440ad870(a1, ((uint64_t)(local_3c)), a2, ((uint64_t)(&local_38))) == 0) {
        if ((uint32_t)sub_1440ad340(a1, a2) <= 1) {
            v1 = sub_1440acc30(a1, a2);
            v2 = a1->f0x20_64;
            v3 = (uint32_t)v1;
            v4 = v2 + (uint64_t)a1 + 32;
            v5 = v2 != 1 ? v4 : 0;
            v6 = *(uint32_u *)v4;
            *(uint32_u *)(v5 + (v3 << 2) + 8) = a2;
            v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v5 + 4) << 3));
            *(uint128_t *)((v3 << 4) + ((-v7 & (uint32_t)(v7 + (v6 << 2) + 7)) + v5)) = *(uint128_t *)a3;
        }
    }
    return;
}

int32_t sub_1440ad870(struct s_1440ad870_0 *a1, uint64_t a2, float a3, uint64_t a4)
{
    uint64_t r13;
    uint64_t v1, v5, v6;
    struct s_1440ad870_32 *v2, *v8;
    uint32_t v3, v4, v9, v10;
    uint128_t v7;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;

    v1 = a1->f0x20_64;
    local_90 = a4;
    v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    local_98 = a2;
    v4 = 0;
    v5 = (r13 & 0xffffffffffff0000) | 1;
    v6 = v3;
    for (;;) {
        v7 = sub_145076410(a1, v4);
        if (!(1.1920929e-7f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b8;
        v8 = v1 == 1 ? NULL : v2;
        if (v8->f0x5_8 == 0) {
            v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
            local_88 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & (uint32_t)(v9 + (v6 << 2) + 7)) + ((uint32_t)(uint16_t)(v5 - 1) << 4));
        } else {
            sub_145076ac0(a1, ((struct s_140303700_1 *)(&local_88)), v4);
        }
        if (__builtin_expect(!!((v_fcmp_une32x4(*(uint128_t *)local_90, local_88) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            *(uint32_u *)local_98 = v4;
            return 1;
        }
        v1 = a1->f0x20_64;
    continue_b8:
        v2 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
        v10 = v2->f0x0_32;
        if (v10 > (uint16_t)v5) {
            v4 = (uint16_t)v5;
            v5 = (uint32_t)v5 + 1;
            v6 = v10;
        } else {
            break;
        }
    }
    return 0;
}

float sub_1440ad9b0(uint64_t a1, void *a2, float a3, float a4, uint32_t a5)
{
    float v1;

    v1 = f32_fma(a4 - a3, as_f32(a5), a3);
    *(float_u *)a2 = v1;
    return v1;
}

uint64_t sub_1440ad9d0(struct s_1440ada40_0 *a1, void *a2, uint128_t a3)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440ada10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1440ada40(a1, a2, a3, ((uint64_t)(local_20)));
}

int8_t sub_1440ada10(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = a5;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a4, v1), v1);
    return 1;
}

uint64_t sub_1440ada40(struct s_1440ada40_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v22, v23, v24, v25, v26;
    uint32_t v3, v4, v7, v9, v10, v16, v18;
    bool v8;
    uint128_t v11, v12, v15, v20, v21;
    struct s_1440ada40_32 *v13, *v14, *v17;
    struct s_1440ada40_33 *v19;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
        return 0;
    }
    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    local_b0 = a4;
    local_c0 = (uint64_t)a2;
    local_b8 = v2;
    v4 = v3;
    v5 = 0;
    do {
        v6 = ((v4 - (uint32_t)v5) >> 1) + v5;
        if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v6))), 0)) {
            v5 = (uint32_t)(v6 + 1);
        } else {
            v4 = v6;
        }
    } while ((uint32_t)v5 < v4);
    v7 = v3 - 1;
    v8 = (uint32_t)v5 >= v3;
    v9 = v8 ? v7 : (uint32_t)v5;
    v10 = v8 ? v7 : ((uint32_t)v5 == 0 ? 0 : (uint32_t)v5 - 1);
    v11 = sub_145076410(a1, v9);
    v12 = sub_145076410(a1, v10);
    v13 = (struct s_1440ada40_32 *)local_b8;
    v14 = v1 != 1 ? v13 : NULL;
    v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v12)) / (as_f32((uint32_t)v11) - as_f32((uint32_t)v12))), 0, 32));
    if (v14->f0x5_8 == 0) {
        v16 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v14->f0x4_8 << 3));
        local_98 = *(uint128_t *)(((char *)((void *)v14)) + (-v16 & ((uint32_t)(((uint64_t)v3 << 2) + 0x100000007) + v16)) + ((uint64_t)v10 << 4));
    } else {
        sub_1450764d0(a1, ((struct s_14001b8c0_0 *)(&local_98)), v10);
        v1 = a1->f0x20_64;
        v13 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
    }
    v17 = v1 != 1 ? v13 : NULL;
    if (v17->f0x5_8 == 0) {
        v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v17->f0x4_8 << 3));
        local_a8 = *(uint128_t *)(((char *)((void *)v17)) + (-v18 & ((uint32_t)(((uint64_t)v13->f0x0_32 << 2) + 0x100000007) + v18)) + ((uint64_t)v9 << 4));
    } else {
        sub_1450764d0(a1, ((struct s_14001b8c0_0 *)(&local_a8)), v9);
    }
    v19 = (struct s_1440ada40_33 *)local_b0;
    v20 = local_a8;
    v21 = local_98;
    v22 = v19->f0x0_64;
    v23 = v19->f0x8_64;
    if (v22 == 0) {
        v24 = local_c0;
        local_88 = v21;
        local_78 = v20;
        v25 = ((fn_t)v23)(v24, &local_88, &local_78, v15);
    } else {
        v26 = local_c0;
        local_78 = v20;
        local_88 = v21;
        v25 = ((fn_t)v23)(v22, v26, &local_88, &local_78, (uint32_t)v15);
    }
    return v25;
}

uint64_t sub_1440adc80(struct s_1440adcc0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440ada10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1440adcc0(a1, a2, a3, ((uint64_t)(local_20)));
}

uint64_t sub_1440adcc0(struct s_1440adcc0_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v22, v23, v24, v25, v26;
    uint32_t v3, v4, v7, v9, v10, v16, v18;
    bool v8;
    uint128_t v11, v12, v15, v20, v21;
    struct s_1440adcc0_32 *v13, *v14, *v17;
    struct s_1440adcc0_33 *v19;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f), 0)) {
        return 0;
    }
    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    local_b0 = a4;
    local_c0 = a2;
    local_b8 = v2;
    v4 = v3;
    v5 = 0;
    do {
        v6 = ((v4 - (uint32_t)v5) >> 1) + v5;
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v6))) {
            v5 = (uint32_t)(v6 + 1);
        } else {
            v4 = v6;
        }
    } while ((uint32_t)v5 < v4);
    v7 = v3 - 1;
    v8 = (uint32_t)v5 >= v3;
    v9 = v8 ? v7 : (uint32_t)v5;
    v10 = v8 ? v7 : ((uint32_t)v5 == 0 ? 0 : (uint32_t)v5 - 1);
    v11 = sub_145076410(a1, v9);
    v12 = sub_145076410(a1, v10);
    v13 = (struct s_1440adcc0_32 *)local_b8;
    v14 = v1 != 1 ? v13 : NULL;
    v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v12)) / (as_f32((uint32_t)v11) - as_f32((uint32_t)v12))), 0, 32));
    if (!(v14->f0x5_8 == 0)) {
        sub_1440ac980(a1, &local_98, v10);
        v1 = a1->f0x20_64;
        v13 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
    } else {
        v16 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v14->f0x4_8 << 3));
        local_98 = *(uint128_t *)(((char *)((void *)v14)) + (-v16 & ((uint32_t)(((uint64_t)v3 << 2) + 0x100000007) + v16)) + ((uint64_t)v10 << 4));
    }
    v17 = v1 != 1 ? v13 : NULL;
    if (!(v17->f0x5_8 == 0)) {
        sub_1440ac980(a1, &local_a8, v9);
    } else {
        v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v17->f0x4_8 << 3));
        local_a8 = *(uint128_t *)(((char *)((void *)v17)) + (-v18 & ((uint32_t)(((uint64_t)v13->f0x0_32 << 2) + 0x100000007) + v18)) + ((uint64_t)v9 << 4));
    }
    v19 = (struct s_1440adcc0_33 *)local_b0;
    v20 = local_a8;
    v21 = local_98;
    v22 = v19->f0x0_64;
    v23 = v19->f0x8_64;
    if (v22 == 0) {
        v24 = local_c0;
        local_88 = v21;
        local_78 = v20;
        v25 = ((fn_t)v23)(v24, &local_88, &local_78, v15);
    } else {
        v26 = local_c0;
        local_78 = v20;
        local_88 = v21;
        v25 = ((fn_t)v23)(v22, v26, &local_88, &local_78, (uint32_t)v15);
    }
    return v25;
}

uint64_t sub_1440adf00(struct s_1440ae2f0_0 *a1, void *a2, uint128_t a3)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440adf40;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1440ae2f0(a1, ((uint64_t)(a2)), a3, ((uint64_t)(local_20)));
}

int8_t sub_1440adf40(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a4;
    v3 = v_fmul32x4(v2, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    v6 = v_fmul32x4(v5, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v13);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    v21 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = a5;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmuladd32x4(v23, v_fsub32x4(v5, v2), v2);
    v25 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v23));
    v26 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v8, v10), v_select32x4(v_fcmp_olt32x4(v21, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v8, v10), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v13, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23, 0, 4, 1, 5));
    v27 = v_fround_rne32x4(v_fmul32x4(v26, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v28 = v_fmuladd32x4(v27, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v26);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = rcpps(v13);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v27) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v30, v28), v_fmuladd32x4(v_fneg32x4(v28), v30, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
    v33 = (uint32_t)v32;
    v34 = v_fmuladd32x4(v5, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v2));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5);
    v40 = v_fmul32x4(v24, v24);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = (uint32_t)-(int32_t)((~(v39 & v_fcmp_ole32x4(v5, v_fadd32x4(v2, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v39, v39)) == 0);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v24), v_select32x4(v_fcmp_oeq32x4(v13, v21), v2, v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38))));
    return 1;
}

uint64_t sub_1440ae2f0(struct s_1440ae2f0_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v22, v23, v24, v25, v26;
    uint32_t v3, v4, v7, v9, v10, v16, v18;
    bool v8;
    uint128_t v11, v12, v15, v20, v21;
    struct s_1440ae2f0_32 *v13, *v14, *v17;
    struct s_1440ae2f0_33 *v19;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
        return 0;
    }
    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    local_b0 = a4;
    local_c0 = a2;
    local_b8 = v2;
    v4 = v3;
    v5 = 0;
    do {
        v6 = ((v4 - (uint32_t)v5) >> 1) + v5;
        if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v6))), 0)) {
            v5 = (uint32_t)(v6 + 1);
        } else {
            v4 = v6;
        }
    } while ((uint32_t)v5 < v4);
    v7 = v3 - 1;
    v8 = (uint32_t)v5 >= v3;
    v9 = v8 ? v7 : (uint32_t)v5;
    v10 = v8 ? v7 : ((uint32_t)v5 == 0 ? 0 : (uint32_t)v5 - 1);
    v11 = sub_145076410(a1, v9);
    v12 = sub_145076410(a1, v10);
    v13 = (struct s_1440ae2f0_32 *)local_b8;
    v14 = v1 != 1 ? v13 : NULL;
    v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v12)) / (as_f32((uint32_t)v11) - as_f32((uint32_t)v12))), 0, 32));
    if (v14->f0x5_8 == 0) {
        v16 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v14->f0x4_8 << 3));
        local_98 = *(uint128_t *)(((char *)((void *)v14)) + (-v16 & ((uint32_t)(((uint64_t)v3 << 2) + 0x100000007) + v16)) + ((uint64_t)v10 << 4));
    } else {
        sub_145076ac0(a1, ((struct s_140303700_1 *)(&local_98)), v10);
        v1 = a1->f0x20_64;
        v13 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
    }
    v17 = v1 != 1 ? v13 : NULL;
    if (v17->f0x5_8 == 0) {
        v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v17->f0x4_8 << 3));
        local_a8 = *(uint128_t *)(((char *)((void *)v17)) + (-v18 & ((uint32_t)(((uint64_t)v13->f0x0_32 << 2) + 0x100000007) + v18)) + ((uint64_t)v9 << 4));
    } else {
        sub_145076ac0(a1, ((struct s_140303700_1 *)(&local_a8)), v9);
    }
    v19 = (struct s_1440ae2f0_33 *)local_b0;
    v20 = local_a8;
    v21 = local_98;
    v22 = v19->f0x0_64;
    v23 = v19->f0x8_64;
    if (v22 == 0) {
        v24 = local_c0;
        local_88 = v21;
        local_78 = v20;
        v25 = ((fn_t)v23)(v24, &local_88, &local_78, v15);
    } else {
        v26 = local_c0;
        local_78 = v20;
        local_88 = v21;
        v25 = ((fn_t)v23)(v22, v26, &local_88, &local_78, (uint32_t)v15);
    }
    return v25;
}

uint64_t sub_1440ae530(struct s_1440ae5a0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440ae570;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1440ae5a0(a1, a2, a3, ((uint64_t)(local_20)));
}

int8_t sub_1440ae570(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint64_u *)a3;
    v2 = a5;
    *(uint64_u *)a2 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)a4, v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    return 1;
}

uint64_t sub_1440ae5a0(struct s_1440ae5a0_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v19, v21, v22, v23, v24, v25, v26, v27;
    uint32_t v3, v4, v7, v9, v10, v16, v18;
    bool v8;
    uint128_t v11, v12, v15;
    struct s_1440ae5a0_32 *v13, *v14, *v17;
    struct s_1440ae5a0_33 *v20;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];

    if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
        return 0;
    }
    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    *(uint64_u *)&local_98[16] = a4;
    local_a0 = a2;
    *(uint64_u *)&local_98[8] = v2;
    v4 = v3;
    v5 = 0;
    do {
        v6 = ((v4 - (uint32_t)v5) >> 1) + v5;
        if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v6))), 0)) {
            v5 = (uint32_t)(v6 + 1);
        } else {
            v4 = v6;
        }
    } while ((uint32_t)v5 < v4);
    v7 = v3 - 1;
    v8 = (uint32_t)v5 >= v3;
    v9 = v8 ? v7 : (uint32_t)v5;
    v10 = v8 ? v7 : ((uint32_t)v5 == 0 ? 0 : (uint32_t)v5 - 1);
    v11 = sub_145076410(a1, v9);
    v12 = sub_145076410(a1, v10);
    v13 = ((struct s_140063cc0_0 *)(*(ptr_u *)&local_98[8]));
    v14 = v1 != 1 ? v13 : NULL;
    v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v12)) / (as_f32((uint32_t)v11) - as_f32((uint32_t)v12))), 0, 32));
    if (!(v14->f0x5_8 == 0)) {
        sub_1440ac740(a1, ((struct s_140089a50_32 *)(local_98)), v10);
        v1 = a1->f0x20_64;
        v13 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v1));
    } else {
        v16 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v14->f0x4_8 << 3));
        *(uint64_u *)local_98 = *(uint64_u *)(((char *)((void *)v14)) + (-v16 & ((uint32_t)(((uint64_t)v3 << 2) + 0x100000007) + v16)) + ((uint64_t)v10 << 3));
    }
    v17 = v1 != 1 ? v13 : NULL;
    if (v17->f0x5_8 == 0) {
        v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v17->f0x4_8 << 3));
        v19 = (-v18 & ((uint32_t)(((uint64_t)v13->f0x0_32 << 2) + 0x100000007) + v18)) + (uint64_t)v17 + ((uint64_t)v9 << 3);
    } else {
        sub_1440ac740(a1, ((struct s_140089a50_32 *)(local_70)), v9);
        v19 = (uint64_t)local_70;
    }
    v20 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_98[16]));
    v21 = *(uint64_u *)v19;
    v22 = *(uint64_u *)local_98;
    v23 = v20->f0x0_64;
    v24 = v20->f0x8_64;
    if (v23 == 0) {
        v25 = local_a0;
        local_80 = v22;
        local_78 = v21;
        v26 = ((fn_t)v24)(v25, &local_80, &local_78, v15);
    } else {
        v27 = local_a0;
        local_78 = v21;
        local_80 = v22;
        v26 = ((fn_t)v24)(v23, v27, &local_80, &local_78, (uint32_t)v15);
    }
    return v26;
}

int32_t sub_1440ae7c0(struct s_1440ae7c0_0 *a1, void *a2, float a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v7, v8, v10, v12, v13;
    uint32_t v3, v5, v6, v9, v11;
    uint8_t v4;
    uint64_t local_68;

    v1 = a1->f0x20_64;
    v2 = v1 + (uint64_t)a1 + 32;
    v3 = *(uint32_u *)v2;
    v4 = !(0.0f > a3) & (v3 != 0) & !(a3 > 1.0f);
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        return v5;
    }
    local_68 = v2;
    v6 = v3;
    v7 = 0;
    do {
        v8 = ((v6 - (uint32_t)v7) >> 1) + v7;
        if (a3 > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v8))) {
            v7 = (uint32_t)(v8 + 1);
        } else {
            v6 = v8;
        }
    } while ((uint32_t)v7 < v6);
    v9 = (uint32_t)v7 >= v3 ? v3 - 1 : ((uint32_t)v7 == 0 ? 0 : (uint32_t)v7 - 1);
    v10 = v1 == 1 ? 0 : v2;
    if (*(uint8_t *)(v10 + 5) == 0) {
        v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v10 + 4) << 3));
        v12 = (-v11 & (uint32_t)(v11 + ((uint64_t)v3 << 2) + 7)) + v10;
        v13 = (v12 & 0xffffffffffffff00) | *(uint8_t *)(v9 + v12);
    } else {
        v13 = sub_1440ac620(a1, v9);
    }
    *(uint8_t *)a2 = v13;
    return v5;
}
