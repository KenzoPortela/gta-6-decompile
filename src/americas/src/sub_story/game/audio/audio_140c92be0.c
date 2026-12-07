#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_140c92be0(struct s_140c92be0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145100c00_0 *v3;
    struct s_140c92be0_32 *v4;
    uint64_t local_18;

    v1 = a1->f0x88_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1 & 0xffffffffffefffff;
        a1->f0x88_64 = v2;
    } else {
        a1->f0x88_64 = v1 | 0x100000;
        v3 = (struct s_145100c00_0 *)a1->f0x48_64;
        sub_145227d40(v3, &local_18);
        v4 = (struct s_140c92be0_32 *)local_18;
        if (v4 != NULL) {
            v4->f0x69_8 = v4->f0x69_8 | 8;
        }
        v2 = sub_145100c00(v3, &local_18);
        if (__builtin_expect(!!(local_18 != 0), 0)) {
            sub_145100c00(v3, &local_18);
            v2 = sub_140c92c70(local_18);
        }
    }
    return v2;
}

uint64_t sub_140c92c70(struct s_140c92c70_0 *a1)
{
    struct s_145100c00_0 *v1;
    uint64_t v2;
    struct s_140c92c70_32 *v3;
    uint64_t local_18;

    a1->f0x8a_8 = a1->f0x8a_8 | 0x20;
    v1 = (struct s_145100c00_0 *)a1->f0x48_64;
    v2 = sub_145100c00(v1, &local_18);
    if (__builtin_expect(!!(local_18 != 0), 0)) {
        for (;;) {
            sub_145100c00(v1, &local_18);
            v3 = (struct s_140c92c70_32 *)local_18;
            v3->f0x8a_8 = v3->f0x8a_8 | 0x20;
            v1 = (struct s_145100c00_0 *)v3->f0x48_64;
            v2 = sub_145100c00(v1, &local_18);
            if (local_18 == 0) break;
        }
    }
    return v2;
}
