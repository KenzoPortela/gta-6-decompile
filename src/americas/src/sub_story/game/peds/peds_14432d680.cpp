#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432d680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_14432b500.h"
#include "americas/src/sub_story/game/frontend/frontend_14432d620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465c4d60::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14432d680_32 *v1;
    struct s_14432d680_33 *v2;
    struct s_14432d680_34 *v3;
    uint32_t v4, v10, v14;
    void *v5, *v9;
    uint64_t v6, v7, v11, v12;
    struct s_14432d680_35 *v8;
    struct s_14432d680_36 *v13;
    uint8_t local_48[16];

    v1 = (struct s_14432d680_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14432d680_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14432d680_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x741eeb28)   == 0) goto continue_b7;
            if (sub_14432bb00(((struct s_140019090_34 *)(v8)), ((struct s_140214ba0_0 *)(v2))) == 0) {
                return 0;
            }
            *(uint128_t *)local_48 = 0;
            sub_14432d790(((struct s_1400856c0_33 *)(v2)), this->f0x10_64, this->f0x18_32, ((struct s_140003fc0_0 *)(local_48)));
            v9 = *(ptr_u *)&local_48[8];
            v10 = *(uint32_u *)&local_48[4];
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 3;
                v12 = 0;
                do {
                    v13 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)(v9)) + v12)));
                    if (v13 == NULL) goto continue_b15;
                    if (__builtin_expect(!!(v13->f0x70_32 - 7 > 0xfffffffa), 0)) {
                        v14 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                        goto L_b19;
                    }
                continue_b15:
                    v12 = v12 + 8;
                } while (v11 != v12);
            }
            v14 = 0;
        L_b19:
            if (v9 == NULL) {
                return v14;
            }
            sub_144d9c130(((uint64_t)(v9)));
            return v14;
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_14432d680_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

void sub_14432d790(struct s_14432d7c0_0 *a1, uint64_t a2, uint32_t a3, struct s_14432d800_3 *a4)
{
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 == 1), 0)) {
        sub_1436d51b0(((struct s_1436d51b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a2, a4); return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        sub_14432d7c0(a1, a2, a4); return;
    }
    return;
}

void sub_14432d7c0(struct s_14432d7c0_0 *a1, uint64_t a2, struct s_14432d800_3 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14432d7c0_32 *v5;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    sub_14432d800(v5->f0x1c_32, ((void *)(v5->f0x20_64)), a2, a3); return;
}

void sub_14432d800(uint32_t a1, void *a2, uint64_t a3, struct s_14432d800_3 *a4)
{
    void *v1, *v4, *v17, *v20;
    struct s_14432d800_32 *v2;
    uint32_t v3, v8, v10, v11, v12, v15, v18, v19;
    uint64_t v5, v6, v13, v14, v16, v21;
    struct s_14432d800_33 *v7;
    struct s_14432d800_34 *v9;
    uint64_t local_60;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = ((struct s_14000bb80_33 *)(*(ptr_u *)a2));
        if (v2 == NULL) goto continue_b21;
        v3 = v2->f0x24_32;
        if (v3 == 0) goto continue_b21;
        v4 = (void *)v2->f0x28_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_14432d800_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            v8 = v7->f0x0_32;
            if (v8 == 0x1ffff) goto continue_b7;
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) goto continue_b7;
            v13 = v9->f0x0_64;
            if (v13 == 0) goto continue_b7;
            if (*(uint64_u *)(v7->f0x8_64 + 8) != a3) goto continue_b7;
            v14 = v10 * v9->f0x8_32;
            v15 = a4->f0x4_32;
            if (__builtin_expect(!!(v15 != a4->f0x0_32), 0)) {
                v16 = v15;
                v17 = (void *)a4->f0x8_64;
            } else {
                v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v19 = a4->f0x4_32;
                if (__builtin_expect(!!(v19 != 0), 0)) {
                    v20 = (void *)a4->f0x8_64;
                    local_60 = (uint64_t)v17;
                    memcpy(v17, v20, (uint64_t)v19 << 3);
                }
                v21 = a4->f0x8_64;
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    local_60 = (uint64_t)v17;
                    sub_144d9c130(v21);
                }
                a4->f0x8_64 = (uint64_t)v17;
                a4->f0x0_32 = v18;
                v16 = a4->f0x4_32;
            }
            a4->f0x4_32 = v16 + 1;
            *(uint64_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v13 + v14;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b21:
        a2 = ((char *)(a2)) + 8;
    } while (a2 != v1);
    return;
}
