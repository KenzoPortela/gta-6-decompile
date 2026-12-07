#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd1010.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_145201e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145202190.h"

uint64_t class_1463445a0::vf160()
{
    struct s_141fd1010_32 *v1, *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    uint8_t local_e8[208];

    v1 = (struct s_141fd1010_32 *)this->f0x2e0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x6b5eea68)   != 0) {
        v1->f0x70_8 = (uint8_t)(this->f0x1e0_32 >> 23) & 1;
    }
    v2 = (struct s_141fd1010_32 *)this->f0x2e0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x63bf4545)   != 0) {
        v2->f0x60_64 = ((uint64_t)(sub_144edcb00(((char *)((void *)this)) + 336)));
        sub_145201e10(this, ((struct s_145201e10_1 *)(local_e8)));
        v2->f0x9c_32 = (uint32_t)sub_145202190(((struct s_14013d760_0 *)(local_e8)), 2);
    }
    v3 = (struct s_141fd1010_32 *)this->f0x2e0_64;
    v4 = VCALL(v3, 0)(v3, 0x6f8e42f9);
    if ((uint8_t)v4 != 0) {
        v5 = (this->f0x1e4_8 >> 1) & 1;
        v3->f0x33_8 = v5;
        v4 = (v4 & 0xffffffffffffff00) | v5;
    }
    return v4;
}
