#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_140ed2e20.h"
#include "americas/src/sub_story/game/audio/audio_1443e1e30.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_14662aab0::vf4()
{
    sub_140ed28d0(this);
    sub_140ed2b00(this);
    sub_140ed2810(this);
    this->f0x90_32 = 0;
    return;
}

void sub_140ed2810(struct class_14662aab0 *a1)
{
    float v1;
    struct s_140ed2810_32 *v2;
    struct s_140947d60_1 *v3;
    uint32_t v4;
    struct s_144dd3550_0 *v5;
    uint64_t v6;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = a1->f0x90_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = (struct s_140ed2810_32 *)a1->f0x40_64;
        VCALL(v2, 25)(v2, local_58);
        v3 = (struct s_140947d60_1 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12);
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v4)), &local_5c);
        v6 = ((uint64_t)(sub_144dd3550(v5, local_5c, 10)));
        sub_1443e1e30(v6, v3, local_58, v1);
        a1->f0x90_32 = 0;
    }
    return;
}

void sub_140ed28d0(struct class_14662aab0 *a1)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v4, v5, v6, v11, v12;
    uint128_t v7;
    struct s_140ed28d0_33 *v9;
    struct s_1404a7310_2 *v10, *v13;
    void *v14, *v15, *v16, *v17, *v18;
    struct s_1409519a0_0 *v19;
    uint8_t local_3c8;
    uint8_t local_3b8[72];
    uint8_t local_370[818];
    uint8_t local_3e[29];

    if (__builtin_expect(!!((uint8_t)sub_140ed2ad0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 5) != 0), 0)) {
        ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_3b8, 5);
        *(uint8_t *)&local_3e[22] = 0;
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
        v1 = a1->f0xc4_32;
        v2 = *(uint32_u *)&local_3b8[68];
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            v4 = (uint64_t)local_370;
            v5 = v3;
            do {
                if (*(uint32_u *)v4 == 0xb05d6c92) {
                    *(uint32_u *)(v4 + 4) = v1;
                    v6 = (uint64_t)local_370;
                    v7 = a1->f0xc0_32;
                    goto L_b9;
                }
                v4 = v4 + 8;
                v5 = v5 - 8;
            } while (v5 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0xb05d6c92, v1, 1);
        v7 = a1->f0xc0_32;
        v8 = *(uint32_u *)&local_3b8[68];
        if (v8 == 0) {
            sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0xf997622b, v7, 1);
            goto L_b12;
        }
        v6 = (uint64_t)local_370;
        v3 = (uint64_t)v8 << 3;
    L_b9:
        while (*(uint32_u *)v6 != 0xf997622b) {
            if (v3 == 8) {
                sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0xf997622b, v7, 1);
                goto L_b12;
            }
            v6 = v6 + 8;
            v3 = v3 - 8;
        }
        *(uint32_u *)(v6 + 4) = v7;
    L_b12:
        v9 = ((struct s_140150c30_32 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0xb4_32 < 101) {
                v10 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 128));
                if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
                    v11 = v9->f0x58_64;
                    local_3c8 = 1;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v11, v10, local_3b8, local_3c8);
                }
            } else {
                v12 = v9->f0x50_64;
                local_3c8 = 1;
                v13 = NULL;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v12, v13, local_3b8, local_3c8);
            }
        }
        v14 = ((char *)((void *)a1)) + 128;
        v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        if (v15 != NULL) {
            v16 = *(ptr_u *)v15;
            VTCALL(v16, 3)(v15, 0xb05d6c92, v16);
            v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
            v18 = *(ptr_u *)v17;
            VTCALL(v18, 3)(v17, 0xf997622b, v18);
        }
        a1->f0xb4_32 = *(uint32_u *)&g_14abbef40;
        sub_144de1380(local_3e);
    } else {
        v19 = (struct s_1409519a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(((char *)((void *)a1)) + 128, 5);
        if (v19 != NULL) {
            sub_1409519a0(v19, 1, 0x7585d45d); return;
        }
    }
    return;
}

int8_t sub_140ed2ad0(struct s_140ed2ad0_0 *a1, uint32_t a2)
{
    struct s_140ed2ad0_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140ed2ad0_32 *)sub_144ec34b0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x20_32;
            return (v2 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_140ed2b00(struct class_14662aab0 *a1)
{
    uint64_t r13;
    uint32_t v1, v15, v25;
    struct s_140ed2b00_34 *v2;
    int32_t v3, v5, v6, v7, v8, v10, v16, v21, v22;
    void *v4;
    int64_t v9;
    uint64_t v11, v19, v24;
    struct s_140ed2b00_35 *v12;
    struct s_140ed2b00_36 *v13;
    uint8_t v14, v23, v27, v28, v30;
    int8_t v17;
    bool v18;
    struct s_140ed2b00_37 *v20;
    struct s_140ed2b00_41 *v26;
    struct s_140ed2b00_32 *v29;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140ed2b00_34 *)sub_14515d910(v1);
    if (v2 == NULL) {
        a1->f0xc8_8 = 0;
        a1->f0xd4_8 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xcc_32 = 0;
    } else {
        v3 = v2->f0x94_32;
        if (v3 < 1) {
            a1->f0xd0_32 = 0;
            v4 = ((char *)((void *)a1)) + 208;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = 0;
            v10 = v3;
            v7 = 0;
            v5 = 0;
            v8 = 0;
            do {
                v11 = v9 << 3;
                v12 = ((struct s_140ed2b00_35 *)(*(ptr_u *)(v2->f0x98_64 + v11)));
                if (v12 == NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_14506c470(v2, (uint32_t)v9) == 0), 1)) {
                        v13 = ((struct s_140ed2b00_36 *)(*(ptr_u *)(v2->f0x98_64 + v11)));
                        v14 = r13;
                        goto L_b8;
                    }
                    v14 = 0;
                    v15 = 0xffffffff;
                    v7 = v7 + 1;
                } else {
                    v16 = (int8_t)v12->f0x11b3_8;
                    v17 = v10 <= v16 ? 255 : v16;
                    v18 = v17 > -1;
                    v14 = v18;
                    if (__builtin_expect(!!((v18 & (v9 > v17)) != 0), 0)) {
                        r13 = v14;
                        goto continue_b16;
                    }
                    v15 = v17;
                    if ((uint8_t)sub_14506c470(v2, (uint32_t)v9) != 0) {
                        v7 = v7 + 1;
                    } else {
                        if (!v18) {
                            v13 = ((struct s_140ed2b00_36 *)(*(ptr_u *)(v2->f0x98_64 + v11)));
                            goto L_b8;
                        }
                        v19 = sub_14506c470(v2, (uint32_t)v17);
                        v14 = 1;
                        if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
                            v7 = v7 + 1;
                        }
                    }
                }
                v20 = ((struct s_140ed2b00_36 *)(*(ptr_u *)(v2->f0x98_64 + v11)));
                if ((uint8_t)sub_144fbcfc0(v20->f0x220_32, ((struct s_1400016d0_33 *)(v20->f0x290_64)), 0) != 0) {
                    v8 = v8 + 1;
                    v10 = v2->f0x94_32;
                    r13 = v14;
                    v5 = v5 + 1;
                    goto continue_b16;
                }
                if (__builtin_expect(!!(v14 == 0), 1)) {
                    v10 = v2->f0x94_32;
                    r13 = v14;
                    v5 = v5 + 1;
                    goto continue_b16;
                }
                v13 = ((struct s_140ed2b00_36 *)(*(ptr_u *)(v2->f0x98_64 + ((uint64_t)v15 << 3))));
            L_b8:
                if ((uint8_t)sub_144fbcfc0(v13->f0x220_32, ((struct s_1400016d0_33 *)(v13->f0x290_64)), 0) == 0) {
                    v10 = v2->f0x94_32;
                    r13 = v14;
                    v5 = v5 + 1;
                } else {
                    v8 = v8 + 1;
                    v10 = v2->f0x94_32;
                    r13 = v14;
                    v5 = v5 + 1;
                }
            continue_b16:
                v9 = v9 + 1;
            } while (v9 < v10);
            v21 = v5 - v7;
            a1->f0xd0_32 = v21;
            v22 = v5 / 2;
            v23 = v21 < v22;
            if (((v7 != 0) & v23) != 0) {
                v24 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | v23;
                goto L_b26;
            }
            v4 = ((char *)((void *)a1)) + 208;
            v6 = v22;
        }
        if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) - 7) >= 2), 0)) {
            if (*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) != 8) goto L_b21;
        }
        v25 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v26 = (struct s_140ed2b00_41 *)sub_145048680(v25);
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            if ((v26->f0x10_8 & 3) != 0) {
                a1->f0xc8_8 = 0;
                a1->f0xd4_8 = 0;
                v24 = 0;
                a1->f0xd8_32 = v24;
                goto L_b26;
            }
        }
    L_b21:
        if (*(uint32_u *)v4 == (uint32_t)v5) {
            if (__builtin_expect(!!(a1->f0xc8_8 == 0), 0)) {
                a1->f0xc8_8 = 1;
            }
        }
        v24 = sub_140ed2e20(((void *)(a1->f0x40_64)));
        if (__builtin_expect(!!((uint32_t)v24 != 0), 0)) {
            v24 = sub_140ed2e20(((void *)(a1->f0x40_64)));
            a1->f0xcc_32 = v24;
        }
        if (__builtin_expect(!!(a1->f0xd4_8 == 0 && (int32_t)a1->f0xd0_32 >= v6), 0)) {
            a1->f0xd4_8 = 1;
            v24 = *(uint32_u *)&g_14abbef40;
            a1->f0xd8_32 = v24;
        }
    L_b26:
        v27 = a1->f0xec_8;
        if (v27 != 0) {
            v28 = v27;
        } else {
            v29 = (struct s_140ed2b00_32 *)a1->f0x40_64;
            v30 = (v29->f0x680_8 >> 6) & 1;
            a1->f0xec_8 = v30;
            v28 = v30;
        }
        if (__builtin_expect(!!(v7 < 1 || a1->f0xc8_8 == 0 || v7 < v8 || v28 == 0), 1)) {
            if (a1->f0xa0_32 == 0) {
                a1->f0x94_32 = 0;
            }
        } else {
            a1->f0xa0_32 = 100;
            a1->f0xec_8 = 0;
        }
    }
    return;
}
