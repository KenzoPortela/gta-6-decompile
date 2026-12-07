#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e780.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/network/network_140d5ce40.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"

uint64_t sub_14297e780(struct s_14297e780_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_14297e780_32 *v2;

    v1 = a1->f0x8_64;
    v2 = (struct s_14297e780_32 *)sub_14062e3a0(a2);
    a1->f0x1868_64 = (uint64_t)v2;
    if (v2 == NULL) {
        a1->f0x1878_64 = 0;
        v3 = 0;
    } else {
        v4 = v1 & 0xfffffffffffffff0;
        sub_140d5ce30((void *)a1 + 6152, f32_to_i64_trunc(v2->f0x0_f32 * 1000.0f));
        a1->f0x1878_64 = sub_14062d360(*(uint32_u *)(v4 + 156), a1->f0x1868_64);
        v3 = sub_140d5ce40(*(uint16_u *)(v4 + 248), a1->f0x1868_64);
    }
    a1->f0x1888_64 = v3;
    return v3;
}
