#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/network/network_140d5ce40.h"

void sub_140d5cda0(struct s_140d5cda0_0 *a1)
{
    void *v1;
    struct s_140d5cda0_32 *v2;
    uint64_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140d5cda0_32 *)sub_14062d490(v1);
    a1->f0x1868_64 = (uint64_t)v2;
    if (v2 == NULL) {
        a1->f0x1878_64 = 0;
        v3 = 0;
    } else {
        sub_140d5ce30((void *)a1 + 6152, f32_to_i64_trunc(v2->f0x0_f32 * 1000.0f));
        a1->f0x1878_64 = sub_14062d360(*(uint32_u *)(v1 + 156), a1->f0x1868_64);
        v3 = sub_140d5ce40(*(uint16_u *)(v1 + 248), a1->f0x1868_64);
    }
    a1->f0x1888_64 = v3;
    return;
}
