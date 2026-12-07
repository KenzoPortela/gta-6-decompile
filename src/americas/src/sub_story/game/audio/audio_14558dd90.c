#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558dd90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_1404691a0.h"
#include "americas/src/sub_story/game/network/network_142094a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14558dd90(struct s_14558dd90_0 *a1, void *a2, void *a3, struct s_14558dd90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14558dd90_37 *v1;
    struct s_14558dd90_36 *v2;
    struct s_14558dd90_35 *v3;
    struct s_14558dd90_34 *v4;
    uint32_t v5, v12, v15, v16, v28, v29, v30, v33, v35, v37, v39;
    void *v6, *v7, *v8, *v9, *v10, *v23, *v24, *v31;
    uint64_t v11, v17, v18, v19, v20, v25;
    uint8_t v13;
    struct s_14558dd90_32 *v14;
    struct s_14558dd90_33 *v21, *v22, *v26, *v27, *v32, *v34, *v36, *v38;

    v1 = (struct s_14558dd90_37 *)a7;
    v2 = (struct s_14558dd90_36 *)a8;
    v3 = (struct s_14558dd90_35 *)a5;
    v4 = (struct s_14558dd90_34 *)a6;
    v5 = a1->f0x304_32;
    if (v5 == 0) {
        return;
    }
    v6 = a2 + 8;
    v7 = a2 + 4;
    v8 = a3 + 8;
    v9 = a3 + 4;
    v10 = (void *)a4 + 16;
    v11 = 0;
    v12 = v5;
    do {
        v13 = *(uint8_t *)(a1->f0x280_64 + v11);
        if (v13 == 0) goto continue_b27;
        v14 = *(ptr_u *)(a1->f0x308_64 + (v11 << 3));
        v15 = v14->f0x2c_32;
        v16 = v14->f0x70_8;
        v17 = v15 - v16;
        if (v15 == v16) goto continue_b27;
        v18 = (v16 << 3) + v14->f0x30_64;
        v19 = v17 << 3;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v18 + v20);
            if ((v13 & 2) != 0) {
                v22 = (struct s_14558dd90_33 *)v21->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0x9f38e706)   != 0) {
                    v23 = v7;
                    v21 = (struct s_14558dd90_33 *)v21->f0x10_64;
                    v24 = v6;
                    v25 = *(uint32_u *)v23;
                    goto L_b12;
                }
            }
            if ((v13 & 1) != 0) {
                v26 = (struct s_14558dd90_33 *)v21->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x5fb63802)   != 0) {
                    v23 = v9;
                    v21 = (struct s_14558dd90_33 *)v21->f0x10_64;
                    v24 = v8;
                    v25 = *(uint32_u *)v23;
                    goto L_b12;
                }
            }
            if ((v13 & 4) != 0) {
                v27 = (struct s_14558dd90_33 *)v21->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x6b5cc635)   != 0) {
                    v28 = a4->f0x4_32;
                    if (v28 != a4->f0x0_32) {
                        v25 = v28;
                        v23 = (void *)a4 + 4;
                        v24 = (void *)a4->f0x8_64;
                        goto L_b12;
                    }
                    v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                    if (v29 < 33) {
                        v30 = v28;
                        v24 = v10;
                    } else {
                        v24 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                        v30 = a4->f0x4_32;
                    }
                    if (v30 != 0) {
                        memcpy(v24, a4->f0x8_64, (uint64_t)v30 << 3);
                    }
                    v31 = (void *)a4->f0x8_64;
                    if (((v31 == NULL) | (v10 == v31)) == 0) {
                        sub_144d9c130(v31);
                    }
                    a4->f0x8_64 = (uint64_t)v24;
                    a4->f0x0_32 = v29;
                    v25 = a4->f0x4_32;
                    v23 = (void *)a4 + 4;
                    goto L_b12;
                }
            }
            if ((v13 & 8) != 0) {
                v32 = (struct s_14558dd90_33 *)v21->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 0))(v32, 0xc679db7e)   != 0) {
                    v33 = v3->f0x4_32;
                    if (v33 == v3->f0x0_32) {
                        sub_142094a80(v3, (v33 > 1 ? v33 >> 1 : 1) + v33);
                        v25 = v3->f0x4_32;
                    } else {
                        v25 = v33;
                    }
                    v23 = (void *)v3 + 4;
                    v24 = (void *)v3->f0x8_64;
                    goto L_b12;
                }
            }
            if ((v13 & 0x10) != 0) {
                v34 = (struct s_14558dd90_33 *)v21->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 0))(v34, 0x9272225e)   != 0) {
                    v35 = v4->f0x4_32;
                    if (v35 == v4->f0x0_32) {
                        sub_142094a80(v4, (v35 > 1 ? v35 >> 1 : 1) + v35);
                        v25 = v4->f0x4_32;
                    } else {
                        v25 = v35;
                    }
                    v23 = (void *)v4 + 4;
                    v24 = (void *)v4->f0x8_64;
                    goto L_b12;
                }
            }
            if ((v13 & 0x20) != 0) {
                v36 = (struct s_14558dd90_33 *)v21->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 0))(v36, 0xcba4b296)   != 0) {
                    v37 = v1->f0x4_32;
                    if (v37 == v1->f0x0_32) {
                        sub_142094a80(v1, (v37 > 1 ? v37 >> 1 : 1) + v37);
                        v25 = v1->f0x4_32;
                    } else {
                        v25 = v37;
                    }
                    v23 = (void *)v1 + 4;
                    v24 = (void *)v1->f0x8_64;
                    goto L_b12;
                }
            }
            if ((v13 & 0x40) == 0) goto continue_b13;
            v38 = (struct s_14558dd90_33 *)v21->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 0))(v38, 0xb383e9b2)   == 0) goto continue_b13;
            v39 = v2->f0x4_32;
            if (v39 == v2->f0x0_32) {
                sub_142094a80(v2, (v39 > 1 ? v39 >> 1 : 1) + v39);
                v25 = v2->f0x4_32;
            } else {
                v25 = v39;
            }
            v23 = (void *)v2 + 4;
            v24 = (void *)v2->f0x8_64;
        L_b12:
            *(uint32_u *)v23 = v25 + 1;
            *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v25 << 3)) = v21;
        continue_b13:
            v20 = v20 + 8;
        } while (v19 != v20);
        v12 = a1->f0x304_32;
    continue_b27:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}
