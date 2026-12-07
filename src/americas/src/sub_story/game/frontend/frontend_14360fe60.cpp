#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fe60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_146477720::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14360fe60_32 *v1;
    struct s_14360fe60_33 *v2;
    struct s_14360fe60_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13;
    struct s_14360fe60_35 *v8;
    struct s_14360fe60_37 *v9;

    v1 = (struct s_14360fe60_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14360fe60_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_14360fe60_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    v1 = (struct s_14360fe60_32 *)VCALL(v8, 0)(v8, 0x4ce01a00);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        return sub_14360ff60(((struct s_140052c00_37 *)(v8)), this->f0x10_32, this->f0x14_32);
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_14360fe60_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_14360fe60_32 *)v1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = ((struct s_14360fe60_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x10_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v8 != NULL) {
                v1 = (struct s_14360fe60_32 *)VCALL(v8, 0)(v8, 0x4ce01a00);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    return sub_14360ff60(((struct s_140052c00_37 *)(v8)), this->f0x10_32, this->f0x14_32);
                }
            }
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_b17:
        v9 = (struct s_14360fe60_37 *)v9->f0x28_64;
    } while (v9 != NULL);
    return (uint64_t)v1;
}

struct class_14659e650 *class_146477720__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b5ca70));
}

int32_t sub_14360ff60(struct s_14360ff60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | v1;
    if (a3 != 0) {
        a1->f0x30_32 = a3;
    }
    return v1;
}
