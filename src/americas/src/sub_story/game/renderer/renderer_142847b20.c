#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142847b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"

void sub_142847b20(void *a1, uint32_t a2)
{
    struct s_142847b20_32 *v1;
    uint16_t v2, v6, v12, v14;
    void *v3, *v4, *v7, *v17;
    struct s_142847b20_33 *v5;
    uint64_t v8, v9, v13;
    struct s_142847b20_34 *v10;
    struct s_142847b20_35 *v11;
    struct s_142847b20_36 *v15;
    struct s_142847b20_37 *v16;

    v1 = *(ptr_u *)&g_14929bbc0;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    do {
        v5 = *(ptr_u *)v3;
        v6 = v5->f0x88_16;
        if (v6 == 0) goto continue_142847b7c;
        v7 = (void *)v5->f0x80_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 == NULL || v10->f0x0_32 != a2) goto continue_142847b73;
            v11 = (struct s_142847b20_35 *)v10->f0x10_64;
            if (v11 == NULL) {
                return;
            }
            v12 = v11->f0x28_16;
            if (v12 == 0) {
                return;
            }
            v13 = 0;
            v14 = v12;
            for (;;) {
                v15 = *(ptr_u *)(v11->f0x20_64 + (v13 << 3));
                if (v15 == NULL) goto continue_b16;
                v16 = (struct s_142847b20_37 *)v15->f0x8_64;
                if (v16 == NULL) goto continue_b16;
                v17 = a1 + ((int64_t)(int32_t)v16->f0x18_32 << 2);
                if (*(uint32_u *)v17 == 0) {
                    *(uint32_u *)v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 2))(v15, v16);
                    v14 = v11->f0x28_16;
                }
            continue_b16:
                v13 = v13 + 1;
                if (v13 >= v14) {
                    return;
                }
            }
        continue_142847b73:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_142847b7c:
        v3 = v3 + 8;
    } while (v3 != v4);
    return;
}
