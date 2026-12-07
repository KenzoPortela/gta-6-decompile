#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/script/script_1429e7930.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_1404a9130(struct s_1404a9130_0 *a1, uint32_t a2)
{
    struct s_1404a9130_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v16, v17, v18, v19, v21;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v12, *v13, *v14, *v15, *v23;
    uint16_t v20;
    struct s_1404a9130_34 *v22, *v24;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146308390 *)((struct class_146308390 *)v10))->ctor();
            v11 = sub_140d3ba90(v10);
            v12 = ((char *)(v10)) + 32;
            a1->f0x618_64 = (uint64_t)v12;
            v13 = ((char *)(v10)) + 64;
            if (*(uint32_u *)v13 == 3) {
                v11 = (uint32_t)v11;
                sub_144e71130(*(uint32_u *)(((char *)(v10)) + 56));
                *(uint16_u *)(((char *)(v10)) + 62) = 0;
                *(uint32_u *)v13 = 0;
                v14 = *(ptr_u *)v12;
                if (v14 == NULL) goto L_b18;
                v15 = ((char *)(v10)) + 60;
                memset(v14, 0, (uint32_t)*(uint16_u *)v15 << 6);
                if (*(uint16_u *)v15 != 0) {
                    v16 = 0;
                    v17 = 42;
                    do {
                        v16 = v16 + 1;
                        v18 = *(uint64_u *)v12 + v17;
                        *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v18 = 0;
                        *(uint16_u *)(v18 - 2) = 0xffff;
                        v17 = v17 + 64;
                    } while (v16 < *(uint16_u *)v15);
                }
            }
            v19 = *(uint64_u *)v12;
            v11 = (uint32_t)v11;
            if (v19 == 0) {
            L_b18:
                sub_144ec6720();
                v20 = *(uint16_u *)(((char *)(v10)) + 60);
                v21 = (uint32_t)v20 << 6;
                v22 = (struct s_1404a9130_34 *)sub_144f97130(v21);
                if (v20 != 0 && v22 != NULL) {
                    v23 = ((char *)((void *)v22)) + v21;
                    v24 = v22;
                    do {
                        *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v24 = v256(0, 0, 0, 0);
                        v24->f0x20_64 = 0xffffffff00000000;
                        v24->f0x28_16 = 0xffff;
                        v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
                    } while (v24 != v23);
                }
                *(ptr_u *)v12 = v22;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v10)) + 68) = 1;
                v19 = *(uint64_u *)v12;
            }
            sub_144f65500(((struct class_146208640 *)(a1->f0x0_64)), ((void *)(v19)), *(uint16_u *)(((char *)(v10)) + 60), 0);
            *(ptr_u *)(a1->f0x0_64 + 16) = v12;
            sub_1400d0610(a1, (uint8_t)a2 ^ 1);
            if (*(uint32_u *)v13 != 2) {
                return v11;
            }
            VCALL(v10, 0)(v10, 1);
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
