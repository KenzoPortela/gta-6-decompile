#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b35d0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/streaming/streaming_143695d40.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3af0.h"

int32_t class_1464b2cc0::vf74(void *a2)
{
    uint64_t v1;
    struct s_1436b35d0_33 *v2;
    uint8_t local_15;
    uint8_t local_14[4];

    local_15 = ((uint8_t)sub_1436b3af0(this->f0x24_32) << 1) | 8;
    *(uint16_u *)local_14 = this->f0x2e8_16;
    *(uint8_t *)&local_14[2] = this->f0x2ea_8;
    *(uint8_t *)&local_14[3] = 0;
    v1 = sub_1436b1b40(a2, ((struct s_140143bb0_42 *)(local_14)), ((struct s_1436b2050_1 *)(((char *)((void *)this)) + 2432)), &local_15);
    if ((uint32_t)v1 == 1) {
        v2 = (struct s_1436b35d0_33 *)sub_1436b1f10(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v2 == NULL) {
            v1 = 331;
        } else {
            v1 = (v2->f0x3b_8 & 1) == 0 ? (uint32_t)333 : 1;
        }
    }
    return v1;
}
