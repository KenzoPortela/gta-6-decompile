#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ded0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/script/script_141565380.h"
#include "americas/src/sub_story/game/peds/peds_141c95590.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/peds/peds_143303f40.h"
#include "americas/src/sub_story/game/peds/peds_14592fe40.h"

void sub_14598ded0(struct s_14598ded0_0 *a1, struct s_14598ded0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    v1 = a2->f0x20_64;
    sub_1401807d0(local_2c, a1->f0x9c_32, a2->f0x10_32, 0);
    sub_14598dfd0(local_2c, v1);
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        if ((uint8_t)sub_143303f40(v2, 0x44a20cae) != 0) {
            sub_1401807d0(local_38, a1->f0x9c_32, a2->f0x10_32, a2->f0x14_32);
            sub_14598dfd0(local_38, v1);
            sub_1401807d0(local_44, a1->f0xac_32, a1->f0xb0_32, a2->f0x14_32);
            sub_14598dfd0(local_44, v1);
        }
    }
    if ((uint8_t)sub_141c955b0(a2->f0x10_32, 0x9bf4ffe7) != 0) {
        sub_14592fe60((void *)a1 + 172, v1);
    }
    if ((uint8_t)sub_141c955b0(a2->f0x10_32, 0x3a552537) != 0) {
        sub_14592fe60((void *)a1 + 188, v1);
    }
    return;
}

void sub_14598dfd0(struct s_140b18a90_1 *a1, uint64_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_141c95590(a1, a2); return;
}
