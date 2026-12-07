#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/physics/physics_143bb3740.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void class_146335b70::vf6(struct s_1404d4da0_38 *a2, struct s_140057c80_38 *a3)
{
    struct class_146335b70 *self = this;
    uint32_t v1, v5;
    struct s_1414fd9c0_0 *v2;
    uint64_t v3, v7, v8;
    struct s_142144360_32 *v4;
    void *v6, *v9, *v12, *v14;
    uint8_t v10, v13;
    struct class_146335b70 *v11;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1414fd9c0_0 *)a2->f0x18_64;
    v3 = (uint64_t)a3 + (uint64_t)v1 * 120 + 32;
    v4 = ((struct s_142144360_32 *)(((char *)((void *)a3)) + 32));
    do {
        v5 = v4->f0x4c_32;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x50_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v6)) + v8);
            v10 = *(uint8_t *)(((char *)(v9)) + 5616);
            self = (struct class_146335b70 *)(((uint64_t)self & 0xffffffffffffff00) | v10);
            if ((uint8_t)sub_1400c71d0(v10) == 0) {
                v11 = NULL;
            } else {
                self = ((struct class_146335b70 *)(((char *)(v9)) + 64));
                v11 = (*(uint8_t *)(((char *)(v9)) + 1712) & 2) != 0 ? self : NULL;
            }
            if ((*(uint8_t *)(((char *)((void *)v11)) + 129) & 1) == 0) goto continue_b7;
            v12 = ((char *)(v9)) + 1384;
            v13 = *(uint8_t *)v12;
            self = (struct class_146335b70 *)(((uint64_t)self & 0xffffffffffffff00) | v13);
            if ((v13 & 0x20) != 0 || (*(uint8_t *)(((char *)((void *)v11)) + 484) & 2) != 0) {
                v14 = ((char *)((void *)v4)) + 24;
                sub_1414fd9c0(v2, ((struct s_1400016d0_33 *)(sub_144de7c70(v4->f0x10_32))), ((struct s_140001830_35 *)(v14)));
                self = (struct class_146335b70 *)((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v12);
            }
            if (((uint8_t)(uint64_t)self & 4) != 0) {
                sub_143bb3740(v2, ((struct s_14018d460_32 *)(sub_144de7c70(v4->f0x10_32))));
                self = (struct class_146335b70 *)__clobbered_rcx;
            }
        continue_b7:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b8:
        v4 = ((struct s_142144360_32 *)(((char *)((void *)v4)) + 120));
    } while ((uint64_t)v4 != v3);
    return;
}
