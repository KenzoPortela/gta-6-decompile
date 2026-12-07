#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d14f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/script/script_141b46040.h"
#include "americas/src/sub_story/game/task/ai_1420f4b40.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"

uint64_t class_14635c010::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v4, v5, v16;
    struct s_1418a7be0_0 *v2;
    struct s_1456d14f0_33 *v3;
    struct s_1456d14f0_34 *v6;
    struct s_1456d14f0_35 *v7;
    struct s_1456d14f0_37 *v8;
    uint8_t v9;
    struct s_1456d14f0_39 *v10;
    uint64_t v11;
    struct s_1452e2b10_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    void *v15;
    uint32_t local_ac0;
    uint32_t local_abc;
    uint64_t local_ab8;
    uint64_t local_ab0;
    uint8_t local_928[264];
    uint8_t local_2a8[632];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1418a7be0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1456d14f0_34 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x30_32);
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x30_8 == 3 && this->f0x34_8 == 1) {
        v7 = (struct s_1456d14f0_35 *)sub_144dd7540(v6->f0x9c_32);
        if (v7 != NULL) {
            if ((v7->f0x10_8 & 0x20) != 0) {
                v6 = (struct s_1456d14f0_34 *)v7->f0x898_64;
                if (v6 != NULL) goto L_b10;
            }
            v6 = (struct s_1456d14f0_34 *)v7->f0x8a8_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    }
L_b10:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_abc = 42;
    sub_140c2a090(v2, v6, ((uint64_t)(&local_abc)));
    v9 = this->f0x20_32;
    if (this->f0x2c_32 != 0) {
        sub_141b46040(((struct s_140a0ac80_0 *)(&local_ab8)));
        sub_140a410b0(&local_ab8, ((struct s_1400016d0_33 *)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), this->f0x2c_32))));
        if (local_ab8 == 0) {
            v10 = NULL;
        } else {
            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_928))->ctor(v6);
            v10 = (struct s_1456d14f0_39 *)sub_14130ca10();
            ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor(((struct s_1400028d0_0 *)(local_928)));
            sub_145c32e00(((struct s_1437afee0_1 *)(v10)), v2, ((struct s_143442c10_32 *)(&local_ab8)), ((struct s_1400028d0_0 *)(local_928)), (v9 & 1) == 0, 0);
            *(ptr_u *)local_928 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_928[252] = 0;
            v11 = *(uint64_u *)&local_928[256];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)&local_928[248] = 0;
            *(uint64_u *)&local_928[256] = 0;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[240]));
            if (v12 != NULL) {
                sub_1452e2b10(v12, *(uint16_u *)&local_928[232]);
            }
        }
        v13 = (struct s_1450cb0e0_0 *)local_ab0;
        if (v13 != NULL) {
            sub_1450cb0e0(v13, &local_ab0);
        }
        local_ab0 = 0;
        v14 = (struct s_1450cb0e0_0 *)local_ab8;
        if (v14 != NULL) {
            sub_1450cb0e0(v14, &local_ab8);
        }
    } else {
        v15 = ((char *)((void *)v8)) + 5192;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v15 == 0) {
            local_ac0 = 0;
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_928)), v2, v6, &local_ac0);
        sub_1406d5560(&local_ab8, local_928);
        v10 = (struct s_1456d14f0_39 *)sub_1406d2d80(((struct s_1406d2d80_0 *)(&local_ab8)), this->f0x28_32);
        if ((v9 & 1) != 0 && v10 == NULL) {
            v10 = (struct s_1456d14f0_39 *)sub_14130ca10();
            ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor(((struct s_1400028d0_0 *)(local_2a8)));
            v10->f0x8d8_32 = this->f0x28_32;
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
    }
    if (v10 == NULL) {
        return 0;
    }
    v16 = v10->f0x130_32 | this->f0x20_32;
    v10->f0x130_32 = v16;
    v10->f0x134_32 = v10->f0x134_32 | this->f0x24_32;
    if (this->f0x2c_32 != 0) {
        v10->f0x130_32 = v16 & 0xfffffffe;
    }
    if ((v9 & 1) != 0) {
        v10->f0xa86_8 = v10->f0xa86_8 | 2;
    }
    sub_1418a7be0(v2, (uint8_t)((uint32_t)(v6->f0x30_8 == 3) + 1), 1);
    return (uint64_t)v10;
}
