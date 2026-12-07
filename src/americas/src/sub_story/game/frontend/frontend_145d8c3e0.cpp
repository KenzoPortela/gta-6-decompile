#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141801700.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f09c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443987f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int32_t class_1465ef2c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8c3e0_32 *v1;
    struct s_145d8c3e0_33 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6, v14;
    struct s_145d8c3e0_34 *v7;
    struct s_145d8c3e0_35 *v8;
    struct s_145d8c3e0_36 *v9;
    struct s_145d8c3e0_37 *v10;
    struct s_145d8c3e0_38 *v11;
    uint32_t v12, v13, v16, v17, v19;
    struct s_145d8c3e0_39 *v15;
    uint16_t v18;
    uint32_t local_44;

    v1 = (struct s_145d8c3e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d8c3e0_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = (int64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_145d8c3e0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_b12;
        v8 = (struct s_145d8c3e0_35 *)v7->f0x10_64;
        if (((v7->f0xfc_32 & 8) | (v8->f0x14_32 & 4)) == 0) goto continue_b12;
        v9 = (struct s_145d8c3e0_36 *)sub_1433f09c0(v7->f0x15c_32, ((struct s_140001140_32 *)(v7->f0x160_64)));
        if (v9 != NULL) {
            v10 = (struct s_145d8c3e0_37 *)v9->f0x18_64;
            if (v10 != NULL) goto L_b10;
        }
        v11 = (struct s_145d8c3e0_38 *)sub_14169c3e0(v8, v1);
        if (v11 == NULL) goto continue_b12;
        v12 = v11->f0x8_32;
        if (v12 == 0) goto continue_b12;
        v13 = v7->f0xc0_32;
        if (v13 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
            }
        }
        sub_141801af0(&local_44, v1, v12, ((void *)(v14)));
        v10 = (struct s_145d8c3e0_37 *)sub_14058c230(local_44);
        if (v10 == NULL) goto continue_b12;
    L_b10:
        v18 = this->f0x20_16;
        v19 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        if (v18 == 0) {
            return v19;
        }
        if ((uint8_t)sub_1424b8e40(v10->f0x48_32, ((void *)(this->f0x18_64)), v18) != 0) {
            return v19;
        }
    continue_b12:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}
