#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5b550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

int32_t sub_143e5b550(struct s_143e5b550_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v11, v14, v15, v22, v25;
    uint64_t v2, v5, v9, v10, v12, v18, v24, v30, v31, v34;
    void *v4, *v6, *v8, *v16, *v17, *v19, *v20, *v21, *v23, *v26, *v27, *v28, *v29, *v32, *v33;
    struct s_143e5b550_32 *v13;

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0xb8_64;
        v5 = v2 * 40;
        v6 = v4 + v5;
        if (*(uint32_u *)v6 != a2) goto continue_b33;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 != 0) {
            v8 = *(ptr_u *)(v6 + 16);
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v8 + v10);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) goto continue_b11;
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 == NULL) goto continue_b11;
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b11;
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) goto continue_b11;
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
                    sub_140337310(v17, 0, 0, 0, 0, 0);
                    VCALL(a1, 17)(a1, v17);
                }
            continue_b11:
                v10 = v10 + 4;
            } while (v9 != v10);
            v3 = a1->f0xb4_32;
            v4 = (void *)a1->f0xb8_64;
        }
        v18 = v3 - 1;
        if (v2 != v18) {
            v19 = v4 + v5;
            v20 = v4 + v18 * 40;
            *(uint8_t *)(v19 + 4) = *(uint8_t *)(v20 + 4);
            *(uint32_u *)v19 = *(uint32_u *)v20;
            sub_1415a8990(v19 + 8, v20 + 8);
            v21 = v19 + 28;
            v22 = *(uint32_u *)v21;
            if (v22 != 0) {
                v23 = *(ptr_u *)(v19 + 32);
                v24 = (uint64_t)v22 << 2;
                do {
                    sub_144fefc30(v23);
                    v23 = v23 + 4;
                    v24 = v24 - 4;
                } while (v24 != 0);
            }
            *(uint32_u *)v21 = 0;
            v25 = *(uint32_u *)(v20 + 28);
            if (v25 != 0) {
                v26 = *(ptr_u *)(v20 + 32);
                v27 = v19 + 32;
                v28 = *(ptr_u *)v27;
                v29 = v19 + 24;
                if (*(uint32_u *)v29 < v25) {
                    if (v28 != NULL) {
                        sub_144d9c130(v28);
                    }
                    *(uint64_u *)v27 = 0;
                    *(uint32_u *)v29 = 0;
                    v28 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    *(ptr_u *)v27 = v28;
                    if (v28 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v29 = v25;
                }
                v30 = (uint64_t)v25 << 2;
                do {
                    if (v28 != NULL) {
                        sub_1454b5ec0(v28, v26);
                    }
                    v28 = v28 + 4;
                    v26 = v26 + 4;
                    v30 = v30 - 4;
                } while (v30 != 0);
                *(uint32_u *)v21 = v25;
            }
            v31 = a1->f0xb4_32 - 1;
            v18 = v31;
            v4 = (void *)a1->f0xb8_64;
        } else {
            v31 = v2;
        }
        a1->f0xb4_32 = v18;
        v32 = v4 + v31 * 40;
        sub_1416dc0a0(v32 + 24);
        *(uint32_u *)(v32 + 12) = 0;
        v33 = v32 + 16;
        v34 = *(uint64_u *)v33;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)(v32 + 8) = 0;
        *(uint64_u *)v33 = 0;
        v3 = a1->f0xb4_32;
    continue_b33:
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}
