#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/weapons/weapons_1415a37c0.h"

void class_14619d8f0::vf55(uint64_t a2)
{
    uint64_t v1;

    if ((a2 >> 10) & 1) {
        this->f0x25c_8 = 1;
        this->f0x25d_8 = (uint8_t)sub_1415a3760(((struct s_140040120_33 *)(this->f0x88_64)), (a2 & 0xffffffffffffff00) | this->f0x23f_8);
        if ((uint8_t)((struct class_14630f060 *)(this))->sub_1415a3730() == 0) {
            v1 = __clobbered_rdx;
        } else {
            sub_14066a450(((struct s_14050c330_0 *)(this)));
            v1 = __clobbered_rdx;
        }
    } else {
        v1 = a2;
    }
    if (((uint8_t)a2 & 2) != 0) {
        this->f0x25d_8 = (uint8_t)sub_1415a3760(((struct s_140040120_33 *)(this->f0x88_64)), (v1 & 0xffffffffffffff00) | this->f0x23f_8);
    }
    return;
}

int8_t class_14630f060::sub_1415a3730()
{
    if ((uint8_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32) == 0) {
        return sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
    }
    return 1;
}

int8_t sub_1415a3760(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_1c[4];

    if (*(uint8_t *)&g_1474f7574 != (uint8_t)a2) {
        return (uint8_t)a2 & 1;
    }
    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = (void *)&g_1474f756c;
    } else {
        sub_1415a37c0(local_1c);
        v1 = ((uint64_t)(sub_14066b190(a1, local_1c)));
        if (v1 == 0) {
            v2 = (void *)&g_1474f756c;
        } else {
            v2 = (void *)(v1 + 12);
            v1 = (uint64_t)v2;
        }
    }
    return *(uint8_t *)v2 & 1;
}
