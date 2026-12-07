#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144334790.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144334790(struct s_144334790_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v9, v11, v18;
    bool v2;
    struct s_144334790_32 *v3, *v4;
    uint8_t v6;
    int32_t v7;
    uint64_t v8, v12, v14, v19, v20;
    void *v10, *v13, *v17;
    struct s_144334790_33 *v15, *v16;
    struct s_144334790_34 *v21;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
        if (v3 != NULL) {
            v4 = v3;
            do {
                if (v4->f0x0_32 != a2) goto continue_1443347cb;
                while (v3->f0x0_32 != a2) {
                    v3 = (struct s_144334790_32 *)v3->f0x1c0_64;
                    if (v3 == NULL) {
                        return NULL;
                    }
                }
                return (void *)v3 + 16;
            continue_1443347cb:
                v4 = (struct s_144334790_32 *)v4->f0x1c0_64;
            } while (v4 != NULL);
            if (v2) goto L_b11;
        }
        v5 = v1;
        v6 = a1->f0x17_8 == 0;
        goto L_b15;
    }
L_b11:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x8_32 = v7;
    a1->f0x0_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x17_8 = 1;
    v5 = v7;
    v6 = 0;
L_b15:
    v9 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0x0_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x0_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + (v14 << 3));
                while (v15 != NULL) {
                    v16 = (struct s_144334790_33 *)v15->f0x1c0_64;
                    v17 = v10 + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x1c0_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0x8_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(v13);
            v18 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = (uint64_t)(a2 % v5) << 3;
    v20 = *(uint64_u *)(v10 + v19);
    v21 = (struct s_144334790_34 *)sub_144f97130(464);
    if (v21 != NULL) {
        v21->f0x0_32 = a2;
        sub_144318eb0((void *)v21 + 16);
        v21->f0x1c0_64 = v20;
        v10 = (void *)a1->f0x0_64;
    }
    *(ptr_u *)(v10 + v19) = v21;
    v3 = *(ptr_u *)(a1->f0x0_64 + v19);
    return (void *)v3 + 16;
}
