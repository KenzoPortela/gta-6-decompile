#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207a650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/audio/audio_140488840.h"
#include "americas/src/sub_story/game/audio/audio_1404888d0.h"
#include "americas/src/sub_story/game/audio/audio_140b62710.h"
#include "americas/src/sub_story/game/control/control_140dea5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"

void class_14652bfb0::vf7(struct s_140189130_33 *a2)
{
    void *v1, *v5, *v11, *v14;
    uint32_t v2, v13;
    uint64_t v3, v9, v10, v12;
    struct s_14207a650_32 *v4;
    struct s_140488840_2 *v6;
    uint128_t v7, v8;
    struct s_140488300_1 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x48_8 == 0) {
        this->f0x48_8 = 1;
        sub_140b62720(this);
        ((struct class_14652bd80 *)(this))->sub_140dea5e0();
        if (this->f0x28_32 == 0) {
            v1 = (void *)sub_144d9c140(8, 8);
            v2 = this->f0x2c_32;
            if (v2 != 0) {
                memcpy(v1, ((void *)(this->f0x30_64)), (uint64_t)v2 << 3);
            }
            v3 = this->f0x30_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            this->f0x30_64 = (uint64_t)v1;
            this->f0x28_32 = 1;
        }
        v4 = ((struct s_140487e50_32 *)(*(ptr_u *)this->f0x8_64));
        v5 = (void *)v4->f0x10_64;
        v6 = (struct s_140488840_2 *)v4->f0x18_64;
        v7 = *(uint128_t *)(((char *)(v5)) + 32);
        v8 = *(uint128_t *)(((char *)(v5)) + 48);
        local_68 = v8;
        local_58 = v7;
        v9 = sub_140488840(&local_58, &local_68, v6);
        if (this->f0x38_32 * 1392 / 100 >= (uint32_t)v9) {
            v10 = v8;
        } else {
            sub_1404888d0(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 56)), (uint32_t)v9);
            v11 = *(ptr_u *)(*(uint64_u *)this->f0x8_64 + 16);
            v7 = *(uint128_t *)(((char *)(v11)) + 32);
            v10 = *(uint128_t *)(((char *)(v11)) + 48);
        }
        local_48 = insert128(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 64, 64);
        v12 = ((uint64_t)(sub_140488420(((struct class_14652bd10 *)(this)), &local_48)));
        if (v12 != 0) {
            v13 = this->f0x2c_32;
            v14 = (void *)this->f0x30_64;
            this->f0x2c_32 = v13 + 1;
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)v13 << 3)) = v12;
        }
    }
    v15 = (struct s_140488300_1 *)sub_1452a1bf0(this->f0x38_32, ((void *)(this->f0x40_64)), a2->f0x40_32, (uint16_t)a2->f0x44_32);
    if (v15 == NULL) {
        return;
    }
    sub_140488300(((struct s_140488300_0 *)(a2)), v15); return;
}
