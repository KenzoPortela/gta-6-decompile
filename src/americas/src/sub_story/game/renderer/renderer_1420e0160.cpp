#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141746df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

int8_t class_1465fdf80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0160_32 *v1;
    struct s_1420e0160_33 *v2, *v9, *v13;
    uint8_t v3;
    uint32_t v4, v5;
    int32_t v6, v7, v8, v10, v11, v12, v14, v15;

    v1 = (struct s_1420e0160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e0160_33 *)sub_14525f330(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = ((struct s_1420e0160_33 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)this->f0x14_32 << 3) + 48)));
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = this->f0x18_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            if (v5 >= 8) {
                v2 = NULL;
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
            switch ((uint64_t)v5) {
            case 0:
                v6 = v2->f0x18_32;
                break;
            case 1:
                v6 = v2->f0x1c_32;
                break;
            case 2:
                v6 = v2->f0x20_32;
                break;
            case 3:
                v6 = v2->f0x24_32;
                break;
            case 4:
                v6 = v2->f0x28_32;
                break;
            case 5:
                v2 = ((struct s_1420e0160_33 *)(*(ptr_u *)(v2->f0x10_64 + 16)));
                v6 = (uint32_t)v2->f0x10_16 - 1;
                break;
            case 6:
                v7 = v2->f0x20_32;
                v8 = v2->f0x28_32;
                v9 = ((struct s_1420e0160_33 *)(*(ptr_u *)(v2->f0x10_64 + 16)));
                v10 = v7 < 0 ? 0 : (v7 < v8 ? v7 : v8);
                v2 = (struct s_1420e0160_33 *)v9->f0x8_64;
                v11 = (uint32_t)v9->f0x10_16 - 1;
                v6 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)(v10 < 0 ? 0 : (v10 < v11 ? v10 : v11)) << 2));
                break;
            case 7:
                v12 = v2->f0x28_32;
                v13 = ((struct s_1420e0160_33 *)(*(ptr_u *)(v2->f0x10_64 + 16)));
                v14 = ~(v12 >> 31) & v12;
                v2 = (struct s_1420e0160_33 *)v13->f0x8_64;
                v15 = (uint32_t)v13->f0x10_16 - 1;
                v6 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)(v14 < v15 ? v14 : v15) << 2));
                break;
            default:
                __unreachable();
            }
        } else {
            v6 = v2->f0x1c_32 + v2->f0x18_32;
        }
        v2 = (struct s_1420e0160_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        v3 = (v6 <= (int32_t)this->f0x20_32) & (v6 >= (int32_t)this->f0x1c_32);
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
