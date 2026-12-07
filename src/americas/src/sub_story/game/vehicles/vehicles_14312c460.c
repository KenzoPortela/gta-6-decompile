#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c460.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14312c460(void)
{
    void *v1, *v4, *v5, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v6, v10, v11;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_148003070;
    v2 = *(uint32_u *)&g_148003068;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 4496 + (uint64_t)v1;
        local_48 = v3;
        v4 = v1 + 168;
        v5 = v1 + 191;
        do {
            v6 = 0;
            v7 = v4;
            v8 = v5;
            do {
                v9 = v1 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b8;
                *(uint8_t *)v9 = 128;
                v10 = *(uint64_u *)(v7 + 104);
                if (v10 != 0) {
                    ((fn_t)v10)((uint64_t)v8 & 0xfffffffffffffff0);
                }
                v11 = *(uint64_u *)v7;
                if (v11 != 0) {
                    ((fn_t)v11)(((uint64_t)v8 - 104) & 0xfffffffffffffff0);
                }
            continue_b8:
                v6 = v6 + 1;
                v7 = v7 + 280;
                v8 = v8 + 280;
            } while (v6 != 16);
            v1 = v1 + 4496;
            v4 = v4 + 4496;
            v5 = v5 + 4496;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_148003070;
    }
    *(uint32_u *)&g_14800306c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148003068 = 0;
    *(uint64_u *)&g_148003070 = 0;
    return;
}
