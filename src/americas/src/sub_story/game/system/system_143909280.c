#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143909280.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14081c790.h"

void sub_143909280(struct s_143909280_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v7;
    struct s_143909280_32 *v4;
    int32_t v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4->f0xbd0c8_32 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = (void *)v4->f0x0_64;
    VTCALL(v5, 0)(v4, 1, v5, v2);
    v6 = (uint32_t)a1->f0x8_16 - 1;
    if (v6 > (uint16_t)v3) {
        do {
            v7 = a1->f0x0_64 + (v3 << 3);
            *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
            v3 = v3 + 1;
        } while (v3 < (uint32_t)v6);
    }
    a1->f0x8_16 = v6;
    return;
}
