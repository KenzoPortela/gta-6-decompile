#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140829f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403c7fd0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void class_1466a5990::vf7()
{
    uint32_t v1, v4, v5, v10;
    struct s_140829f30_33 *v2;
    struct s_140829f30_34 *v3;
    struct s_140829f30_36 *v6;
    struct s_140829f30_37 *v7;
    struct s_140829f30_38 *v8;
    struct s_140829f30_39 *v9;

    if (this->f0x42_8 == 1) {
        v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
        v2 = (struct s_140829f30_33 *)sub_1451cada0(v1);
        if (v2 != NULL) {
            v3 = (struct s_140829f30_34 *)v2->f0x660_64;
            if (v3 != NULL) {
                v4 = v3->f0x150_32;
                if (v4 != 0) {
                    v3->f0x150_32 = v4 - 1;
                }
                this->f0x42_8 = 0;
            }
        }
    }
    if (this->f0x43_8 != 1) {
        return;
    }
    v5 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v6 = (struct s_140829f30_36 *)sub_1450e1520(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140829f30_37 *)v6->f0x88_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140829f30_38 *)sub_1403c7fd0(v7->f0x18_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140829f30_39 *)v8->f0x780_64;
    if (v9 != NULL) {
        v10 = v9->f0x150_32;
        if (v10 != 0) {
            v9->f0x150_32 = v10 - 1;
        }
        this->f0x43_8 = 0;
    }
    return;
}
