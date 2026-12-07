#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793d40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1465b7c80::vf5()
{
    uint8_t v1;
    uint64_t v2;

    sub_14073de60(this);
    v1 = *(uint16_u *)(((char *)(sub_145073c10())) + 548);
    v2 = sub_140793d90(v1);
    if ((uint8_t)v2 != 0) {
        this->f0x220_16 = 0;
        this->f0x21c_32 = 0;
        return v2;
    }
    return this->sub_140793da0();
}

int8_t sub_140793d90(uint8_t a1)
{
    return (a1 & 0xc) != 0;
}

uint64_t class_1465b7c80::sub_140793da0()
{
    struct s_140793da0_32 *v1;
    uint32_t v2, v4;
    struct s_140793da0_35 *v3;

    this->f0x220_16 = 0;
    this->f0x21c_32 = 0;
    v1 = (struct s_140793da0_32 *)sub_14073f270();
    if (v1 != NULL) {
        this->f0x220_8 = v1->f0x1344_8;
        v2 = *(uint32_u *)(((char *)(sub_14520d610())) + 156);
        v3 = ((struct s_140793da0_35 *)(*(ptr_u *)(((char *)(sub_144da6540(v2))) + 4272)));
        this->f0x221_8 = v3->f0xfa4_8;
        v4 = v3->f0xfc0_32;
        this->f0x21c_32 = v4;
        v1 = (struct s_140793da0_32 *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}
