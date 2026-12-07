#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145440520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_146621550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145440520_32 *v1;
    uint32_t v2;
    struct s_145440520_33 *v3, *v6, *v9, *v11;
    bool v4;
    struct s_145440520_34 *v5;
    struct s_145440520_35 *v7;
    struct s_145440520_36 *v8;
    struct s_145440520_37 *v10;
    uint32_t local_1c;

    v1 = (struct s_145440520_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (this->f0x18_8 == 1) {
            v3 = (struct s_145440520_33 *)sub_144d9f7c0(v2);
            if (v3 == NULL) {
                v4 = this->f0x14_32 == 0;
                return v4;
            }
            v3 = (struct s_145440520_33 *)sub_144e71260(v3->f0x1ea8_32, v3->f0x1eb0_64);
            if (v3 == NULL) {
                v4 = this->f0x14_32 == 0;
                return v4;
            }
            v3 = (struct s_145440520_33 *)(uint64_t)v3->f0xe0_32;
        } else {
            v3 = (struct s_145440520_33 *)sub_1450e1520(v2);
            if (v3 == NULL) {
                v4 = this->f0x14_32 == 0;
                return v4;
            }
            v5 = (struct s_145440520_34 *)v3->f0x90_64;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v7 = (struct s_145440520_35 *)v5->f0x20_64;
                if (v7 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_145440520_33 *)v7->f0x28_64;
                }
            }
            v8 = (struct s_145440520_36 *)v3->f0x88_64;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = (struct s_145440520_37 *)v8->f0x20_64;
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_145440520_33 *)v10->f0x28_64;
                }
            }
            v3 = v6 == NULL ? v9 : v6;
            v11 = (struct s_145440520_33 *)(this->f0x19_8 != 0 ? (uint64_t)v3 : (v9 == NULL ? (uint64_t)v6 : (uint64_t)v9));
            if (v11 == NULL) {
                v4 = this->f0x14_32 == 0;
                return v4;
            }
            sub_1409c9560(&local_1c, v1, ((struct s_1400b2bd0_32 *)(v11)), 0);
            v3 = (struct s_145440520_33 *)(uint64_t)local_1c;
        }
        v4 = (uint32_t)(uint64_t)v3 == this->f0x14_32;
        return v4;
    }
    return 0;
}
