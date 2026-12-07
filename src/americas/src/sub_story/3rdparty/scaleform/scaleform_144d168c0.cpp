#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d168c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void *class_14672f960::vf8(void *a2, void *a3)
{
    uint32_t v1, v7;
    uint64_t v2, v5;
    uint8_t v3;
    void *v4, *v8;
    struct s_144d168c0_32 *v6;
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
            if (v2 == 1) {
                sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 88)), ((void *)(this->f0x70_64)), 0);
            } else {
                v4 = (void *)this->f0x58_64;
                v5 = (uint64_t)v1 << 3;
                v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 != NULL) {
                    v7 = v6->f0x18_32;
                    v6->f0x18_32 = v7 - 1;
                    if (v7 == 1) {
                        sub_140d0a190(v6, ((uint64_t)(v4)));
                        v4 = (void *)this->f0x58_64;
                        v2 = this->f0x60_64;
                    }
                }
                v8 = ((char *)(v4)) + v5;
                memmove(v8, ((char *)(v8)) + 8, (~(uint64_t)v1 + v2) << 3);
                this->f0x60_64 = this->f0x60_64 - 1;
            }
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
    }
    return a2;
}
