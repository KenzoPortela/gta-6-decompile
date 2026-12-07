#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/script/script_1436435c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cde30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cded0.h"

void class_14647ba30::ctor_2()
{
    struct s_14030bd60_32 *v1;
    struct s_14030bd60_33 *v2;
    struct s_14030bd60_34 *v3;
    void *v4, *v5, *v6, *v7, *v10;
    struct s_14030bd60_36 *v8;
    struct s_14030bd60_35 *v9;

    this->vt = ((struct class_14647ba30_vtbl *)((void *)&g_14647ba30));
    v1 = (struct s_14030bd60_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14030bd60_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14030bd60_34 *)(*(ptr_u *)&g_149feefc8));
    v4 = (void *)v3->f0x88_64;
    if ((uint8_t)sub_1451cde30(v4, this) != 0) {
        sub_14030bf30(v4, v2->f0x9c_32, this);
        v3 = ((struct s_14030bd60_34 *)(*(ptr_u *)&g_149feefc8));
    }
    v5 = (void *)v3->f0xb8_64;
    if ((uint8_t)sub_1451cde30(v5, this) != 0) {
        sub_14030bf30(v5, v2->f0x9c_32, this);
        v3 = ((struct s_14030bd60_34 *)(*(ptr_u *)&g_149feefc8));
    }
    v6 = (void *)v3->f0x118_64;
    if ((uint8_t)sub_1451cde30(v6, this) != 0) {
        sub_14030bf30(v6, v2->f0x9c_32, this);
        v3 = ((struct s_14030bd60_34 *)(*(ptr_u *)&g_149feefc8));
    }
    v7 = (void *)v3->f0xe8_64;
    if ((uint8_t)sub_1451cde30(v7, this) != 0) {
        sub_14030bf30(v7, v2->f0x9c_32, this);
        v3 = ((struct s_14030bd60_34 *)(*(ptr_u *)&g_149feefc8));
    }
    if ((uint8_t)sub_1451cded0(v3->f0x144_32, ((struct s_140090e10_34 *)(v3->f0x148_64)), this) != 0) {
        v8 = ((struct s_14030bd60_36 *)(*(ptr_u *)&g_149feefc8));
        sub_1436435c0(v8->f0x144_32, ((struct s_140090e10_34 *)(v8->f0x148_64)), this);
    }
    v9 = ((struct s_14030bd60_35 *)(*(ptr_u *)&g_149feefc8));
    if ((uint8_t)sub_1451cde80(v9->f0x17c_32, ((void *)(v9->f0x180_64)), this) != 0) {
        sub_14030bf60(((struct s_1400095e0_32 *)(((char *)((void *)v9)) + 376)), this);
        v9 = ((struct s_14030bd60_35 *)(*(ptr_u *)&g_149feefc8));
    }
    v10 = (void *)v9->f0x1b0_64;
    if ((uint8_t)sub_1451cde30(v10, this) != 0) {
        sub_14030bf30(v10, v2->f0x9c_32, this); return;
    }
    return;
}

void sub_14030bf30(void *a1, uint32_t a2, struct class_14647ba30 *a3)
{
    sub_14030bf60(((struct s_1400095e0_32 *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2) << 4))), a3); return;
}

void sub_14030bf60(struct s_14030bf60_0 *a1, struct class_14647ba30 *a2)
{
    uint32_t v1, v4, v8, v10, v14, v15, v21;
    uint64_t v2, v3, v5, v6, v9, v16, v19, v20, v24;
    void *v7, *v11, *v12, *v13, *v17, *v22, *v23;
    struct s_14030bf60_32 *v18;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0xffffffffffffffe8;
    v4 = v1;
    do {
        v5 = v2 * 24;
        v6 = a1->f0x8_64 + v5;
        v7 = (void *)(v6 + 4);
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b12;
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(ptr_u *)(v6 + 8);
            v12 = ((char *)(v11)) + (v9 << 3);
            if (*(uint64_u *)v12 != (uint64_t)a2) goto continue_b10;
            v13 = ((char *)(v12)) + 8;
            memmove(v12, v13, ((uint64_t)(((char *)(v11)) + ((uint64_t)v10 << 3) - (uint64_t)v13)));
            v14 = *(uint32_u *)v7;
            v15 = v14 - 1;
            *(uint32_u *)v7 = v15;
            if (v14 != 1) {
                v10 = v15;
                goto continue_b10;
            }
            v16 = a1->f0x4_32;
            v17 = (void *)a1->f0x8_64;
            v18 = ((struct s_140003340_34 *)(((char *)(v17)) + v5 + 24));
            v19 = v16 * 24;
            if ((uint64_t)v18 != (uint64_t)v17 + v19) {
                v20 = v3 + v19;
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v18)) - 24)), ((struct s_14082a380_0 *)(v18)));
                    *(uint32_u *)(((char *)((void *)v18)) - 8) = v18->f0x10_32;
                    v18 = ((struct s_140003340_34 *)(((char *)((void *)v18)) + 24));
                    v20 = v20 - 24;
                } while (v20 != 0);
                v16 = a1->f0x4_32;
                v17 = (void *)a1->f0x8_64;
            }
            v21 = (uint32_t)v16 - 1;
            a1->f0x4_32 = v21;
            v22 = ((char *)(v17)) + (uint64_t)v21 * 24;
            *(uint32_u *)(((char *)(v22)) + 4) = 0;
            v23 = ((char *)(v22)) + 8;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)v22 = 0;
            *(uint64_u *)v23 = 0;
            v10 = *(uint32_u *)v7;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 < v10);
        v4 = a1->f0x4_32;
    continue_b12:
        v2 = v2 + 1;
        v3 = v3 - 24;
    } while (v2 < v4);
    return;
}
