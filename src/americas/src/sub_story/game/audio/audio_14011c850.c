#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14011c850.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa210.h"

void sub_14011c850(struct s_14011c850_0 *a1, int32_t a2)
{
    struct s_14011c850_32 *v1;
    int32_t v2;

    v1 = (struct s_14011c850_32 *)sub_144ffa210(a1, (uint32_t)a2);
    sub_140080400(a1, v1);
    VCALL(v1, 0)(v1, 1);
    *(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 2) + 1328) << 3) + 1200) = 0;
    v2 = a1->f0x570_32;
    a1->f0x570_32 = v2 - 1;
    *(uint32_u *)((void *)a1 + ((int64_t)a2 << 2) + 1328) = *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2) + 1324);
    return;
}

void sub_14011c8c0(struct s_14011c8c0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x570_32;
    if (v1 >= 1) {
        v2 = (uint32_t)(v1 + 1);
        do {
            sub_14011c850(a1, (uint32_t)(v2 - 2));
            v3 = (uint32_t)v2 - 1;
            v2 = v3;
        } while (v3 > 1);
    }
    return;
}
