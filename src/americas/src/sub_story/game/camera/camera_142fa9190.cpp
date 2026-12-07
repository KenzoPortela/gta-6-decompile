#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fa9190.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"
#include "americas/src/sub_story/game/camera/camera_142f7c140.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/camera/camera_142f7c360.h"
#include "americas/src/sub_story/game/camera/camera_142f7c520.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void class_1463b4f30::sub_142fa9190(struct class_1463b44d8 *a2)
{
    uint32_t v1, v2;
    struct s_142fa9190_32 *v3;
    struct s_142fa9190_33 *v4;
    uint64_t v5;
    void *v6;
    uint8_t local_98[32];
    uint8_t local_78[65];

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x2540_32;
    if (v1 != 0) {
        v2 = a2->f0x8_32;
        v3 = ((struct s_142fa9190_32 *)(*(ptr_u *)(this->f0x2538_64 + ((uint64_t)(v2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142fa9190_32 *)(v3->f0x70_64))) {
            if (v2 != v3->f0x0_32) continue;
            *(uint64_u *)local_98 = 0;
            *(uint32_u *)&local_98[8] = 0;
            *(ptr_u *)&local_98[16] = a2;
            *(uint64_u *)&local_98[24] = 0;
            ((struct class_1463b6720 *)((struct class_1463b6720 *)local_78))->ctor();
            *(uint8_t *)&local_78[64] = *(uint8_t *)&local_78[64] & 0xf0;
            *(uint32_u *)&local_98[8] = a2->f0x8_32;
            v4 = (struct s_142fa9190_33 *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 9528)), ((char *)((void *)a2)) + 8);
            if ((void *)v4 == local_98) {
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_98[8];
            } else {
                sub_14546b690(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)local_98)));
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_98[8];
                sub_1454d6430(((char *)((void *)v4)) + 24, ((struct class_1463ca1c0 *)(*(uint64_u *)&local_98[24])));
            }
            v4->f0x38_64 = *(uint64_u *)&local_78[24];
            *(uint128_u *)(((char *)((void *)v4)) + 40) = *(uint128_u *)&local_78[8];
            *(v256_u *)(((char *)((void *)v4)) + 64) = *(v256_u *)&local_78[32];
            v4->f0x60_8 = *(uint8_t *)&local_78[64];
            v5 = (uint64_t)local_98;
            goto L_b7;
        }
    }
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(ptr_u *)&local_98[16] = a2;
    *(uint64_u *)&local_98[24] = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)local_78))->ctor();
    *(uint8_t *)&local_78[64] = *(uint8_t *)&local_78[64] & 0xf0;
    *(uint32_u *)&local_98[8] = a2->f0x8_32;
    sub_142f7c140(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 9528)), ((char *)((void *)a2)) + 8, ((struct s_142f7c140_2 *)(local_98)));
    v5 = (uint64_t)local_98;
L_b7:
    sub_142f7c310(((struct s_142959ad0_40 *)(v5)));
    sub_142f7c520(((struct s_142f7c520_0 *)(this)), a2->f0x8_32);
    v6 = (void *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 9528)), ((char *)((void *)a2)) + 8);
    this->vt->vf21(this, v6, 1);
    sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 9528)), ((char *)((void *)a2)) + 8);
    return;
}
