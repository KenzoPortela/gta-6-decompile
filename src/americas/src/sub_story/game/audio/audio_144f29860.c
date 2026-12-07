#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

int8_t sub_144f29860(struct s_144f298a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_144f298a0(a1, a2, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    return sub_144f298d0(a1, a2, a3);
}

int8_t sub_144f298a0(struct s_144f298a0_0 *a1, uint32_t a2, uint8_t a3)
{
    int8_t v1;
    struct s_144f298a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x4_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144f298a0_32 *)a1->f0x50_64;
    v3 = 0;
    while (v2->f0x0_32 != a2 || v2->f0xc_8 != a3) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
        v2 = (void *)v2 + 16;
    }
    return (uint8_t)v3 + 1;
}

int8_t sub_144f298d0(struct s_144f298d0_0 *a1, uint32_t a2, uint8_t a3)
{
    int8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(a1->f0x50_64 + 12);
    v3 = 0;
    while (*(uint32_u *)(v2 - 8) != a2 || *(uint8_t *)v2 != a3) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
        v2 = v2 + 16;
    }
    return (uint8_t)v3 + 1;
}
