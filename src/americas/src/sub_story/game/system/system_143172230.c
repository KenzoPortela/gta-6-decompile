#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143172230.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void *sub_143172230(struct s_143172230_0 *a1, void *a2)
{
    uint16_t v1;
    struct s_143172230_32 *v2, *v4;
    uint64_t v3, v5, v7;
    void *v6;

    if (a2 == a1) {
        return NULL;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_143172230_32 *)a1->f0x20_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint64_u *)v6;
        v3 = v7 >= (uint64_t)a2 ? v5 : ~v5 + v3;
        v4 = (struct s_143172230_32 *)(v7 < (uint64_t)a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_64 == (uint64_t)a2), 0)) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}
