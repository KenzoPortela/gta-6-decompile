#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443e7580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1443e74f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_1466204d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e7580_32 *v1;
    struct s_1443e7580_33 *v2;
    struct s_1443e7580_34 *v3;
    uint64_t v4, v13, v18, v19;
    int32_t v5;
    void *v6, *v12, *v17;
    struct s_1443e7580_35 *v7;
    uint32_t v8, v10, v11;
    struct s_1443e7580_36 *v9;
    struct s_1443e7580_37 *v14;
    struct s_1443e7580_38 *v15;
    uint16_t v16;
    struct s_1443e7580_39 *v20;

    v1 = (struct s_1443e7580_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_1443e7580_33 *)sub_144eaa5a0(v1->f0x9c_32);
        if (v2 != NULL) goto L_b15;
    }
    if (this->f0x18_32 == -1) {
        return 0;
    }
    v3 = (struct s_1443e7580_34 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_1450e1520(v3->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = this->f0x18_32;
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
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return 0;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e7580_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
    if (v2 == NULL) {
        return 0;
    }
L_b15:
    if (this->f0x1c_8 == 1) {
        v13 = ((uint64_t)(sub_1450ab140(v2, 0xffffffff, 0)));
        return v13 != 0;
    }
    v14 = (struct s_1443e7580_37 *)v2->f0x28_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_1443e7580_38 *)v14->f0x28_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x118_16;
    if (v16 == 0) {
        return 0;
    }
    v17 = (void *)v15->f0x110_64;
    v18 = (uint32_t)v16 << 3;
    v19 = 0;
    do {
        v20 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v17)) + v19)));
        if (v20 != NULL && v20->f0x28_64 != 0) {
            return 1;
        }
        v19 = v19 + 8;
    } while (v18 != v19);
    return 0;
}
