#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143730cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_143730c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t class_1464ef190::vf7(void *a2)
{
    uint64_t rbx;
    struct s_143730cc0_32 *v1;
    uint32_t v2, v7, v9, v10;
    int32_t v3;
    struct s_144e6e530_1 *v4;
    uint64_t v5, v11;
    void *v6;
    struct s_143730cc0_33 *v8;

    v1 = (struct s_143730cc0_32 *)VCALL(a2, 2)(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x1c98_32;
    if (v3 == 0) {
        return v2;
    }
    if (this->f0x18_64 == 0) {
        return (rbx & 0xffffffffffffff00) | 2;
    }
    v4 = (struct s_144e6e530_1 *)VCALL(a2, 1)(a2);
    if (v3 < 1) {
        return (rbx & 0xffffffffffffff00) | 2;
    }
    v5 = 0;
    v6 = ((char *)((void *)v1)) + 5336;
    do {
        if (v5 >= v1->f0x1c98_32) goto continue_b11;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b11;
        v11 = v8->f0x0_64;
        if (v11 != 0) {
            sub_144ed0120(v4, 0, ((void *)(v11 + v9 * v8->f0x8_32)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), v4) == 0) {
                return v2;
            }
        }
    continue_b11:
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 40;
    } while ((uint32_t)v3 != v5);
    return (rbx & 0xffffffffffffff00) | 2;
}
