#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f270f0.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/system/system_140c57640.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/system/system_145038570.h"

int8_t sub_140f270f0(struct s_140f270f0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_145038570(v1) == 0) {
        return 0;
    }
    a1->f0x6e0_64 = (uint64_t)a1 + 16;
    if (a1->f0x67d_8 != 1) {
        v2 = sub_14084c290(v1 & 0xfffffffffffffff0, (void *)a1 + 1536);
        sub_141537790(a1, (uint8_t)v2, 0);
    } else {
        if ((uint8_t)sub_140180970(a1->f0x6f0_32) != 0) {
            v3 = (void *)(v1 & 0xfffffffffffffff0);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 107))(v3)   == 0) {
                a1->f0x6f4_8 = a1->f0x6f4_8 & 0xf9;
                if (a1->f0x5e0_32 == 0) {
                    return 0;
                }
                sub_140c57640(a1, 6);
                return 0;
            }
        }
        sub_1415372d0(a1);
    }
    return (a1->f0x6f4_8 & 4) == 0;
}
