#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546dd70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/physics/physics_142ba9ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"

void sub_14546dd70(struct class_14633bdc0 *a1)
{
    uint64_t v1, v2, v11, v12, v19, v20, v21, v22, v23, v32, v33;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v16, *v18, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v37,
        *v39;
    uint32_t v10, v15, v17, v31, v36, v38;
    struct s_14546dd70_32 *v13;
    struct s_14546dd70_33 *v14;
    struct s_14546dd70_34 *v34;
    struct s_14546dd70_35 *v35;
    uint64_t local_48;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 24;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b2;
        v4 = v3 + 432;
        do {
            *(uint32_u *)(v4 - 36) = 0;
            v5 = v4 - 32;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | ((uint64_t)v4 - 24 == (uint64_t)v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 - 40) = 8;
            *(uint64_u *)v5 = 0;
            v7 = v4 - 64;
            v8 = *(ptr_u *)v7;
            v9 = v4 - 68;
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 3;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v8 + v12);
                    if (v13 == NULL) goto continue_b9;
                    v14 = (struct s_14546dd70_33 *)v13->f0x18_64;
                    v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                    if (v15 == 1) {
                        v16 = (void *)v13->f0x0_64;
                        local_48 = (uint64_t)v8;
                        VTCALL(v16, 0)(v13, 1);
                    }
                    if (v14 == NULL) goto continue_b9;
                    v17 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                    if (v17 == 1) {
                        v18 = (void *)v14->f0x0_64;
                        local_48 = (uint64_t)v8;
                        VTCALL(v18, 0)(v14, 1);
                    }
                continue_b9:
                    v12 = v12 + 8;
                } while (v11 != v12);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)v9 = 0;
            if (((v8 == NULL) | ((uint64_t)v4 - 56 == (uint64_t)v8)) == 0) {
                sub_144d9c130(v8);
            }
            v4 = v4 - 72;
            *(uint32_u *)v4 = 2;
            *(uint64_u *)v7 = 0;
        } while (v4 != v3);
        if ((uint8_t)sub_144eca830(&g_14a95df18, v3) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), v3);
        } else {
            sub_144eca860(&g_14a95df18, v3);
        }
    continue_b2:
        *(uint64_u *)v2 = 0;
        v1 = v1 + 1;
    } while (v1 != 21);
    sub_14546e170(sub_144db7870(a1->f0x8_64), 12);
    a1->f0xf4_32 = 0;
    v19 = a1->f0xf8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xe4_32 = 0;
    v20 = a1->f0xe8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xd4_32 = 0;
    v21 = a1->f0xd8_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xc4_32 = 0;
    v22 = a1->f0xc8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v23 = 192;
    do {
        v24 = *(ptr_u *)((void *)a1 + v23 - 8);
        if (v24 == NULL) goto continue_b27;
        v25 = v24 + 432;
        do {
            *(uint32_u *)(v25 - 36) = 0;
            v26 = v25 - 32;
            v27 = *(ptr_u *)v26;
            if (((v27 == NULL) | ((uint64_t)v25 - 24 == (uint64_t)v27)) == 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v25 - 40) = 8;
            *(uint64_u *)v26 = 0;
            v28 = v25 - 64;
            v29 = *(ptr_u *)v28;
            v30 = v25 - 68;
            v31 = *(uint32_u *)v30;
            if (v31 != 0) {
                v32 = (uint64_t)v31 << 3;
                v33 = 0;
                do {
                    v34 = *(ptr_u *)(v29 + v33);
                    if (v34 == NULL) goto continue_b34;
                    v35 = (struct s_14546dd70_35 *)v34->f0x18_64;
                    v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                    if (v36 == 1) {
                        v37 = (void *)v34->f0x0_64;
                        local_48 = (uint64_t)v29;
                        VTCALL(v37, 0)(v34, 1);
                    }
                    if (v35 == NULL) goto continue_b34;
                    v38 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                    if (v38 == 1) {
                        v39 = (void *)v35->f0x0_64;
                        local_48 = (uint64_t)v29;
                        VTCALL(v39, 0)(v35, 1);
                    }
                continue_b34:
                    v33 = v33 + 8;
                } while (v32 != v33);
                v29 = *(ptr_u *)v28;
            }
            *(uint32_u *)v30 = 0;
            if (((v29 == NULL) | ((uint64_t)v25 - 56 == (uint64_t)v29)) == 0) {
                sub_144d9c130(v29);
            }
            v25 = v25 - 72;
            *(uint32_u *)v25 = 2;
            *(uint64_u *)v28 = 0;
        } while (v25 != v24);
        if ((uint8_t)sub_144eca830(&g_14a95df18, v24) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), v24);
        } else {
            sub_144eca860(&g_14a95df18, v24);
        }
    continue_b27:
        v23 = v23 - 8;
    } while (v23 != 24);
    return;
}
