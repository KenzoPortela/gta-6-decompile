#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int8_t class_1465eede0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740f20_32 *v1;
    uint16_t v2;
    struct s_143740f20_33 *v3;
    uint32_t v4, v5, v9, v11;
    void *v6, *v7;
    struct s_143740f20_34 *v8;
    uint64_t v10;

    v1 = (struct s_143740f20_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143740f20_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
        if (v4 == v2) {
            return 1;
        }
        return 0;
    }
    v5 = v3->f0x1c_32;
    if (v5 == 0) {
        v4 = 0;
        if (v4 == v2) {
            return 1;
        }
        return 0;
    }
    v3 = (struct s_143740f20_33 *)v3->f0x20_64;
    v6 = (void *)this->f0x10_64;
    v7 = ((char *)((void *)v3)) + ((uint64_t)v5 << 3);
    v4 = 0;
    do {
        v8 = (struct s_143740f20_34 *)v3->f0x0_64;
        if ((v8->f0xfc_8 & 0x40) == 0) goto continue_b10;
        v9 = *(uint32_u *)v8->f0x10_64;
        v10 = 1;
        do {
            v11 = *(uint32_u *)(((char *)(v6)) + (v10 << 2) - 4);
            v4 = (v11 == v9) + v4;
            if (v10 >= v2) break;
            v10 = v10 + 1;
        } while (v11 != v9);
        if (v11 != v9) {
            return 0;
        }
    continue_b10:
        v3 = ((struct s_143740f20_33 *)(((char *)((void *)v3)) + 8));
    } while (v3 != v7);
    if (v4 == v2) {
        return 1;
    }
    return 0;
}
