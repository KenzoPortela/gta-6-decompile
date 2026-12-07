#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145917f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void *sub_145917f30(struct s_145917f30_0 *a1, struct s_145917f70_1 *a2, uint8_t a3)
{
    void *v1;

    if (((a2 == NULL) | (a3 ^ 1)) == 0) {
        v1 = (void *)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_145917f70(a2);
        if (v1 != NULL) {
            return v1;
        }
    }
    return (void *)a1->f0x8_64;
}

uint64_t class_1463c0030::sub_145917f70(struct s_1400016d0_33 *a2)
{
    struct s_145917f70_32 *v1;
    uint32_t v2, v7;
    uint64_t v3;
    struct s_145917f70_33 *v4;
    struct s_145917f70_34 *v5;
    struct s_145917f70_35 *v6;

    v1 = (struct s_145917f70_32 *)sub_141314150(a2);
    if (v1 != NULL) {
        v2 = v1->f0x48_32;
        if (v2 != 0) {
            v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x58_64)), this->f0x60_16, v2)));
            if (v3 != 0) {
                return v3;
            }
        }
    }
    if (a2->f0x30_8 != 4) {
        return 0;
    }
    v4 = (struct s_145917f70_33 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145917f70_34 *)v4->f0x28_64;
    if (v5 != NULL) {
        v6 = (struct s_145917f70_35 *)v5->f0x28_64;
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x10_64 + 772);
            if (v7 != 0) {
                v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x58_64)), this->f0x60_16, v7)));
                if (v3 != 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}
