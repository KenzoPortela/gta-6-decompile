#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fbdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1443fbd50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int8_t class_146617bb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fbdc0_32 *v1;
    struct s_1443fbdc0_33 *v2;
    struct s_1443fbdc0_34 *v3;
    void *v4, *v10, *v11;
    int64_t v5;
    uint32_t v6, v8, v9, v15;
    struct s_1443fbdc0_35 *v7;
    uint64_t v12;
    struct s_1443fbdc0_36 *v13;
    int16_t v14;
    uint8_t local_3c[4];

    v1 = (struct s_1443fbdc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fbdc0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443fbdc0_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((int32_t)v3->f0x1c98_32 < 1) {
        return 0;
    }
    v4 = ((char *)((void *)v3)) + 5336;
    v5 = 0;
    do {
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) goto continue_b14;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b14;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b14;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b14;
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        v12 = ((uint64_t)(sub_145311f50(*(uint32_u *)(((char *)(v11)) + 156))));
        if (v12 == 0) goto continue_b14;
        v13 = (struct s_1443fbdc0_36 *)sub_145311e70(((void *)(v12)));
        if ((uint8_t)sub_145311e60(v13) == 0) goto continue_b14;
        sub_1405bb620(v13->f0x10_32, v13->f0x48_32, local_3c);
        v14 = *(uint16_u *)local_3c;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v14, *(uint16_u *)&local_3c[2]) == 0) goto continue_b14;
        v15 = *(uint32_u *)(((char *)(v11)) + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) == 0) goto continue_b14;
        if ((uint16_t)v15 == (uint16_t)v14) {
            return 1;
        }
    continue_b14:
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 40;
    } while (v5 < (int32_t)v3->f0x1c98_32);
    return 0;
}
