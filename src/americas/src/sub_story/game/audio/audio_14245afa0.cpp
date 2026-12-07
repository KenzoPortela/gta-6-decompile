#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245afa0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461da120::vf25()
{
    uint64_t v1, v2, v3, v4, v5;

    sub_1408080a0(this);
    sub_140807fe0(this);
    sub_1408081e0(this);
    sub_140808120(this);
    this->f0x350_64 = 0;
    this->f0x384_32 = 0;
    this->f0x3a0_16 = 0;
    this->f0x3a2_8 = 0;
    this->f0x3a9_8 = 0;
    this->f0x3ab_8 = 0;
    this->f0xac_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_32 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xbc_32 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xc0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xcc_32 = 0;
    v3 = this->f0xd0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xd0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xdc_32 = 0;
    v4 = this->f0xe0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xe0_64 = 0;
    this->f0xd8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 248)));
    v5 = this->f0x100_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x100_64 = 0;
    this->f0xf8_32 = 0;
    return;
}
