#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14647d8d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14203c3e0_32 *v1;
    struct s_14203c3e0_33 *v2;
    struct s_14203c3e0_34 *v3;
    uint32_t v4, v5, v6, v7, v13, v14, v15, v16, v17;
    uint64_t v8, v9, v10, v12;
    void *v11;

    v1 = (struct s_14203c3e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14203c3e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14203c3e0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (this->f0x10_32 == 0) {
        if (v4 != 0) {
            if (v4 == 1) {
                return sub_1406d3bd0(v3->f0x24_32, this->f0x18_32);
            }
            if (v4 == 2) {
                v5 = this->f0x18_32;
                if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v5) != 0) {
                    return 1;
                }
                v6 = v5;
            } else {
                if (v4 != 3) {
                    return 0;
                }
                v7 = this->f0x18_32;
                if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v7) == 0) {
                    return 0;
                }
                v6 = v7;
            }
            v8 = v3->f0x30_32;
            v9 = v6;
        } else {
            v8 = v3->f0x30_32;
            v9 = this->f0x18_32;
        }
        return sub_1406d3bd0(v8, v9);
    }
    if (v4 > 3) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        v10 = v3->f0x44_32;
        v11 = (void *)v3->f0x48_64;
        v12 = this->f0x18_32;
        return sub_1409c4860(v10, v11, v12);
    case 1:
        return sub_140315760(v3->f0x44_32, ((void *)(v3->f0x48_64)), this->f0x18_32);
    case 2:
        v13 = v3->f0x44_32;
        v14 = this->f0x18_32;
        v11 = (void *)v3->f0x48_64;
        if ((uint8_t)sub_140315760(v13, v11, v14) != 0) {
            return 1;
        }
        v15 = v14;
        v10 = v13;
        break;
    case 3:
        v16 = this->f0x18_32;
        v17 = v3->f0x44_32;
        v11 = (void *)v3->f0x48_64;
        if ((uint8_t)sub_140315760(v17, v11, v16) == 0) {
            return 0;
        }
        v15 = v16;
        v10 = v17;
        break;
    default:
        __unreachable();
    }
    v12 = v15;
    return sub_1409c4860(v10, v11, v12);
}
