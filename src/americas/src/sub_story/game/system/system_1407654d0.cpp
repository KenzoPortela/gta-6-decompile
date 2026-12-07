#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764fa0.h"
#include "americas/src/sub_story/game/system/system_140765620.h"

struct class_1463cd390 *class_1463cd390::ctor()
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd390_vtbl *)((void *)&g_1463cd390));
    this->f0x1cd0_16 = 0;
    this->f0x1cd4_64 = 0xffffffffffffffff;
    this->f0x1cdc_64 = 0;
    this->f0x1cc0_8 = 0;
    this->f0x1cc4_64 = 0x2300000000;
    this->f0x1ccc_32 = 0;
    this->f0x1cc1_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7344) = 0;
    this->f0x1d40_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7408) = v256(0, 0, 0, 0);
    this->f0x1d44_64 = 0xffffffffffffffff;
    this->f0x1d4c_64 = 0;
    this->f0x1d30_8 = 0;
    this->f0x1d34_64 = 0x2300000000;
    this->f0x1d32_8 = 0;
    this->f0x1d3c_32 = 0;
    this->f0x1d31_8 = 0;
    this->f0x1d41_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7456) = 0;
    this->f0x1db0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7520) = v256(0, 0, 0, 0);
    this->f0x1db4_64 = 0xffffffffffffffff;
    this->f0x1dbc_64 = 0;
    this->f0x1da0_8 = 0;
    this->f0x1da4_64 = 0x2300000000;
    this->f0x1dac_32 = 0;
    this->f0x1da1_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7568) = 0;
    *(v256_u *)(((char *)((void *)this)) + 7632) = v256(0, 0, 0, 0);
    sub_140765600(((struct s_140003c30_33 *)(((char *)((void *)this)) + 7664)));
    sub_140765600(((struct s_140003c30_33 *)(((char *)((void *)this)) + 7684)));
    this->f0x1e18_64 = 0;
    return this;
}

struct s_140765620_0 *sub_140765600(struct s_140765620_0 *a1)
{
    sub_140765620(a1);
    return a1;
}
