#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c9a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/camera/camera_1404c9470.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/control/control_141398e90.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_146703e10::sub_1404c9a20(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1404c9470_0 *v1;
    uint32_t v2, v7;
    struct s_1404c9a20_32 *v3;
    struct s_145100c20_0 *v4;
    uint64_t v5, v8, v9;
    void *v6, *v10;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    if (this->f0x38_64 == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        v1 = (struct s_1404c9470_0 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    } else {
        v2 = this->f0x274_32;
        v3 = ((struct s_1404c9a20_32 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v2 != 1 ? v2 + 1 : 0) * 24 + 584)));
        if (v3 == NULL) {
            v1 = (struct s_1404c9470_0 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
        } else {
            v1 = (struct s_1404c9470_0 *)sub_141398d70(*(uint32_u *)(v3->f0x8_64 + 8), *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2a4_32 << 3) + 664));
        }
    }
    v4 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_1453588a0(v4, &local_40);
    if (v1 == NULL || local_40 == 0) {
        return;
    }
    sub_145100c20(v4, local_38);
    if (*(uint64_u *)local_38 == 0) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    v5 = sub_1404c9470(v1, ((struct s_140003fc0_0 *)(local_38)));
    v6 = *(ptr_u *)&local_38[8];
    if ((uint8_t)v5 != 0) {
        v7 = *(uint32_u *)&local_38[4];
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 3;
            v9 = 0;
            do {
                sub_141398e90(this, &local_48, *(uint32_u *)(((char *)(v6)) + v9));
                v10 = (void *)local_48;
                if (v10 != NULL) {
                    sub_144c729a0(((struct s_144c729a0_0 *)(((char *)(v10)) + 472)));
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    return;
}
