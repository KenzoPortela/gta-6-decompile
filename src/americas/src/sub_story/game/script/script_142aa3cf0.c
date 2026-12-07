#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa3cf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142aa3cf0(struct s_142aa3cf0_0 *a1, struct s_142aa3cf0_1 *a2, uint32_t a3)
{
    uint16_t v1, v19, v22, v25;
    void *v2, *v8, *v11, *v14, *v15, *v24;
    uint64_t v3, v4, v6, v9, v12, v13, v20, v21, v23, v26, v27;
    struct s_142aa3cf0_32 *v5, *v7;
    uint32_t v10, v28, v29;
    struct s_142aa3cf0_33 *v16;
    int32_t v17;
    uint8_t v18;

    sub_1400fd6e0(&g_147bc8368);
    if (a1->f0xa48_8 == 1) {
        sub_140004b40((void *)a1 + 2600);
    }
    v1 = a1->f0xa20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa18_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + (v3 << 3)) == (uint64_t)a2) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b31;
        }
        v4 = (uint64_t)(uint32_t)v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        v5->f0x20_32 = a3;
        v6 = a1->f0xa00_64;
        if (v6 == 0) {
            v7 = (struct s_142aa3cf0_32 *)a1->f0xa08_64;
            if (v7 != NULL) {
                v7->f0x10_64 = (uint64_t)v5;
                v5->f0x18_64 = a1->f0xa08_64;
                a1->f0xa08_64 = (uint64_t)v5;
                if (a1->f0xa00_64 == 0) {
                    a1->f0xa00_64 = (uint64_t)v5;
                }
            } else {
                v8 = (void *)a1 + 2568;
                *(ptr_u *)v8 = v5;
                a1->f0xa00_64 = (uint64_t)v5;
            }
        } else {
            v5->f0x10_64 = v6;
            v9 = a1->f0xa00_64 + 24;
            *(ptr_u *)v9 = v5;
            a1->f0xa00_64 = (uint64_t)v5;
        }
        a1->f0xa10_64 = a1->f0xa10_64 + 1;
        v10 = (uint32_t)v1 - 1;
        v11 = (void *)a1->f0xa18_64;
        a1->f0xa20_16 = v10;
        *(uint64_u *)(v11 + v4) = *(uint64_u *)(v11 + ((uint64_t)(uint16_t)v10 << 3));
        if ((uint16_t)v10 >= 2) {
            v12 = 1;
            v13 = v10;
            do {
                v14 = (void *)a1->f0xa18_64;
                v15 = v14 + (v12 << 3);
                v16 = *(ptr_u *)v15;
                if (v16 == NULL) goto continue_b30;
                v17 = v16->f0x8_32;
                if (v17 < 0) goto continue_b30;
                v18 = movemask64x2(v_eq64x2(v_zext32to64x2(v16->f0x0_64), v_zext32to64x2(a2->f0x0_64)));
                if ((v18 & 1) == 0) goto continue_b30;
                if (v18 >> 1 == 0 || (uint32_t)v17 != a2->f0x8_32) goto continue_b30;
                v19 = v13 - 1;
                a1->f0xa20_16 = v19;
                *(uint64_u *)v15 = *(uint64_u *)(v14 + ((uint64_t)v19 << 3));
                if (v19 != a1->f0xa22_16) {
                    if (v19 != 0) {
                        v20 = (uint64_t)v19 + 1;
                        do {
                            v21 = a1->f0xa18_64 + (v20 << 3);
                            *(uint64_u *)(v21 - 8) = *(uint64_u *)(v21 - 16);
                            v20 = v20 - 1;
                        } while (v20 > 1);
                    }
                    a1->f0xa20_16 = v13;
                    *(ptr_u *)a1->f0xa18_64 = v16;
                } else {
                    v22 = (uint32_t)v13 + 15;
                    a1->f0xa22_16 = v22;
                    v23 = sub_144d9c140(16, (uint32_t)v22 << 3);
                    *(ptr_u *)v23 = v16;
                    v24 = (void *)a1->f0xa18_64;
                    v25 = a1->f0xa20_16;
                    if (v25 != 0) {
                        v26 = (uint64_t)v25 << 3;
                        v27 = 0;
                        do {
                            *(uint64_u *)(v23 + v27 + 8) = *(uint64_u *)(v24 + v27);
                            v27 = v27 + 8;
                        } while (v26 != v27);
                        v24 = (void *)a1->f0xa18_64;
                    }
                    if (v24 == NULL) {
                        v28 = v25;
                    } else {
                        sub_144d9c130(v24);
                        v28 = a1->f0xa20_16;
                    }
                    v29 = v28 + 1;
                    a1->f0xa18_64 = v23;
                    a1->f0xa20_16 = v29;
                    v13 = v29;
                }
            continue_b30:
                v12 = v12 + 1;
            } while (v12 < (uint16_t)v13);
        }
    }
L_b31:
    if (a1->f0xa48_8 == 1) {
        sub_144d9dab0((void *)a1 + 2600);
    }
    sub_140522430(&g_147bc8368); return;
}
