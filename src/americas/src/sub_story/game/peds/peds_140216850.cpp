#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/peds/peds_14143f010.h"

int32_t class_1463536a0::vf32()
{
    v256_t v1;
    uint8_t local_58[64];

    sub_14143f010(((struct s_14011d520_0 *)(local_58)));
    v1 = *(v256_u *)&local_58[32];
    *(v256_u *)(((char *)((void *)this)) + 256) = *(v256_u *)local_58;
    *(v256_u *)(((char *)((void *)this)) + 288) = v1;
    sub_14143eff0(((struct s_14143eff0_0 *)(local_58)));
    *(uint128_u *)(((char *)((void *)this)) + 320) = *(uint128_u *)local_58;
    this->f0x168_64 = 0;
    this->f0xd8_64 = 0;
    this->f0x174_32 = 0;
    this->f0x1d0_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0xffffffff;
    sub_140433170(((char *)((void *)this)) + 504);
    this->f0x214_32 = 0xffffffff;
    this->f0x21c_16 = 0;
    this->f0x21e_8 = 0;
    this->sub_140216920();
    return this->sub_140216940(1);
}

uint128_t class_1463536a0::sub_140216920()
{
    this->f0x100_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    return 0;
}

int32_t class_1463536a0::sub_140216940(uint8_t a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    v1 = this->f0x154_32;
    if (v1 == 1) {
        v2 = 0;
    } else if (v1 == 2) {
        v2 = 5;
    } else {
        v3 = this->f0x21e_8;
        if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
            this->f0x21e_8 = v3 & 0xef;
            v2 = 5;
        } else {
            this->f0x21e_8 = a2 != 0 ? (uint32_t)v3 : (uint32_t)(v3 | 0x10);
            v2 = 0;
        }
    }
    this->f0x218_32 = v2;
    v4 = *(uint32_u *)&g_14abbef40;
    this->f0x220_32 = v4;
    return v4;
}
