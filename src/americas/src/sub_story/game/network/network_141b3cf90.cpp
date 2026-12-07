#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3cf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

uint64_t class_1463b57f0::vf33()
{
    uint64_t v1, v4, v5;
    struct s_141b3cf90_32 *v2;
    struct s_141b3cf90_33 *v3;
    struct s_1401d89d0_1 *v6, *v8;
    void *v7;

    if ((this->f0x2940_8 & 2) != 0) {
        v1 = this->vt->vf10(this);
        if (v1 != 0) {
            return v1;
        }
        v2 = (struct s_141b3cf90_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
        if (v2 != NULL && (v2->f0x364_8 & 0x20) != 0) {
            v3 = (struct s_141b3cf90_33 *)sub_142fbe410(this);
            if (v3 != NULL && v3->f0x30_8 == 3) {
                v4 = ((uint64_t)(sub_144f3a1d0(v3->f0x9c_32)));
                if (v4 != 0) {
                    v5 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v4 + 5136)), 0)));
                    if (v5 != 0) {
                        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
                        if (v6 != NULL) {
                            v7 = (void *)(v5 + 128);
                            if (sub_1401d89d0(((struct s_1401eb240_34 *)(v7)), v6) != 0) {
                                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
                                if (v8 == NULL) {
                                    return 0;
                                }
                                return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v7)), v8)));
                            }
                        }
                    }
                }
            }
        }
    }
    v1 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0)));
    if (v1 == 0) {
        return sub_14134d000(this);
    }
    return v1;
}
