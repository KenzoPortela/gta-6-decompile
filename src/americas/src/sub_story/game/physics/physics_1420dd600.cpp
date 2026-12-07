#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420dd600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_146620290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd600_32 *v1;
    struct s_1420dd600_33 *v2;
    struct s_1420dd600_34 *v3;
    uint64_t v4;
    struct s_1420dd600_35 *v5;
    void *v6;
    uint16_t v7;
    struct s_1420dd600_37 *v8;
    struct s_1420dd600_36 *v9;
    uint8_t v10;

    v1 = (struct s_1420dd600_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dd600_33 *)sub_145097580(v1->f0x9c_32, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420dd600_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1420dd600_35 *)v3->f0x28_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (void *)v5->f0x10_64;
            if ((*(uint8_t *)(((char *)(v6)) + 866) & 0x20) != 0) {
                v7 = v5->f0x118_16;
                if (v7 == 0) {
                    v4 = 0;
                } else {
                    v8 = ((struct s_1420dd600_37 *)(*(ptr_u *)v5->f0x110_64));
                    if (v8 == NULL) {
                        v4 = 0;
                    } else if ((*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) != 2) {
                        v4 = 0;
                    } else if (*(int8_t *)(((char *)(v6)) + 842) > -1) {
                        v4 = 0;
                    } else {
                        v4 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v5->f0x38_32 < v7);
                    }
                }
            } else {
                v4 = 0;
            }
        }
    }
    v9 = (struct s_1420dd600_36 *)sub_14520f7a0(v1->f0x9c_32);
    if (v9 != NULL) {
        v10 = (v9->f0x10_8 & 1) == 0;
    } else {
        v10 = 1;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v10);
}
