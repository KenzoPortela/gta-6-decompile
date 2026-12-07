#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142048610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f4f10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_142048610_32 *v1;
    struct s_142048610_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1406e5f20_0 *v7;
    uint32_t v8;

    v1 = (struct s_142048610_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048610_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xf8_16;
    if (v3 == 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)v2->f0xf0_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_b11;
        v8 = this->f0x14_32;
        if ((*(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)(v8 >> 5) << 2) + 24) >> (v8 & 0x1f)) & 1) goto continue_b11;
        if (this->f0x18_8 != 0) {
            return 0;
        }
        if (this->f0x19_8 == 1) {
            if ((uint8_t)sub_1406e5f20(v7, 0, 0) != 0) {
                return 0;
            }
        }
    continue_b11:
        v6 = v6 + 8;
    } while (v5 != v6);
    rdi = 0;
    return (rdi & 0xffffffffffffff00) | 1;
}
