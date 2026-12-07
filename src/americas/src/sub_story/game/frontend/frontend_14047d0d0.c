#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/camera/camera_143865f80.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_14047d0d0(struct s_14047d0e0_0 *a1)
{
    return sub_14047d0e0(a1);
}

int32_t sub_14047d0e0(struct s_14047d0e0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x9c_32;
    v2 = sub_144db6340(v1);
    v3 = *(uint8_t *)(v2 + 1713);
    v4 = (rbx & 0xffffffffffffff00) | 3;
    if ((v3 & 4) == 0) {
        if (*(uint32_u *)(sub_14047d150(v1) + 40) == 0) {
            if (((v3 & 8) | (*(uint8_t *)(v2 + 1712) & 4)) == 0) {
                v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_14047d170(a1));
            } else {
                v4 = (rbx & 0xffffffffffffff00) | 1;
            }
        }
    }
    return v4;
}

void *sub_14047d150(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 132);
}

int8_t sub_14047d170(struct s_144db62b0_0 *a1)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_143865f80;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14047d1c0(a1, local_28);
    return local_31;
}
