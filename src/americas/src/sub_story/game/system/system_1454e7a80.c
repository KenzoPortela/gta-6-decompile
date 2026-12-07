#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e7a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1454e7a80(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = *(uint64_u *)v4;
        if (((((uint8_t)v5 & 0x12) == 0) | (((uint8_t)v5 & 0x20) == 0)) == 0) {
            *(uint8_t *)a3 = 1;
            v5 = v5 & 0xffffffffffffffed;
        }
        if (__builtin_expect(!!((v5 >> 60) & 1 && v1 - *(uint32_u *)(v4 + 8) >= 501), 0)) {
            v5 = (v5 & 0xcffffffffffffffb) | 4;
        }
        if ((v5 >> 61) & 1 && v1 - *(uint32_u *)(v4 + 8) >= 2001) {
            v5 = (v5 & 0xdffffffffffffffb) | 4;
        }
        if (((uint8_t)v5 & 0x20) != 0 && v1 - *(uint32_u *)(v4 + 8) >= 8001) {
            v5 = (v5 & 0xffffffffffffffdb) | 4;
        }
        *(uint64_u *)v4 = v5 & 0x700000000000003f;
        v3 = v3 + 24;
    } while (v2 != v3);
    return;
}
