#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_142ce1210.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"

void class_14635c250::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_145d08cc0_32 *v2;
    void *v7;
    struct s_1403e6780_0 *v8;
    struct s_145d08cc0_33 *v9;
    struct s_145d08cc0_34 *v10;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    v6 = v4 & 0x7fe0000;
    if (v6 != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(((char *)(v7)) + v3 * v2->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_145d08cc0_33 *)sub_1403e6780(v8, 1);
    if (v9 != NULL) {
        v10 = (struct s_145d08cc0_34 *)v9->f0x1250_64;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 26))(v10, __noarg, v6, v5)   != 0) {
                sub_144151320(((struct s_140e6ff20_37 *)(v10->f0x4b0_64)), this->f0x8_8); return;
            }
        }
    }
    return;
}
