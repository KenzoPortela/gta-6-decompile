#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d64fa0.h"
#include "americas/src/sub_story/game/control/control_140bdd950.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c1f0.h"

void sub_141d64fa0(void)
{
    v256_t v1;
    uint64_t v2, v4, v5, v6, v8, v10;
    uint8_t v3;
    uint16_t v7;
    void *v9, *v11, *v12, *v13;
    uint8_t local_68[67];
    uint8_t local_25[37];

    v1 = *(v256_u *)&g_1463009cc;
    *(uint16_u *)&local_68[64] = 3198;
    *(v256_u *)&local_68[32] = v1;
    *(uint8_t *)&local_68[66] = 1;
    v2 = 0;
    v3 = 21;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 67) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 34);
    v5 = sub_145b3c1f0(local_25);
    if (*(uint8_t *)&local_68[66] == 1) {
        v6 = 0xffffffffffffffde;
        do {
            *(uint8_t *)(local_68 + v6 + 101) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
    v7 = *(uint16_u *)&g_147b95510;
    if (v7 == 0) {
        return;
    }
    v8 = (uint64_t)v7 * 1896;
    v9 = *(ptr_u *)&g_147b95508;
    v10 = 0;
    do {
        v11 = v9 + v10;
        v12 = v11 + 8;
        if (!(*(float_u *)v12 >= 0.95f)) {
            *(uint32_u *)v12 = 0x3f733333;
        }
        v13 = v11 + 12;
        if (!(*(float_u *)v13 >= 1.0f)) {
            *(uint32_u *)v13 = 0x3f800000;
        }
        v10 = v10 + 1896;
    } while (v8 != v10);
    return;
}
