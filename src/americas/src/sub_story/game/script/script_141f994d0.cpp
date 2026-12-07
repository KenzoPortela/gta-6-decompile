#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f994d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_141992750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6d70.h"
#include "americas/src/sub_story/game/task/ai_1423688e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_146267f60::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141f994d0_32 *v1;
    struct s_14145e570_0 *v2;
    uint64_t v3, v8, v9, v10, v11, v17;
    void *v4;
    struct s_141f994d0_33 *v5;
    struct s_141f994d0_41 *v6;
    struct s_141f994d0_42 *v7;
    struct s_141f994d0_36 *v12;
    uint32_t v13, v16, v18;
    struct s_141f994d0_37 *v14;
    struct s_141f994d0_38 *v15;
    struct s_141f994d0_39 *v19;
    struct s_141f994d0_40 *v20;
    uint8_t local_38[16];

    if (a2 != NULL) {
        v1 = (struct s_141f994d0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_38)), a2);
        v2 = (struct s_14145e570_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_38)));
        if (v2 != NULL) {
            sub_14145e570(v2, a2, 4, 1);
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_38)));
        v3 = sub_144f3aef0(a2->f0x9c_32);
        if (v3 == 0) {
            if (v1 == NULL) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
        } else {
            v4 = (void *)(v3 + 16);
            sub_145478af0(v4, 62, *(uint32_u *)&g_14abbef40);
            if (v1 == NULL) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            if ((uint8_t)sub_144fe0120(a2, v1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                sub_145478af0(v4, 164, *(uint32_u *)&g_14abbef40);
            }
        }
        v5 = (struct s_141f994d0_33 *)sub_144ef6110(a2->f0x9c_32);
        if (v5 != NULL) {
            if (sub_144f81f90(v5->f0x128_32) != 0) {
                sub_141544af0(a2, v1, 2, 0);
            }
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144ef6160(v1) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
            v6 = (struct s_141f994d0_41 *)sub_144fab120(v1->f0x9c_32);
            if (v6 == NULL) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            if ((uint8_t)sub_14062de20(*(uint32_u *)v6->f0x1a0_64) == 0) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            if (v6->f0x1ec_8 != 0) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            v7 = (struct s_141f994d0_42 *)sub_141460980(a2->f0x9c_32);
            if (v7 == NULL) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            sub_14195f600(v7->f0x14_32, 98, 0);
            v6->f0x1ec_8 = 1;
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v8 = sub_142368960(a2->f0x9c_32, v1, 1);
        v9 = sub_1423688e0(v1);
        v10 = sub_144fd53c0();
        v11 = sub_144dc06d0((uint32_t)v9, (uint32_t)v10);
        if ((uint8_t)v8 == 0 || (uint32_t)v11 > 0x240c83ff) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v12 = (struct s_141f994d0_36 *)sub_141460980(a2->f0x9c_32);
        if (v12 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v13 = v12->f0x14_32;
        v14 = (struct s_141f994d0_37 *)sub_144fce000(v13);
        if (v14 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v15 = (struct s_141f994d0_38 *)sub_144fcdfb0(v14->f0x88_32);
        if (v15 == NULL || v15->f0x2b58_32 != 1) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v16 = v15->f0xb160_32;
        v17 = sub_144fd53c0();
        v18 = (uint32_t)sub_144dc06d0(v16, (uint32_t)v17);
        if (((v18 < 0x240c8400) & (v18 <= (uint32_t)v9)) != 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        sub_14195f600(v13, 5, 0);
        v19 = (struct s_141f994d0_39 *)this->vf94();
        if (v19 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v20 = (struct s_141f994d0_40 *)sub_140e4f330(v19->f0x9c_32, 0, 0);
        if (v20 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v20->f0xb272_8 = v20->f0xb272_8 | 0x10;
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    a2 = NULL;
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
