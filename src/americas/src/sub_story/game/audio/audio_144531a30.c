#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531a30.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"

void sub_144531a30(struct s_144531a30_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;

    if (a2 == 0 || a1->f0x2284_32 == 0) {
        return;
    }
    v1 = (uint32_t)sub_144531a90((void *)a1 + 144, a2);
    if (v1 != -1) {
        v2 = (void *)a1 + (int64_t)v1 * 48;
        if (*(uint8_t *)(v2 + 8376) != 0 || (*(uint8_t *)(v2 + 8384) & 1) != 0) {
            a1->f0x2288_32 = a1->f0x2288_32 + 1;
        }
    }
    return;
}

int32_t sub_144531a90(struct s_144531a90_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_144531a90_0 *v2;
    uint64_t v3;

    v1 = a1->f0x2000_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1;
    v3 = (int64_t)v1 << 3;
    while (v2->f0x0_64 != a2) {
        if (v3 == 8) {
            return 0xffffffff;
        }
        v2 = (void *)v2 + 8;
        v3 = v3 - 8;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a1) >> 3);
}
