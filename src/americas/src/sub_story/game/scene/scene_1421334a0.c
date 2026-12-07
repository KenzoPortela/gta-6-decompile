#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421334a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t sub_1421334a0(struct s_1421334a0_0 *a1)
{
    struct s_1421334a0_32 *v1, *v4;
    uint32_t v2, v6;
    struct s_1421334a0_34 *v3;
    struct s_1421334a0_35 *v5;
    void *v7;
    uint64_t v8, v9;
    struct s_1421334a0_36 *v10;

    v1 = (struct s_1421334a0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = (struct s_1421334a0_34 *)sub_144e371c0(v2);
    if (v3 == NULL || (v3->f0x63_8 & 2) == 0) {
        sub_1403ddef0((void *)a1 + 48);
        v1 = (struct s_1421334a0_32 *)a1->f0x10_64;
    }
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_1421334a0_35 *)v1->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b14;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + v9);
                if (v10 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9a60256d)   != 0) {
                    sub_1403dde80(v10, sub_1403dde50(a1->f0x10_64));
                    return 1;
                }
            continue_b13:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b14:
            v5 = (struct s_1421334a0_35 *)v5->f0x28_64;
        } while (v5 != NULL);
        v4 = (struct s_1421334a0_32 *)a1->f0x10_64;
    }
    sub_1403dde50(v4);
    return 1;
}
