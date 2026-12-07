#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"

void sub_140320090(struct s_140320090_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint16_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v3, v5, v6;
    uint8_t v2;
    uint16_t v4;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    a1->f0x8_32 = a2;
    a1->f0xc_16 = (a1->f0xc_32 & 0xfffff000) | ((uint32_t)a3 & 0xfff);
    if ((uint8_t)v3 != 255) {
        v5 = v3;
    } else {
        v5 = v1;
    }
    v6 = a1->f0x10_32 & 0xffff8040;
    a1->f0xe_16 = v4;
    a1->f0x10_16 = ((v2 << 3) & 0x18) | (a4 & 3) | (((v5 & 0x3f) << 7) | v6);
    a1->f0x14_32 = 0;
    return;
}
