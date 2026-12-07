#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440aa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/animation/animation_14440a990.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_146610af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440aa20_32 *v1;
    struct s_14440aa20_33 *v2;
    uint64_t v3, v8, v9, v14;
    struct s_14440aa20_34 *v4;
    uint32_t v5, v10, v11, v12;
    void *v6, *v13;
    struct s_14440aa20_35 *v7;
    struct s_14440aa20_36 *v15;

    v1 = (struct s_14440aa20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440aa20_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1408e7d50(v2->f0x184_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14440aa20_34 *)sub_141111d50(((void *)(v3)));
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = (uint64_t)v5 << 3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(((char *)(v6)) + v9);
        if (v10 == 0x1ffff) goto continue_14440aae8;
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v7->f0x30_32) != 0) goto continue_14440aae8;
        if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_14440aae8;
        v13 = (void *)v7->f0x0_64;
        if (v13 == NULL) goto continue_14440aae8;
        v14 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v13)) + v11 * v7->f0x8_32 + 156))));
        if (v14 == 0) goto continue_14440aae8;
        v15 = (struct s_14440aa20_36 *)sub_144ef6100(((void *)(v14)));
        if ((v15->f0x8_8 & 0x40) != 0) {
            return 1;
        }
    continue_14440aae8:
        v9 = v9 + 8;
    } while (v8 != v9);
    return 0;
}
