#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417e1b60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

int32_t sub_1417e1b60(void *a1)
{
    uint64_t v1;

    sub_1450268f0(a1);
    v1 = sub_1417e1b90(sub_144da4590());
    *(uint16_u *)a1 = v1;
    return v1;
}

int32_t sub_1417e1b90(struct s_1417e1b90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    bool v10;
    uint64_t v12, v14;
    uint16_t v13;
    uint8_t v15;
    void *v16;

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    v2 = a1->f0x3014_32;
    v3 = a1->f0x3018_32;
    for (;;) {
        if (v2 == v3) {
            return v1;
        }
        v4 = a1->f0x3010_32;
        v5 = v4 - 1;
        for (;;) {
            v6 = a1->f0x3014_32;
            v7 = v6 + 1;
            v8 = *(uint32_u *)(a1->f0x3020_64 + ((uint64_t)(v6 & v5) << 2));
            if (v8 != v7) goto continue_1417e1c30;
            v9 = atomic_cas32((uint64_t)&a1->f0x3014_32, v6, v7);
            v10 = v6 == v9;
            v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
            if (v6 == v9) {
                v12 = v11 & v5;
                v13 = *(uint16_u *)(a1->f0x3028_64 + (v12 << 1));
                v14 = a1->f0x3020_64 + (v12 << 2);
                v15 = atomic_xchg32(v14, v6 + v4);
                v16 = (void *)a1 + (uint64_t)v13 * 1128;
                *(uint16_u *)(v16 + 0x348e) = v13;
                ((void (*)(FD_ANYARGS))sub_14007cf80)(v16 + 0x3030, v15);
                *(uint8_t *)(v16 + 0x3490) = 1;
                v1 = v13;
                break;
            }
        continue_1417e1c30:
            if (v7 > v8) goto continue_1417e1c32;
        }
        return v1;
    continue_1417e1c32:
        v2 = a1->f0x3014_32;
        v3 = a1->f0x3018_32;
    }
}
