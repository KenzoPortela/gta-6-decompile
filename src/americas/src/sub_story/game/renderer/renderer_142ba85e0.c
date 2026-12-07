#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ba85e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140435310.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f50.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"

int32_t sub_142ba85e0(struct s_142ba8630_0 *a1, uint64_t a2)
{
    uint64_t r8;

    return sub_142ba8630(a1, a2, r8);
}

int8_t sub_142ba85f0(struct s_142ba85f0_0 *a1, uint64_t a2, struct s_142ba85f0_2 *a3)
{
    uint32_t v1, v3, v5;
    struct s_142ba85f0_32 *v2, *v4;

    if (a1 != NULL) {
        v2 = (struct s_142ba85f0_32 *)a3->f0x8_64;
        v1 = a3->f0x4_32;
        a3->f0x4_32 = v1 + 1;
        if (v2 != NULL) {
            *(ptr_u *)((void *)v2 + ((uint64_t)v1 << 3)) = a1;
            v3 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
            v4 = (struct s_142ba85f0_32 *)a1->f0x18_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            }
        }
    }
    return 1;
}

int32_t sub_142ba8630(struct s_142ba8630_0 *a1, fn_t a2, uint64_t a3)
{
    uint64_t rsi;
    struct s_142ba8630_32 *v1;
    uint32_t v2, v17, v18;
    uint64_t v3, v4, v14, v21;
    struct s_142ba8630_36 *v5;
    int32_t v6, v12, v22, v23;
    void *v7, *v13, *v19, *v24;
    int64_t v8, v10, v11, v25;
    struct s_142ba8630_37 *v9;
    struct s_142ba8630_33 *v15;
    struct s_142ba8630_34 *v16;
    struct s_142ba8630_35 *v20;

    if ((uint8_t)sub_142ba8810(a1->f0x30_32, a1) == 0) {
        return 0;
    }
    v1 = (struct s_142ba8630_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x28_16 == 0) {
            return v2;
        }
        if (a2 == NULL) {
            v3 = 0;
            do {
                sub_1415d5f50(*(uint32_u *)(a1->f0x20_64 + (v3 << 2)));
                v3 = v3 + 1;
            } while (v3 < a1->f0x28_16);
            return v2;
        }
        v4 = 0;
        do {
            v5 = (struct s_142ba8630_36 *)sub_1415d5f50(*(uint32_u *)(a1->f0x20_64 + (v4 << 2)));
            if (v5 == NULL) goto L_b31;
            v6 = v5->f0x50_32;
            if (v6 < 1) goto L_b31;
            v7 = (void *)v5->f0x48_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + (v8 << 3));
                if (v9 == NULL) goto continue_142ba8783;
                for (;;) {
                    if ((uint8_t)a2(v9->f0x8_64, v9->f0x0_32, a3)   == 0) {
                        return 0;
                    }
                    v9 = (struct s_142ba8630_37 *)v9->f0x10_64;
                    if (v9 != NULL) continue;
                    v10 = (int32_t)v5->f0x50_32;
                    v11 = (int32_t)v8;
                    do {
                        v8 = v11 + 1;
                        if (v8 >= v10) goto L_b31;
                        v9 = *(ptr_u *)(v5->f0x48_64 + (v11 << 3) + 8);
                        v11 = v8;
                    } while (v9 == NULL);
                }
            continue_142ba8783:
                v8 = v8 + 1;
            } while (v6 != v8);
        L_b31:
            v4 = v4 + 1;
        } while (v4 < a1->f0x28_16);
        return v2;
    }
    v12 = v1->f0x28_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v12 < 1) {
        return v2;
    }
    v13 = (void *)v1->f0x20_64;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)(v13 + (v14 << 3));
        if (v15 != NULL) break;
        v14 = v14 + 1;
        if ((uint64_t)v12 == v14) {
            return v2;
        }
    }
    do {
        v16 = (struct s_142ba8630_34 *)sub_1415d5f50(*(uint32_u *)(a1->f0x20_64 + ((uint64_t)v15->f0x4_32 << 2)));
        if (v16 != NULL) {
            v17 = v16->f0x50_32;
            if (v17 != 0) {
                v18 = v15->f0x8_32;
                v19 = (void *)v16->f0x48_64;
                v20 = *(ptr_u *)(v19 + ((uint64_t)(v18 % v17) << 3));
                for (; v20 != NULL; v20 = v20->f0x10_64) {
                    if (v20->f0x0_32 != v18) continue;
                    v21 = v20->f0x8_64;
                    if (v21 == 0) break;
                    if ((uint8_t)a2(v21, v15->f0x0_32, a3, v19)   != 0) break;
                    return 0;
                }
            }
        }
        v15 = (struct s_142ba8630_33 *)v15->f0x10_64;
        if (v15 != NULL) continue;
        v22 = v1->f0x28_32;
        v23 = v14 + 1;
        if (v23 >= v22) continue;
        v24 = (void *)v1->f0x20_64;
        v25 = (int64_t)v23 + 1;
        for (;;) {
            v15 = *(ptr_u *)(v24 + (v25 << 3) - 8);
            if (v15 != NULL) break;
            if (v25 < v22) {
                v25 = v25 + 1;
            } else {
                break;
            }
        }
        v14 = v25 - 1;
    } while (v15 != NULL);
    return v2;
}

int32_t sub_142ba8810(uint32_t a1, struct s_142ba8810_1 *a2)
{
    struct s_142ba8810_32 *v1;
    uint32_t v2;
    struct s_142ba8810_33 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14800a0e8;
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 == a1) {
            return sub_140435310(a1, a2->f0x30_32 == a1 ? (uint64_t)a2 : 0, 1);
        }
        v3 = (struct s_142ba8810_33 *)v3->f0x10_64;
    }
    return 0;
}
