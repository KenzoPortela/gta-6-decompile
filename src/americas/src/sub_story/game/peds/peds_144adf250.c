#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adf250.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

uint64_t sub_144adf250(void *a1, uint64_t a2, struct s_144adf250_2 *a3)
{
    struct s_14017f0a0_0 *v1;
    struct s_144adf250_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_144adf250_33 *v5;
    struct s_144adf250_34 *v6;
    struct s_144adf250_35 *v7;
    struct s_144adf250_36 *v8;

    v1 = *(ptr_u *)a1;
    a3->f0x1090_64 = sub_1407b9250(v1, *(uint32_u *)(a3->f0x0_64 + 560));
    v2 = (struct s_144adf250_32 *)a3->f0x0_64;
    if (v2->f0x40_16 == 0) {
        return (uint64_t)v2;
    }
    v3 = 0;
    v4 = (void *)a3 + 8;
    do {
        v5 = *(ptr_u *)(v2->f0x38_64 + (v3 << 3));
        if (v5 == NULL || v5->f0xc_32 != 0) goto continue_b10;
        v6 = (struct s_144adf250_34 *)sub_144ed1510(*(uint32_u *)v4);
        if (v6 == NULL) goto continue_b10;
        v7 = (struct s_144adf250_35 *)v6->f0x88_64;
        if (v7 != NULL) {
            v6->f0xa0_64 = sub_14017f0a0(v1, v7->f0x1c_32);
        }
        v8 = (struct s_144adf250_36 *)v6->f0x90_64;
        if (v8 != NULL) {
            v6->f0xa8_64 = sub_140180310(v1, v8->f0x418_32);
        }
        sub_14017f380(v6, a3->f0x1090_64);
    continue_b10:
        v2 = (struct s_144adf250_32 *)a3->f0x0_64;
        v3 = v3 + 1;
        v4 = v4 + 12;
    } while (v3 < v2->f0x40_16);
    return (uint64_t)v2;
}
