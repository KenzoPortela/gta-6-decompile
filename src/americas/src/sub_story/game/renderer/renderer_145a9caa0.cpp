#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18700.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

uint64_t class_146211d70::vf50(struct s_140001440_32 *a2, struct s_1426e3a30_2 *a3)
{
    uint64_t v1, v8, v10;
    struct s_145a9caa0_32 *v2;
    struct s_145a9caa0_33 *v3, *v9;
    int32_t v4;
    struct class_1463c9130 *v5;
    uint32_t v6;
    struct s_145a9caa0_34 *v7;
    uint32_t local_34;

    if (this->f0xa8_64 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_145a9caa0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 288)), 356) != -1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_145a9caa0_33 *)v2->f0x658_64;
    v4 = v3->f0x10_32;
    if (v4 > -1 && *(uint64_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct class_1463c9130 *)sub_14130ca10();
    if (v5 != NULL) {
        v6 = this->f0xbc_32;
        local_34 = this->f0xb8_32;
        v7 = (struct s_145a9caa0_34 *)this->f0xa8_64;
        v8 = VCALL(v7, 1)(v7);
        ((struct class_1463c9130 *)(v5))->ctor(((struct s_1400016d0_33 *)(this->f0xa8_64)), ((void *)(v8)), &local_34, v6);
    }
    v9 = (struct s_145a9caa0_33 *)v2->f0x658_64;
    VCALL(v9, 8)(v9, v5, 1);
    VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
    v10 = this->vf3();
    ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, 0,   &v2);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = v10;
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
