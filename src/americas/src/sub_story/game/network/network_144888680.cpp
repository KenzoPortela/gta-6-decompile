#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144888680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"

void sub_144888680(void *a1)
{
    uint32_t v1, v3, v4, v14, v21, v23, v24, v25;
    struct s_144888680_32 *v2;
    void *v5, *v6, *v16, *v17, *v18, *v19;
    struct s_144888680_33 *v7;
    struct s_144888680_34 *v8;
    uint64_t v9, v10, v11, v12, v15, v20;
    bool v13;
    struct s_144888680_35 *v22;
    struct s_144ef3fe0_0 *v26;
    struct class_1462b03e0 *v27;
    uint8_t local_128[232];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144888680_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v17))->ctor_2(((struct s_140001550_33 *)(((char *)(a1)) + 8)), *(uint32_u *)(((char *)(a1)) + 4), 0);
            v18 = (void *)v7->f0x658_64;
            VCALL(v18, 8)(v18, v17, 1);
            VCALL(&v7->f0x640_64, 5)(((char *)((void *)v7)) + 1600);
            v19 = ((char *)(a1)) + 12;
            if (*(uint32_u *)v19 == 0) {
                return;
            }
            v20 = 0;
            do {
                v21 = *(uint32_u *)(((char *)(a1)) + (v20 << 2) + 16);
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                v23 = v21 & 0x1ffff;
                v24 = v22->f0x30_32;
                v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0) {
                    v26 = (struct s_144ef3fe0_0 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
                } else {
                    v26 = NULL;
                }
                v27 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(v26, ((struct s_1400016d0_33 *)(v6)), 0, 0, 1);
                v27->vt->vf1(v27, local_128, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
                v20 = v20 + 1;
            } while (v20 < *(uint32_u *)v19);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
