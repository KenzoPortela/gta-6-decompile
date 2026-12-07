#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcc50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1464bec10::vf50(void *a2)
{
    uint64_t v1, v9;
    struct s_140cdc860_33 *v2;
    struct s_140cdc860_32 *v3, *v8;
    uint32_t v4, v10, v12;
    struct s_140cdc860_34 *v5;
    struct s_140cdc860_35 *v6;
    struct s_140cdc860_36 *v7;
    struct s_140cdc860_37 *v11;
    uint64_t local_30;

    v1 = sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1);
    if (sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1) != 0) {
        v2 = (struct s_140cdc860_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2b20_16, v2->f0x2b22_8);
        if (((uint8_t)v1 & (uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_30)))) != 0) {
            return 56;
        }
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (sub_144d9f7c0(v3->f0x9c_32) == 0) {
        return 77;
    }
    if ((uint8_t)sub_140cdcab0(v3) == 0) {
        return 395;
    }
    v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v5 = (struct s_140cdc860_34 *)sub_14520f7a0(v4);
    if (v5 != NULL) {
        if ((v5->f0x10_32 & 0x200001) != 0) {
            return 230;
        }
    }
    v6 = (struct s_140cdc860_35 *)sub_144dd7540(v4);
    if (v6 != NULL && (v6->f0x10_32 & 0x200020) == 32 && v6->f0x898_64 != 0) {
        return 634;
    }
    if ((uint8_t)sub_140cdcc50(a2, this->f0x980_8) != 0) {
        return 296;
    }
    v7 = (struct s_140cdc860_36 *)sub_140a8a5a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (v7 == NULL) {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    } else {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        if ((v7->f0xa9_8 & 2) != 0) {
            v9 = sub_144da10f0(v8->f0x9c_32);
            if (v9 == 0) {
                return 397;
            }
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9 + 288)), 26) == -1) {
                return 397;
            }
        }
    }
    if ((uint8_t)sub_140cdca80(v8) != 0) {
        return 127;
    }
    v10 = v8->f0x9c_32;
    v11 = (struct s_140cdc860_37 *)sub_144d9f7c0(v10);
    if (v11 == NULL) {
        return 1;
    }
    v12 = v11->f0x1b8_32;
    if ((uint8_t)sub_1401781c0(v12) == 0) {
        return 1;
    }
    if ((uint8_t)sub_145090400(v12) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1402a1a80(v10) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1402a19a0(v10) != 0) {
        return 1;
    }
    this->f0x981_8 = 1;
    return 1;
}
