#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7da60.h"
#include "americas/src/sub_story/game/network/network_1411951d0.h"
#include "americas/src/sub_story/game/network/network_141195260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_142b7da60(void *a1, int64_t a2, uint64_t a3, struct s_142b7da60_3 *a4)
{
    int64_t v1, v2, v3, v4, v5, v6, v8, v26;
    uint64_t v7;
    void *v9, *v10, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v27,
        *v28, *v30, *v31, *v32, *v33, *v34, *v36, *v37, *v38, *v39, *v40;
    v256_t v13, v20, v29, v35;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_50 = (uint64_t)a4;
    local_48 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
        v4 = a2;
    } else {
        v5 = a2;
        v6 = a2;
        do {
            v7 = v5 << 1;
            v8 = v7 + 2;
            v3 = v7 + 1;
            v9 = a1 + v3 * 120;
            v10 = a1 + v8 * 120;
            if ((uint8_t)sub_1411951d0(*(uint32_u *)(v9 + 48), ((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v9 + 70), *(uint32_u *)(v10 + 48), *(uint8_t *)(v10 + 70)) == 0) {
                v3 = v8;
            }
            v11 = a1 + v3 * 120;
            v12 = a1 + v5 * 120;
            sub_144fdafd0(v12, v11);
            v13 = *(v256_u *)(v11 + 40);
            *(v256_u *)(v12 + 24) = *(v256_u *)(v11 + 24);
            *(v256_u *)(v12 + 40) = v13;
            if (v3 == v5) goto continue_b7;
            *(uint32_u *)(v12 + 76) = 0;
            v14 = v12 + 88;
            v15 = v12 + 80;
            v16 = *(ptr_u *)v15;
            if (v14 != v16 && v16 != NULL) {
                sub_144d9c130(v16);
            }
            v17 = v12 + 72;
            *(ptr_u *)v15 = v14;
            *(uint32_u *)v17 = 3;
            sub_141195260(v17, v11 + 72);
        continue_b7:
            *(uint8_t *)(v12 + 112) = *(uint8_t *)(v11 + 112);
            v5 = v3;
            v6 = __clobbered_rdx;
        } while (v5 < v2);
        v4 = __clobbered_rdx;
    }
    if (((uint8_t)a3 & 1) == 0) {
        if (v3 == v2) {
            v18 = a1 + v2 * 120;
            v19 = a1 + v1 * 120;
            sub_144fdafd0(v18, v19);
            v20 = *(v256_u *)(v19 + 40);
            *(v256_u *)(v18 + 24) = *(v256_u *)(v19 + 24);
            *(v256_u *)(v18 + 40) = v20;
            if (v1 != v2) {
                *(uint32_u *)(v18 + 76) = 0;
                v21 = v19 + 72;
                v22 = v18 + 72;
                v23 = v18 + 88;
                v24 = v18 + 80;
                v25 = *(ptr_u *)v24;
                if (v23 != v25 && v25 != NULL) {
                    sub_144d9c130(v25);
                }
                *(ptr_u *)v24 = v23;
                *(uint32_u *)v22 = 3;
                sub_141195260(v22, v21);
            }
            *(uint8_t *)(v18 + 112) = *(uint8_t *)(v19 + 112);
            v3 = v1;
            v4 = __clobbered_rdx;
        }
    }
    if (v3 > a2) {
        for (;;) {
            v26 = (v3 - 1) >> 1;
            v27 = a1 + v26 * 120;
            if ((uint8_t)sub_1411951d0(a4->f0x30_32, ((uint64_t)v4 & 0xffffffffffffff00) | a4->f0x46_8, *(uint32_u *)(v27 + 48), *(uint8_t *)(v27 + 70)) == 0) break;
            v28 = a1 + v3 * 120;
            sub_144fdafd0(v28, v27);
            v29 = *(v256_u *)(v27 + 40);
            *(v256_u *)(v28 + 24) = *(v256_u *)(v27 + 24);
            *(v256_u *)(v28 + 40) = v29;
            if (v26 == v3) goto continue_b24;
            *(uint32_u *)(v28 + 76) = 0;
            v30 = v28 + 88;
            v31 = v28 + 80;
            v32 = *(ptr_u *)v31;
            if (v30 != v32 && v32 != NULL) {
                sub_144d9c130(v32);
            }
            v33 = v28 + 72;
            *(ptr_u *)v31 = v30;
            *(uint32_u *)v33 = 3;
            sub_141195260(v33, v27 + 72);
        continue_b24:
            *(uint8_t *)(v28 + 112) = *(uint8_t *)(v27 + 112);
            if (v26 <= a2) goto L_b30;
            v3 = v26;
            v4 = __clobbered_rdx;
        }
    }
    v26 = v3;
L_b30:
    v34 = a1 + v26 * 120;
    sub_144fdafd0(v34, a4);
    v35 = *(v256_u *)((void *)a4 + 40);
    *(v256_u *)(v34 + 24) = *(v256_u *)((void *)a4 + 24);
    *(v256_u *)(v34 + 40) = v35;
    if (v34 == a4) {
        *(uint8_t *)(v34 + 112) = a4->f0x70_8;
        return;
    }
    *(uint32_u *)(v34 + 76) = 0;
    v36 = v34 + 72;
    v37 = (void *)a4 + 72;
    v38 = v34 + 88;
    v39 = v34 + 80;
    v40 = *(ptr_u *)v39;
    if (v38 != v40 && v40 != NULL) {
        sub_144d9c130(v40);
    }
    *(ptr_u *)v39 = v38;
    *(uint32_u *)v36 = 3;
    sub_141195260(v36, v37);
    *(uint8_t *)(v34 + 112) = a4->f0x70_8;
    return;
}
