#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_144aa7ff0(struct s_144aa7ff0_0 *a1, uint8_t a2)
{
    struct s_144aa7ff0_32 *v1;
    struct s_144aa7ff0_33 *v2;
    struct s_144aa7ff0_34 *v3;
    struct s_144aa7ff0_35 *v4;
    struct s_144aa7ff0_36 *v5;
    struct s_144aa7ff0_37 *v6;
    struct s_144aa7ff0_38 *v7;
    uint32_t v8, v12, v13, v15, v16, v18, v20;
    bool v9;
    struct s_144aa7ff0_40 *v10;
    struct s_144aa7ff0_39 *v11;
    void *v14;
    struct s_144aa7ff0_41 *v17;
    struct s_144aa7ff0_43 *v19;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144aa7ff0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144aa7ff0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144aa7ff0_34 *)v2->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aa7ff0_35 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144aa7ff0_36 *)v4->f0x10_64;
    if ((int8_t)v5->f0x351_8 < 0) {
        return 0;
    }
    if ((a2 & 1) != 0 && v4->f0x118_16 != 0) {
        v6 = *(ptr_u *)v4->f0x110_64;
        if (v6 != NULL) {
            v7 = (struct s_144aa7ff0_38 *)v6->f0x10_64;
            if ((v7->f0x1c_32 & 0xfffffffe) == 2) {
                return 1;
            }
        }
    }
    v8 = v2->f0x18_32;
    v9 = v8 == 0x1ffff;
    if (v9) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v8 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct s_144aa7ff0_40 *)sub_144eaa5a0(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156));
            }
        }
    }
    if ((a2 & 2) != 0) {
        if (v10 == NULL) {
            v15 = 0;
        } else {
            v15 = v10->f0x14_32;
        }
        if (v15 == -1) {
            v16 = v5->f0x28_32;
        } else if (v15 >= v4->f0x118_16) {
            v16 = v5->f0x28_32;
        } else {
            v17 = *(ptr_u *)(v4->f0x110_64 + ((uint64_t)v15 << 3));
            if (v17 == NULL) {
                v16 = v5->f0x28_32;
            } else {
                v18 = *(uint32_u *)(v17->f0x10_64 + 224);
                if (v18 != 0) {
                    v16 = v18;
                } else {
                    v16 = v5->f0x28_32;
                }
            }
        }
        if (v16 == 3) {
            if (v8 == 0x1ffff) {
                return 0;
            }
            v19 = *(ptr_u *)&g_14abbe2e8;
            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v20 & v19->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                return 0;
            }
            return v19->f0x0_64 != 0;
        }
    }
    if ((a2 & 4) != 0) {
        if ((v5->f0x348_8 & 0x10) == 0 || v9) {
            return 0;
        }
        v19 = *(ptr_u *)&g_14abbe2e8;
        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v20 & v19->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            return v19->f0x0_64 != 0;
        }
    }
    return 0;
}
