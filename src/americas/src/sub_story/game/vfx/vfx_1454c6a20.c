#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int32_t sub_1454c6a20(void *a1)
{
    uint64_t rbx;
    struct s_1454c6a20_32 *v1;
    void *v2, *v8, *v9;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;
    struct s_1454c6a20_33 *v10;
    struct s_1454c6a20_34 *v11;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 + 32;
    v3 = 0;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    for (;;) {
        v5 = *(uint32_u *)v2;
        if (v5 == 0x1ffff) goto continue_b5;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b5;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_b5;
        v9 = v8 + v6 * v1->f0x8_32;
        if ((*(uint32_u *)(v9 + 232) & 0x3c0000) == 0x80000) break;
        v10 = (struct s_1454c6a20_33 *)sub_144ef6310(*(uint32_u *)(v9 + 156));
        if (v10 == NULL) goto continue_b5;
        v11 = (struct s_1454c6a20_34 *)sub_144fce000(v10->f0x14_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_1403f15c0(v11->f0x58_32, v11->f0x88_32) != 0) break;
        }
    continue_b5:
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < 19);
        if (v3 == 19) break;
        v2 = v2 + 192;
        v3 = v3 + 1;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
