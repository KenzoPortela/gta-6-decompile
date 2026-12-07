#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

struct s_1418064e0_16 *sub_1418064e0(struct s_1418064e0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_1418064e0_32 *v2;
    void *v4;
    struct s_1418064e0_16 *v5;
    struct s_141806550_0 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1418064e0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (void *)v2->f0x10c8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_141806560(v4, 1, a2, a3);
            v3 = a1->f0x9c_32;
        }
    }
    v5 = (struct s_1418064e0_16 *)sub_144da6540(v3);
    if (v5 != NULL) {
        v6 = (struct s_141806550_0 *)v5->f0x10b0_64;
        if (v6 != NULL) {
            return sub_141806550(v6);
        }
    }
    return v5;
}

int8_t sub_141806550(struct s_141806550_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x169a_8, 1);
}

void sub_141806560(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3, *v5;
    uint8_t v2, v4, v6;

    v1 = a1 + 5898;
    v2 = atomic_cas8((uint64_t)v1, 0, a2);
    v3 = a1 + 5899;
    v4 = atomic_cas8((uint64_t)v3, 0, a3);
    v5 = a1 + 5900;
    v6 = atomic_cas8((uint64_t)v5, 0, a4);
    return;
}
