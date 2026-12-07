#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442b5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_14372a400.h"
#include "americas/src/sub_story/game/task/ai_14442b520.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

int8_t class_1466013d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442b5b0_32 *v1;
    struct s_14442b5b0_33 *v2;
    struct s_14442b5b0_34 *v3;
    struct s_14442b5b0_35 *v4;
    struct s_14442b5b0_36 *v5;
    struct s_14057b010_0 *v6;
    uint64_t v7, v12;
    struct s_14442b5b0_37 *v8;
    struct s_14442b5b0_38 *v9;
    void *v10, *v11;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_14442b5b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_14442b5b0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x30_8 != 3 || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_14442b5b0_34 *)sub_144e23c00(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14442b5b0_35 *)sub_1452efd90(v3->f0x48_32);
        if (v4 != NULL) {
            v5 = (struct s_14442b5b0_36 *)v4->f0x28_64;
            v6 = (struct s_14057b010_0 *)sub_140578fe0(v5->f0x10_32, ((struct s_14012d550_32 *)(v5->f0x48_64)));
            if (v6 != NULL) {
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, local_38);
                if ((uint8_t)sub_14057b010(v6, local_38) != 0) {
                    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_68, local_48);
                    v7 = sub_14057b010(v6, local_48);
                    if ((uint8_t)v7 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v8 = (struct s_14442b5b0_37 *)sub_144fab120(v1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x1e9_8) == 0) {
        return 0;
    }
    v9 = (struct s_14442b5b0_38 *)sub_144f1f810(v8->f0x1b0_32);
    if (v9 == NULL) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_98);
    v10 = (void *)v9->f0x18_64;
    if (v10 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, local_98)   != 0) {
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, local_a8);
            v11 = (void *)v9->f0x18_64;
            if (v11 != NULL) {
                v12 = VCALL(v11, 8)(v11, local_a8);
                if ((uint8_t)v12 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
