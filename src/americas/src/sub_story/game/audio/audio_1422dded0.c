#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422dded0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

int8_t sub_1422dded0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = sub_1422ddf00(a1, a2, a3, a4);
    if (v2 != 0) {
        *(uint64_u *)v1 = v2;
    }
    return v2 != 0;
}

uint64_t sub_1422ddf00(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1422ddf00_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1422ddf00_32 *)sub_1422ddf40(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 5;
        do {
            if (*(uint32_u *)v3 == a4) {
                return (uint64_t)v3;
            }
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    return 0;
}

void *sub_1422ddf40(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 3));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 24 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + v1 * 24 && *(uint32_u *)v3 == a3) {
        return (void *)(v3 + 8);
    }
    return NULL;
}
