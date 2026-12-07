#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023ca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t sub_14023ca60(uint32_t a1)
{
    struct s_14023ca60_32 *v1;
    struct s_14023ca60_33 *v2;
    struct s_14023ca60_34 *v3;
    uint64_t v4, v10, v12;
    uint32_t v5, v7, v8;
    struct s_14023ca60_35 *v6;
    void *v9;
    struct s_14023ca60_36 *v11;
    uint8_t v13;

    v1 = (struct s_14023ca60_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14023ca60_33 *)sub_144fc0920(a1);
    if (v2 != NULL) {
        v3 = (struct s_14023ca60_34 *)sub_140113b30(v2->f0x14_32, v2->f0x18_64);
        if (v3 != NULL) {
            v4 = sub_144e238f0(v3->f0x9c_32);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    v5 = v1->f0x50_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = sub_144e238f0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                    if ((uint8_t)v10 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v11 = (struct s_14023ca60_36 *)sub_14296bb30(v1->f0x8_64);
    if (v11 != NULL) {
        v12 = sub_144e238f0(v11->f0x9c_32);
        v13 = 1;
        if ((uint8_t)v12 != 0) {
            return v13;
        }
    }
    return 0;
}
