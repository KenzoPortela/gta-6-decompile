#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442a9210.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/system/system_140b18160.h"

int32_t sub_1442a9210(struct s_1442a9210_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5;
    int32_t v3;
    struct s_140b18160_0 *v4;

    v1 = a1->f0x205_8;
    if ((uint8_t)((v1 & 0x20) == 0) != a2) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        a1->f0x205_8 = (v1 & 0xdf) | (a2 << 5);
        v3 = a1->f0x9c_32;
        if (v3 == 0) {
            v2 = v3;
        } else {
            v4 = (struct s_140b18160_0 *)a1->f0xa0_64;
            v5 = (int64_t)v3 * 464;
            do {
                v2 = sub_140b18160(v4, a2);
                v4 = (void *)v4 + 464;
                v5 = v5 - 464;
            } while (v5 != 0);
        }
    }
    return v2;
}
