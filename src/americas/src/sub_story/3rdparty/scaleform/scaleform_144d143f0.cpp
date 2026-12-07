#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d143f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b8d0.h"

void *class_14674acb0::vf8(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    uint8_t local_25;
    uint32_t local_24;

    sub_14130dfc0(&local_25, ((struct s_14130dfc0_1 *)(((char *)(a3)) + 16)), &local_24);
    if (local_25 != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf8(a2, a3);
    } else {
        v1 = local_24;
        v2 = this->f0x60_64;
        if (v1 >= (uint32_t)v2) {
            v3 = 0;
        } else {
            if (v2 != 1) {
                v4 = (void *)(this->f0x58_64 + ((uint64_t)v1 << 3));
                memmove(v4, ((char *)(v4)) + 8, (v2 + ~(uint64_t)v1) << 3);
                this->f0x60_64 = this->f0x60_64 - 1;
            } else {
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 88)), ((void *)(this->f0x70_64)), 0);
            }
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
    }
    return a2;
}
