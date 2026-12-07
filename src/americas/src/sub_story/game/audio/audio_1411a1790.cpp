#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a1790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/audio/audio_145097710.h"

int32_t class_14650be00::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1, v5;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v8;
    uint32_t v4;
    struct s_1411a1790_32 *v6;
    struct s_144ef66b0_0 *v7;
    struct s_1411a1790_33 *v9;
    struct s_140d1c240_2 *v10;
    struct s_1411a1790_34 *v11;
    struct s_140d1c240_1 *v12;
    struct s_140d1c240_0 *v13;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = ((uint64_t)(sub_1411a1870(v2, v1)));
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == 0) {
        return v4;
    }
    v5 = this->f0x10_8;
    v6 = (struct s_1411a1790_32 *)sub_140a22d30(v2, v1);
    v7 = (struct s_144ef66b0_0 *)v6->f0x20_64;
    if (v5 == 1) {
        v8 = sub_144ef66b0(v7);
        v9 = (struct s_1411a1790_33 *)sub_145097710((uint32_t)v8);
        if (v9 == NULL) {
            return v4;
        }
        v10 = (struct s_140d1c240_2 *)sub_1411a1870(v2, v1);
        v11 = (struct s_1411a1790_34 *)v9->f0x28_64;
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_140d1c240_1 *)v11->f0x28_64;
        }
        v13 = (struct s_140d1c240_0 *)sub_140a22d30(v2, v1);
    } else {
        v12 = (struct s_140d1c240_1 *)sub_144ef65c0(v7, v6->f0x9c_32, 0, 0, 1);
        v10 = (struct s_140d1c240_2 *)sub_1411a1870(v2, v1);
        v13 = (struct s_140d1c240_0 *)sub_140a22d30(v2, v1);
    }
    if ((uint8_t)sub_140d1c240(v13, v12, v10) != 0) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v4;
}
