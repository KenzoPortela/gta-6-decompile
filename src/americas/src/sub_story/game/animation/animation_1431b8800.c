#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8800.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7ba0.h"

uint64_t sub_1431b8800(struct s_1431b8800_0 *a1, uint32_t a2, int8_t a3, struct s_1431b8800_3 *a4)
{
    uint64_t v1, v8, v9, v10, v15, v16, v17;
    uint32_t v2, v3, v5, v6, v11, v18, v21, v24, v32, v36, v37;
    void *v4, *v7, *v12, *v14, *v19, *v20, *v23, *v25, *v27, *v30, *v34, *v38, *v39, *v40, *v41;
    uint8_t v13;
    struct s_1431b8800_32 *v22;
    int32_t v26;
    struct s_1431b8800_33 *v28;
    struct s_1431b8800_34 *v29, *v31;
    struct s_1431b8800_35 *v33, *v35;
    uint32_t local_44;
    uint8_t local_40[12];

    v1 = a2;
    sub_1404299c0(a1, &local_44, a2, (uint8_t)a3);
    v2 = local_44;
    if (v2 != 0) {
        v3 = a4->f0x4_32;
        v4 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)v3 << 2)) = v2;
    }
    v5 = a3;
    sub_1404298d0(a1, local_40, v5, a2);
    v6 = *(uint32_u *)&local_40[8];
    if (v6 != 0) {
        v7 = *(ptr_u *)local_40;
        v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        v9 = 0;
        do {
            v10 = (uint64_t)v7 + v9 + 8;
            if (*(uint32_u *)v10 != 0) {
                v11 = a4->f0x4_32;
                v12 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v11 + 1;
                *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = *(uint32_u *)v10;
                v1 = v11;
            }
            v9 = v9 + 12;
        } while (v8 != v9);
    }
    v13 = a1->f0x149_8;
    if (v13 != 0) {
        v14 = (void *)a1->f0xa0_64;
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = (uint64_t)v14 + v16 + 4;
            if (*(uint32_u *)v17 != 0) {
                v18 = a4->f0x4_32;
                v19 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v18 + 1;
                *(uint32_u *)(v19 + ((uint64_t)v18 << 2)) = *(uint32_u *)v17;
                v1 = v18;
            }
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    v20 = (void *)sub_1404298a0(a1->f0x48_64, a1->f0x60_64, v5);
    if (v20 != NULL) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(v20, 4))(v20, __noarg, __noarg, v1)   >= 1) {
            v21 = 0;
            for (;;) {
                v22 = (struct s_1431b8800_32 *)VCALL(v20, 5)(v20, v21);
                if (v22 == NULL) goto continue_b23;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22, 0xdc3d8de4)   != 0) {
                    if (v22->f0xc_32 != 0) {
                        v23 = (void *)v22 + 12;
                        goto L_b22;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22, 0x5d11879f)   == 0) goto continue_b23;
                if (v22->f0x8_32 == 0) goto continue_b23;
                v23 = (void *)v22 + 8;
            L_b22:
                v24 = a4->f0x4_32;
                v25 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v24 + 1;
                *(uint32_u *)(v25 + ((uint64_t)v24 << 2)) = *(uint32_u *)v23;
            continue_b23:
                v26 = v21 + 1;
                if (v26 < ((int32_t (*)(FD_ANYARGS))VCALL(v20, 4))(v20)) {
                    v21 = v26;
                } else {
                    break;
                }
            }
        }
    }
    v27 = (void *)VCALL(a1, 1)(a1, 0x1a1aeeb8);
    if ((uint8_t)(uint64_t)v27 != 0) {
        v28 = (struct s_1431b8800_33 *)sub_1404295d0(a1, v5);
        v29 = (struct s_1431b8800_34 *)v28->f0x20_64;
        if (v29 == NULL) {
            v27 = (void *)v28;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, 0xdc3d8de4)   != 0) {
                if (v29->f0xc_32 != 0) {
                    v30 = (void *)v29 + 12;
                    goto L_b32;
                }
            }
            v31 = (struct s_1431b8800_34 *)v28->f0x20_64;
            v27 = (void *)VCALL(v31, 1)(v31, 0x5d11879f);
            if ((uint8_t)(uint64_t)v27 == 0) goto L_b33;
            if (v31->f0x8_32 == 0) goto L_b33;
            v30 = (void *)v31 + 8;
        L_b32:
            v32 = a4->f0x4_32;
            v27 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v32 + 1;
            *(uint32_u *)(v27 + ((uint64_t)v32 << 2)) = *(uint32_u *)v30;
        }
    L_b33:
        v33 = (struct s_1431b8800_35 *)v28->f0x18_64;
        if (v33 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33, 0xdc3d8de4)   != 0) {
                if (v33->f0xc_32 != 0) {
                    v34 = (void *)v33 + 12;
                    goto L_b40;
                }
            }
            v35 = (struct s_1431b8800_35 *)v28->f0x18_64;
            v27 = (void *)VCALL(v35, 1)(v35, 0x5d11879f);
            if ((uint8_t)(uint64_t)v27 == 0) goto L_b41;
            if (v35->f0x8_32 == 0) goto L_b41;
            v34 = (void *)v35 + 8;
        L_b40:
            v36 = a4->f0x4_32;
            v27 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v36 + 1;
            *(uint32_u *)(v27 + ((uint64_t)v36 << 2)) = *(uint32_u *)v34;
        }
    }
L_b41:
    v37 = a4->f0x4_32;
    if (v37 >= 2) {
        v38 = (void *)a4->f0x8_64;
        sub_1417465d0(v38, v38 + ((uint64_t)v37 << 2), v37);
        v39 = (void *)a4->f0x8_64;
        v40 = v39 + ((uint64_t)a4->f0x4_32 << 2);
        v27 = (void *)sub_1431c7ba0(v39, v40);
        if (v27 != v40) {
            v41 = (void *)memmove(v27, v40, ((uint64_t)a4->f0x4_32 << 2) + a4->f0x8_64 - (uint64_t)v40);
            a4->f0x4_32 = a4->f0x4_32 - (uint32_t)(((uint64_t)v40 - (uint64_t)v27) >> 2);
            v27 = v41;
        }
    }
    return (uint64_t)v27;
}
