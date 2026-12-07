#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c140.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/camera/camera_142f7c360.h"
#include "americas/src/sub_story/game/camera/camera_142f7c520.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void *sub_142f7bf70(struct s_142f7bf70_0 *a1, struct s_1450caf90_0 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct s_142f7bf70_32 *v3;
    struct s_142f7bf70_34 *v4;
    uint64_t v5, v6;
    void *v7;
    uint32_t local_a4;
    uint8_t local_a0[32];
    uint8_t local_80[65];

    v1 = (rbx & 0xffffffffffffff00) | a5;
    local_a4 = a3;
    v2 = a1->f0x2540_32;
    if (v2 != 0) {
        v3 = ((struct s_142f7bf70_32 *)(*(ptr_u *)(a1->f0x2538_64 + ((uint64_t)(a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142f7bf70_32 *)(v3->f0x70_64))) {
            if (v3->f0x0_32 != a3) continue;
            *(ptr_u *)local_a0 = a2;
            sub_1450caf90(a2, local_a0);
            *(uint32_u *)&local_a0[8] = a3;
            *(uint128_u *)&local_a0[16] = 0;
            ((struct class_1463b6720 *)((struct class_1463b6720 *)local_80))->ctor();
            *(uint8_t *)&local_80[64] = *(uint8_t *)&local_80[64] & 0xf0;
            v4 = (struct s_142f7bf70_34 *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), &local_a4);
            if ((void *)v4 == local_a0) {
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_a0[8];
            } else {
                sub_14546b690(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)local_a0)));
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_a0[8];
                sub_1454d6430(((char *)((void *)v4)) + 24, ((struct class_1463ca1c0 *)(*(uint64_u *)&local_a0[24])));
            }
            v4->f0x38_64 = *(uint64_u *)&local_80[24];
            *(uint128_u *)(((char *)((void *)v4)) + 40) = *(uint128_u *)&local_80[8];
            *(v256_u *)(((char *)((void *)v4)) + 64) = *(v256_u *)&local_80[32];
            v4->f0x60_8 = *(uint8_t *)&local_80[64];
            v5 = (uint64_t)local_a0;
            goto L_b6;
        }
    }
    *(ptr_u *)local_a0 = a2;
    sub_1450caf90(a2, local_a0);
    *(uint32_u *)&local_a0[8] = a3;
    *(uint128_u *)&local_a0[16] = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)local_80))->ctor();
    *(uint8_t *)&local_80[64] = *(uint8_t *)&local_80[64] & 0xf0;
    sub_142f7c140(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), &local_a4, ((struct s_142f7c140_2 *)(local_a0)));
    v5 = (uint64_t)local_a0;
L_b6:
    sub_142f7c310(((struct s_142959ad0_40 *)(v5)));
    v6 = ((uint64_t)(((char *)(sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), &local_a4))) + 96));
    *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xfe) | a4;
    sub_142f7c520(((struct s_142f7c520_0 *)(a1)), a3);
    v7 = (void *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), &local_a4);
    VCALL(a1, 21)(a1, v7, v1);
    return (void *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), &local_a4);
}
