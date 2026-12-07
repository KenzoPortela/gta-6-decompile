#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b160.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98c70.h"

uint64_t sub_14478b160(struct s_144e98c80_0 *a1, struct s_14478b160_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_14478b160_32 *v2, *v3;
    uint32_t v4, v5;
    uint64_t local_18;

    v1 = sub_144e98c70(a1, a3, a5, &local_18);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_14478b160_32 *)local_18;
    v3 = (struct s_14478b160_32 *)a2->f0x70_64;
    if (v3 == v2) {
        return v1;
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_14478b160_32 *)a2->f0x70_64;
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            v1 = VCALL(v3, 0)(v3, 1);
        }
    }
    a2->f0x70_64 = (uint64_t)v2;
    return v1;
}
