#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a8d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_146483380::vf1(struct s_14111a8d0_1 *a2)
{
    struct s_14111a8d0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v9, *v12;
    uint64_t v4, v5, v10;
    struct s_14111a8d0_33 *v6;
    struct s_144e6e530_1 *v7;
    struct class_146600350 *v11;

    v1 = (struct s_14111a8d0_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b14;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b13;
            v7 = (struct s_144e6e530_1 *)sub_14111a9c0(((struct s_14111a9c0_0 *)(v6)), ((struct s_140014c60_34 *)(a2)));
            v8 = this->f0x14_32;
            if (v8 == 0) {
                return 0;
            }
            v9 = (void *)this->f0x18_64;
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            for (;;) {
                v11 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v9)) + 8)));
                if (v11 == NULL) break;
                if ((uint8_t)sub_14519fae0(v11, v7) != 0) break;
                if (v10 == 24) {
                    return 0;
                }
                v9 = ((char *)(v9)) + 24;
                v10 = v10 - 24;
            }
            v12 = *(ptr_u *)(((char *)(v9)) + 16);
            if (v12 == NULL) {
                return 0;
            }
            return VCALL(v12, 1)(v12, a2);
        continue_b13:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b14:
        v1 = (struct s_14111a8d0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return 0;
}

void *sub_14111a9c0(struct s_14111a9c0_0 *a1, struct s_14111a9c0_1 *a2)
{
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x38_64 = a2->f0x18_64;
    return (void *)a1->f0x20_64;
}
