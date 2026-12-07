#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e25e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_1464fc0b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1404e25e0_32 *v1;
    struct s_1404e25e0_33 *v2;
    struct s_1404e25e0_34 *v3;
    struct s_1404e25e0_35 *v4;
    struct s_1404e25e0_36 *v5;
    void *v6;

    v1 = (struct s_1404e25e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e2670(v1, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x14_8) == 0) {
        return 0;
    }
    v2 = (struct s_1404e25e0_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1404e25e0_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1404e25e0_35 *)v3->f0x20_64;
    if (v4 != NULL) {
        v5 = (struct s_1404e25e0_36 *)v4->f0x28_64;
        if (v5 != NULL) {
            v6 = (void *)v5->f0x10_64;
            if (*(int8_t *)(((char *)(v6)) + 849) >= 0) {
                return (*(uint8_t *)(((char *)(v6)) + 847) & 0x20) == 0;
            }
        }
    }
    return 0;
}
