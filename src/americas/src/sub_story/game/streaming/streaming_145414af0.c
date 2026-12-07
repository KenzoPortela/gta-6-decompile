#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414af0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_14519fd90.h"

void sub_145414af0(struct s_145414af0_0 *a1, struct s_145414af0_1 *a2, struct s_145414af0_2 *a3)
{
    struct s_145414af0_32 *v1, *v7, *v14, *v21;
    uint32_t v2, v8, v15, v20, v22, v27, v28, v33;
    void *v3, *v9, *v13, *v16, *v23, *v29, *v34;
    uint64_t v4, v5, v10, v11, v17, v18, v24, v25, v30, v31;
    struct s_145414af0_33 *v6;
    struct s_145414af0_34 *v12;
    struct s_145414af0_35 *v19;
    struct s_145414af0_36 *v26;
    struct class_14647c950 *v32;
    uint32_t local_5c;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_145414af0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b45;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b44;
            v7 = (struct s_145414af0_32 *)a1->f0x8_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b11;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(v9 + v11);
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0xa89cbb7d)   != 0) break;
                    }
                    v11 = v11 + 8;
                    if (v10 == v11) goto continue_b11;
                }
            L_b13:
                v13 = (void *)v6 + 32;
                v14 = (struct s_145414af0_32 *)a1->f0x8_64;
                for (;;) {
                    v15 = v14->f0xc_32;
                    if (v15 != 0) {
                        v16 = (void *)v14->f0x10_64;
                        v17 = (uint64_t)v15 << 3;
                        v18 = 0;
                        do {
                            v19 = *(ptr_u *)(v16 + v18);
                            if (v19 == NULL) goto continue_b18;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x645ca269)   != 0) {
                                v20 = v19->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    }
                    v14 = (struct s_145414af0_32 *)v14->f0x28_64;
                    local_5c = 0;
                    if (v14 == NULL) {
                        v20 = 0;
                        break;
                    }
                }
            break_b22:
                v21 = (struct s_145414af0_32 *)a1->f0x8_64;
                for (;;) {
                    v22 = v21->f0xc_32;
                    if (v22 != 0) {
                        v23 = (void *)v21->f0x10_64;
                        v24 = (uint64_t)v22 << 3;
                        v25 = 0;
                        do {
                            v26 = *(ptr_u *)(v23 + v25);
                            if (v26 == NULL) goto continue_b27;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x40b0f13b)   != 0) {
                                v27 = v26->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v25 = v25 + 8;
                        } while (v24 != v25);
                    }
                    v21 = (struct s_145414af0_32 *)v21->f0x28_64;
                    if (v21 == NULL) {
                        v27 = 0;
                        break;
                    }
                }
            break_b31:
                v28 = a3->f0x4_32;
                if (v28 == 0) {
                    return;
                }
                v29 = (void *)a3->f0x8_64;
                v30 = (uint64_t)v28 << 5;
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v29 + v31 + 16);
                    if (v32 == NULL) goto continue_b37;
                    v33 = (uint32_t)sub_14519fa20(a1->f0x10_64, v32);
                    if (v33 == -1) goto continue_b37;
                    if (!((*(uint32_u *)((void *)a1 + ((uint64_t)(v33 >> 5) << 2) + 72) >> (v33 & 0x1f)) & 1)) goto continue_b37;
                    if ((uint8_t)sub_14519fa60(v32, *(uint64_u *)v13, v20, v27) == 0) goto continue_b37;
                    v34 = (void *)v32->vt->vf4(v32);
                    if (v34 == NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf9)(v32)   == 0) goto continue_b37;
                        v34 = NULL;
                    } else if (v12 != NULL) {
                        if ((uint8_t)sub_14519fd90(v12, v34) != 0) goto continue_b37;
                    }
                    a2->f0x0_64 = (uint64_t)v32;
                    a2->f0x8_64 = (uint64_t)v34;
                    return;
                continue_b37:
                    v31 = v31 + 32;
                } while (v30 != v31);
                return;
            continue_b11:
                v7 = (struct s_145414af0_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    v12 = NULL;
                    goto L_b13;
                }
            }
        continue_b44:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b45:
        v1 = (struct s_145414af0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}
