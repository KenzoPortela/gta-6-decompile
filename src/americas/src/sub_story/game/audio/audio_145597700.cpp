#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/peds/peds_1420dd960.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_14661fed0::vf11(struct s_1403504e0_0 *a2, struct s_14004dc20_0 *a3)
{
    struct s_145597700_32 *v1;
    void *v2, *v6;
    struct s_145597700_33 *v3;
    uint64_t v4, v17;
    int32_t v5;
    struct s_145597700_34 *v7;
    uint32_t v8, v10, v11, v12, v13, v14;
    struct s_145597700_35 *v9;
    bool v15;
    uint8_t v16;

    v1 = (struct s_145597700_32 *)sub_1450e13a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if (*(int8_t *)(((char *)(v2)) + 849) < 0 || (*(uint8_t *)(((char *)(v2)) + 847) & 0x20) != 0) {
        return 0;
    }
    if (this->f0x30_8 != 1) {
        return 1;
    }
    v3 = (struct s_145597700_33 *)sub_144e6ea00(a3, this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_1450e1520(v3->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = this->f0x1c_32;
    if (v5 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v5 & 0x3f)) & 1) == 0) {
        v6 = (void *)&g_14ab6c948;
    } else {
        v6 = (void *)(v4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v5 << 2)) * 40 + 136);
    }
    v7 = ((struct s_140003730_35 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x18_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0xfffe0000;
    v11 = v8 & 0x1ffff;
    v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
    v13 = ~v12 & v9->f0x30_32;
    v14 = v12 & 0x7fe0000;
    v15 = v14 == v10;
    v16 = v13 == 0;
    if (v13 != 0 || v14 != v10) {
        if ((v16 & v15) != 1) {
            return 0;
        }
    }
    v17 = v9->f0x0_64;
    if (v17 != 0) {
        return sub_144f4e390(v11 * v9->f0x8_32 + v17, 4);
    }
    return 0;
}
