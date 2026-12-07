#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8e310.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/animation/animation_1406d7330.h"
#include "americas/src/sub_story/game/audio/audio_1406d7340.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"

uint64_t sub_142b8e310(struct s_142b8e310_0 *a1, uint32_t a2)
{
    struct s_142b8e310_32 *v1;
    uint16_t v2, v3, v13;
    uint32_t v4, v6, v9, v22, v24, v26, v29, v30;
    struct s_142b8e310_37 *v5;
    struct s_142b8e310_38 *v7;
    uint64_t v8, v11, v15, v16, v18, v19, v20;
    void *v10, *v14, *v17, *v21;
    struct s_142b8e310_34 *v12;
    struct s_142b8e310_35 *v23;
    struct s_142b8e310_36 *v25;
    struct s_142b8e310_33 *v27;
    struct s_142b8e310_39 *v28;
    struct s_142b8e310_40 *v31;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_142b8e310_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0x18_16;
        if (v2 == 0) {
            v3 = a1->f0x28_16;
            if (v3 == 0) {
                return 0;
            }
            v4 = 0;
            do {
                v5 = (struct s_142b8e310_37 *)sub_1406d7330(a1->f0x20_64, v4);
                if (v5 == NULL) goto continue_b39;
                v6 = v5->f0x50_32;
                if (v6 == 0) goto continue_b39;
                v7 = *(ptr_u *)(v5->f0x48_64 + ((uint64_t)(a2 % v6) << 3));
                for (; v7 != NULL; v7 = v7->f0x10_64) {
                    if (v7->f0x0_32 == a2) {
                        v8 = v7->f0x8_64;
                        if (v8 == 0) break;
                        return v8;
                    }
                }
            continue_b39:
                v9 = v4 + 1;
                v4 = v9;
            } while (v4 != v3);
        } else {
            v10 = (void *)a1->f0x10_64;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                if (v12 == NULL) goto continue_142b8e3f9;
                v13 = v12->f0x10_16;
                if (v12->f0x0_8 == 0) {
                    if (v13 == 0) goto continue_142b8e3f9;
                    v14 = (void *)v12->f0x8_64;
                    v15 = (uint32_t)v13 << 4;
                    v16 = 0;
                    while (*(uint32_u *)(v14 + v16) != a2) {
                        v16 = v16 + 16;
                        if (v15 == v16) goto continue_142b8e3f9;
                    }
                } else {
                    if (v13 == 0) goto continue_142b8e3f9;
                    v17 = (void *)v12->f0x8_64;
                    v18 = v13;
                    v19 = (uint64_t)v17;
                    do {
                        v20 = v18 >> 1;
                        v21 = (void *)(v19 + (v20 << 4));
                        v22 = *(uint32_u *)v21;
                        v18 = v22 >= a2 ? v20 : ~v20 + v18;
                        v19 = v22 < a2 ? (uint64_t)v21 + 16 : v19;
                    } while ((int64_t)v18 > 0);
                    if (v19 == (uint64_t)v17 + ((uint32_t)v13 << 4) || *(uint32_u *)v19 != a2) goto continue_142b8e3f9;
                }
                v23 = (struct s_142b8e310_35 *)sub_1406d7340(v12->f0x18_32);
                if (v23 == NULL) {
                    return 0;
                }
                v24 = v23->f0x50_32;
                if (v24 == 0) {
                    return 0;
                }
                v25 = *(ptr_u *)(v23->f0x48_64 + ((uint64_t)(a2 % v24) << 3));
                if (v25 == NULL) {
                    return 0;
                }
                while (v25->f0x0_32 != a2) {
                    v25 = (struct s_142b8e310_36 *)v25->f0x10_64;
                    if (v25 == NULL) {
                        return 0;
                    }
                }
                return v25->f0x8_64;
            continue_142b8e3f9:
                v11 = v11 + 1;
            } while (v11 != v2);
        }
    } else {
        v26 = v1->f0x28_32;
        if (v26 == 0) {
            return 0;
        }
        v27 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a2 % v26) << 3));
        for (; v27 != NULL; v27 = v27->f0x10_64) {
            if (v27->f0x0_32 != a2) continue;
            v28 = (struct s_142b8e310_39 *)sub_1406d7330(a1->f0x20_64, v27->f0x4_32);
            if (v28 == NULL) break;
            v29 = v28->f0x50_32;
            if (v29 == 0) break;
            v30 = v27->f0x8_32;
            v31 = *(ptr_u *)(v28->f0x48_64 + ((uint64_t)(v30 % v29) << 3));
            for (;;) {
                if (v31 == NULL) {
                    return 0;
                }
                if (v31->f0x0_32 == v30) {
                    v8 = v31->f0x8_64;
                    if (v8 != 0) {
                        return v8;
                    }
                    return 0;
                }
                v31 = (struct s_142b8e310_40 *)v31->f0x10_64;
            }
        }
    }
    return 0;
}
