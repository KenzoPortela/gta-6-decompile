#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/animation/animation_1419bf490.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67a80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/control/control_1454b80e0.h"
#include "americas/src/sub_story/game/scene/scene_14586be90.h"
#include "americas/src/sub_story/game/audio/audio_1458bbc90.h"

uint64_t class_14672f150::vf19(struct s_14041fc70_0 *a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v8, v22, v24, v29, v33;
    void *v2, *v7, *v9, *v11, *v13, *v15, *v16, *v17, *v23, *v25, *v28, *v30;
    uint64_t v4, v10, v12, v14, v19, v21, v26, v27, v31, v32, v34;
    struct s_141b67370_32 *v5, *v18;
    struct s_141b67820_3 *v20;
    uint8_t local_79;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = a2->f0x0_32;
    *(uint64_u *)&local_78[8] = a3;
    *(uint32_u *)local_68 = v1;
    v2 = (void *)a2->f0x8_64;
    v3 = v1 & 0x1e;
    *(ptr_u *)&local_68[8] = v2;
    *(uint128_u *)&local_68[16] = *(uint128_u *)(((char *)((void *)a2)) + 16);
    if (__builtin_expect(!!(v3 > 9), 0)) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(v2);
        } else {
            sub_145490100(a2);
        }
    }
    if (__builtin_expect(!!((v1 & 0x1f) == 10), 0)) {
        sub_1458bbc90(&local_79, ((struct s_14003b570_1 *)(*(uint64_u *)&local_68[16])), local_78);
        if (local_79 == 1) {
            sub_1419bf490(((struct s_14041fc70_0 *)(local_68)), *(uint64_u *)local_78);
        }
    } else if (v3 == 2) {
        sub_141b676a0(((struct s_140aa0d40_1 *)(local_68)), local_78);
    }
    v4 = sub_141b67720(((struct s_141b67720_0 *)(local_68)));
    v5 = (struct s_141b67370_32 *)this->f0x48_64;
    if (v5->f0x8_32 != 0) {
        v6 = v5->f0x30_32;
        v7 = (void *)v5->f0x38_64;
        v8 = (uint32_t)v4 & v6;
        v9 = ((char *)(v7)) + ((uint64_t)v8 << 4);
        v10 = *(uint64_u *)v9;
        if (v10 != -1) {
            v11 = (void *)v5->f0x10_64;
            v12 = *(uint64_u *)(((char *)(v11)) + (v10 << 3));
            if (v8 == (v6 & (uint32_t)v12)) {
                if (v12 == v4) {
                    v13 = (void *)v5->f0x20_64;
                    if ((uint8_t)sub_141b42800(((struct s_141b42800_0 *)(((char *)(v13)) + (v10 << 5))), ((struct s_141a1b740_2 *)(local_68))) != 0) goto L_b29;
                }
                v14 = *(uint64_u *)(((char *)(v9)) + 8);
                if (v14 == -1) goto L_b15;
                do {
                    v15 = ((char *)(v7)) + (v14 << 4);
                    v10 = *(uint64_u *)v15;
                    if (*(uint64_u *)(((char *)(v11)) + (v10 << 3)) != v4) goto continue_b11;
                    v16 = (void *)v5->f0x20_64;
                    *(ptr_u *)&local_68[32] = v16;
                    if ((uint8_t)sub_141b42800(((struct s_141b42800_0 *)(((char *)(v16)) + (v10 << 5))), ((struct s_141a1b740_2 *)(local_68))) != 0) {
                        if (v10 == -1) goto L_b15;
                        v13 = *(ptr_u *)&local_68[32];
                        goto L_b29;
                    }
                continue_b11:
                    v14 = *(uint64_u *)(((char *)(v15)) + 8);
                } while (v14 != -1);
                goto L_b15;
            L_b29:
                if (this->f0x40_8 == 1) {
                    v17 = ((char *)(v13)) + (v10 << 5);
                    if ((*(uint8_t *)(((char *)(v17)) + 1) & 2) != 0 && *(uint64_u *)(*(uint64_u *)(((char *)(v17)) + 8) + 8) == 0) {
                        sub_141b67a80(v5, ((struct s_141a1b740_2 *)(v17)), v4);
                        goto L_b15;
                    }
                }
                sub_145490090(((struct s_14041fc70_0 *)((v10 << 5) + v5->f0x28_64)), ((struct s_140d5fa90_0 *)(*(uint64_u *)&local_78[8])));
                goto L_b20;
            }
        }
    }
L_b15:
    if (__builtin_expect(!!(this->f0x40_8 == 1), 0)) {
        sub_141b42770(((struct s_14041fc70_0 *)(local_68)));
    }
    v18 = (struct s_141b67370_32 *)this->f0x48_64;
    if ((void *)v18 == &g_14abcaa20) {
        v19 = 8;
        v20 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_78[8]));
        sub_14586be90(((char *)((void *)this)) + 72, v19);
        v18 = (struct s_141b67370_32 *)this->f0x48_64;
    } else {
        v20 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_78[8]));
        if (v18->f0x18_32 <= v18->f0x8_32) {
            v21 = (uint32_t)(((uint64_t)v18->f0x30_32 << 1) + 2);
            sub_14586be90(((char *)((void *)this)) + 72, v21);
            v18 = (struct s_141b67370_32 *)this->f0x48_64;
        }
    }
    sub_141b67820(v18, local_78, ((struct s_14041fc70_0 *)(local_68)), v20, v4);
    v22 = v18->f0x30_32;
    v23 = (void *)v18->f0x38_64;
    v24 = (uint32_t)v4 & v22;
    v25 = ((char *)(v23)) + ((uint64_t)v24 << 4);
    v26 = *(uint64_u *)v25;
    if (v26 != -1) {
        v27 = v24;
        do {
            v27 = ((uint32_t)v27 + 1) & v22;
            v28 = ((char *)(v23)) + (v27 << 4);
        } while (*(uint64_u *)v28 != -1);
        v29 = v22 & *(uint32_u *)(v18->f0x10_64 + (v26 << 3));
        if (v24 == v29) {
            *(uint64_u *)v28 = *(uint64_u *)local_78;
            v30 = ((char *)(v25)) + 8;
            *(uint64_u *)(((char *)(v28)) + 8) = *(uint64_u *)v30;
            *(uint64_u *)v30 = v27;
            goto L_b20;
        }
        v31 = v29;
        do {
            v32 = (uint64_t)v23 + (v31 << 4) + 8;
            v31 = *(uint64_u *)v32;
        } while (v31 != v24);
        *(uint128_u *)v28 = *(uint128_u *)v25;
        *(uint64_u *)v32 = v27;
    }
    *(uint64_u *)v25 = *(uint64_u *)local_78;
    *(uint64_u *)(((char *)(v25)) + 8) = 0xffffffffffffffff;
L_b20:
    v33 = *(uint32_u *)local_68;
    if (__builtin_expect(!!((v33 & 0x1e) > 9), 0)) {
        if ((v33 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_68,   &v34);
        } else {
            v34 = sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    } else {
        v34 = v33;
    }
    return v34;
}

uint64_t sub_141b676a0(struct s_141b676a0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_31;
    uint64_t local_30;

    *(uint8_t *)a2 = 1;
    v1 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140d3f3e0)(a1, &local_31, &local_30)));
    if (__builtin_expect(!!(local_31 != 1), 0)) {
        *(uint8_t *)a2 = 0;
    } else {
        v2 = local_30;
        v3 = a1->f0x0_32;
        if (__builtin_expect(!!((v3 & 0x1e) > 9), 0)) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a1)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a1)));
            }
        }
        v4 = (a1->f0x0_32 & 0xffffffe0) | 4;
        a1->f0x0_32 = v4;
        a1->f0x10_64 = v2;
        v1 = v4;
    }
    return v1;
}

uint64_t sub_141b67720(struct s_141b67720_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11;
    struct s_141b67720_32 *v9;
    uint8_t local_28[8];
    uint32_t local_1c;

    v1 = a1->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        v2 = v1 - 1;
        if (v2 > 13) {
            return 0 + (uint64_t)v1;
        }
        switch ((uint64_t)v2) {
        case 0:
            return a1->f0x10_8 + (uint64_t)v1;
        case 1: case 2:
            *(uint32_u *)local_28 = a1->f0x10_32;
            v3 = (uint64_t)local_28;
            v4 = 4;
            v5 = sub_1454b80e0(((void *)(v3)), v4);
            return v5 + v1;
        case 3: case 7: case 8:
            return 0 + (uint64_t)v1;
        case 4:
            v3 = a1->f0x10_64;
            v4 = 48;
            v5 = sub_1454b80e0(((void *)(v3)), v4);
            return v5 + v1;
        case 5: case 6: case 13:
            local_1c = a1->f0x10_32;
            *(uint64_u *)local_28 = a1->f0x18_64;
            v6 = (uint64_t)&local_1c;
            v7 = 4;
            v8 = (uint64_t)local_28;
            break;
        case 9:
            v9 = (struct s_141b67720_32 *)a1->f0x10_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return 0 + (uint64_t)v1;
            }
            return (v9->f0x1c_32 & 0xffffff) + (uint64_t)v1;
        case 10: case 11:
            v10 = a1->f0x10_64;
            if (v10 == 0) {
                return 0 + (uint64_t)v1;
            }
            *(uint64_u *)local_28 = v10;
            v3 = (uint64_t)local_28;
            v4 = 8;
            v5 = sub_1454b80e0(((void *)(v3)), v4);
            return v5 + v1;
        case 12:
            *(uint64_u *)local_28 = a1->f0x18_64;
            v6 = a1->f0x10_64;
            v7 = 48;
            v8 = (uint64_t)local_28;
            break;
        default:
            __unreachable();
        }
        v11 = ((uint64_t (*)(FD_ANYARGS))sub_1454b80e0)(v6, v7, 28);
        v5 = sub_1454b80e0(((void *)(v8)), 8) ^ v11;
        return v5 + v1;
    }
    *(uint64_u *)local_28 = a1->f0x10_64;
    v3 = (uint64_t)local_28;
    v4 = 8;
    v5 = sub_1454b80e0(((void *)(v3)), v4);
    return v5 + v1;
}

void sub_141b67820(struct s_141b67820_0 *a1, void *a2, struct s_141b67820_2 *a3, struct s_141b67820_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12, v13, v14, v16, v18;
    uint32_t v2, v11, v15, v17;
    uint128_t v8, v9, v10;

    v1 = a5;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v2 + 1;
    v4 = (((a1->f0x10_64 - (uint64_t)a1) << 3) - 449) >> 6;
    v5 = v3 >> 6;
    if (v5 < v4) {
        v6 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v3 & 0x3f)) | *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 64);
        do {
            if (v6 != -1) {
                v7 = ~v6 & (v6 + 1);
                v8 = v_shuffle64x2((uint128_t)v7, (uint128_t)v7, 0, 0);
                v9 = v_shlv64x2(v_shuffle64x2((uint128_t)(uint32_t)(((v7 & 0xffff0000ffff0000) != 0) + ((uint64_t)(v7 >> 32 != 0) << 1)), (uint128_t)v5, 0, 2), u128(0x6, 0x2)) | (~v_eq64x2(v8 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
                v10 = v_sub64x2(v_add64x2(v9, v_eq64x2(v8 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v9, v9));
                v11 = (uint32_t)(v10 >> 64) | ((uint32_t)v10 << 2);
                goto L_b4;
            }
            v12 = v5 + 1;
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 72);
            v5 = v12;
        } while (v4 != v5);
    }
    v11 = v2;
L_b4:
    a1->f0xc_32 = v11;
    *(uint64_u *)a2 = v2;
    v13 = (uint64_t)v2 << 5;
    v14 = a1->f0x20_64 + v13;
    *(uint32_u *)v14 = a3->f0x0_32;
    *(uint64_u *)(v14 + 8) = a3->f0x8_64;
    *(uint128_u *)(v14 + 16) = *(uint128_u *)(((char *)((void *)a3)) + 16);
    v15 = a3->f0x0_32;
    if (__builtin_expect(!!((v15 & 0x1e) > 9), 0)) {
        if ((v15 >> 9) & 1) {
            sub_140d069b0(((void *)(a3->f0x8_64)));
        } else {
            sub_145490100(a3);
        }
    }
    v16 = a1->f0x28_64 + v13;
    *(uint32_u *)v16 = a4->f0x0_32;
    *(uint64_u *)(v16 + 8) = a4->f0x8_64;
    *(uint128_u *)(v16 + 16) = *(uint128_u *)(((char *)((void *)a4)) + 16);
    v17 = a4->f0x0_32;
    if ((v17 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v17 >> 9) & 1), 0)) {
            sub_140d069b0(((void *)(a4->f0x8_64)));
        } else {
            sub_145490100(a4);
        }
    }
    *(uint64_u *)(a1->f0x10_64 + ((uint64_t)v2 << 3)) = v1;
    v18 = (uint64_t)a1 + ((uint64_t)(v2 >> 6) << 3) + 64;
    *(uint64_u *)v18 = *(uint64_u *)v18 | ((uint64_t)1 << ((uint8_t)v2 & 0x3f));
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}
