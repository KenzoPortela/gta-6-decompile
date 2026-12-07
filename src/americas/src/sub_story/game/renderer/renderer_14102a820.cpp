#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"

int32_t class_14621da60::vf8()
{
    uint32_t v1, v3, v4, v8, v11;
    struct s_14102a820_32 *v2;
    void *v5;
    struct s_14102a820_33 *v6;
    struct s_14102a820_34 *v7;
    uint8_t v9;
    struct s_14102a820_35 *v10;

    v1 = this->f0xa4_32;
    if (v1 == 0x1ffff) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v6 = (struct s_14102a820_33 *)sub_144f013e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL || (v6->f0x5a1_8 & 1) == 0) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v7 = (struct s_14102a820_34 *)sub_144ed07e0(v6);
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    if (this->f0xa0_32 == v8) {
        return 0;
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}
