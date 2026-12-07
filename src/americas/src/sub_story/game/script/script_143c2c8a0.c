#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_143c2c940.h"

int8_t sub_143c2c8a0(struct s_143c2c8a0_0 *a1, struct s_143c2c8a0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    struct s_143c2c8a0_32 *v3;
    struct s_143c2c8a0_33 *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143c2c8a0_32 *)sub_1407ba630(local_28);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_143c2c8a0_33 *)sub_1407ba630(local_28);
        if (((v6 == NULL) | (v3 == NULL)) == 0) {
            v7 = sub_143c2c940(v3->f0x9c_32);
            v8 = sub_143c2c940(v6->f0x9c_32);
            return (v8 == (uint64_t)v3) | (v7 == (uint64_t)v6);
        }
    }
    return 0;
}
