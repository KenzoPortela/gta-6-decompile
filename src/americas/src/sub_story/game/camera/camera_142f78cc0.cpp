#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f78cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_140c4c770.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/camera/camera_142f78c80.h"
#include "americas/src/sub_story/game/camera/camera_142f78f70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

uint64_t class_1463b4ec0::vf7(struct s_1404d4da0_42 *a2)
{
    struct s_142f78cc0_32 *v1;
    struct s_142f78cc0_33 *v2;
    struct s_142f78cc0_34 *v3;
    struct s_142f78cc0_36 *v4;
    uint32_t v5, v8, v10, v11, v20;
    uint8_t v6;
    uint64_t v7, v13, v15, v16, v17, v18, v21;
    struct s_142f78cc0_38 *v9;
    struct s_142f78cc0_39 *v12;
    struct s_142f78cc0_40 *v14;
    bool v19;
    void *v22, *v23;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[72];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142f78cc0_32 *)a2->f0x28_64;
    v2 = (struct s_142f78cc0_33 *)sub_14134d000(a2);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    if (v2->f0x30_8 != 2) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    sub_141028cc0(v2, this->f0x10_32, ((struct s_1400ff690_0 *)(local_78)));
    local_80 = 0;
    local_90 = 0;
    local_84 = 0xffffffff;
    sub_140d23030(v2, this->f0x10_32, &local_80, &local_90, ((uint64_t)(&local_84)));
    v3 = (struct s_142f78cc0_34 *)local_80;
    if (v3 == NULL || (*(uint8_t *)(v3->f0x8_64 + 24) & 1) != 0 || (v3->f0x58_32 & 0x40000) != 0) {
        v4 = (struct s_142f78cc0_36 *)local_90;
        if (v4 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(v4->f0x8_64 + 24) & 1) != 0) {
            return 0;
        }
        if ((v4->f0x58_32 & 0x40000) != 0) {
            return 0;
        }
    }
    v5 = this->f0x10_32;
    if (v5 == 9) {
        v6 = this->f0x14_8;
        v7 = sub_142f78f70(v2, 1);
    } else {
        if (v5 != 11) {
            return 0;
        }
        v6 = this->f0x14_8;
        v7 = sub_140c4c770(v2, -1.0f, 1);
    }
    if (v6 == (uint8_t)v7) {
        return 0;
    }
    v8 = 2 - (uint32_t)this->f0x14_8;
    v9 = (struct s_142f78cc0_38 *)sub_1419cdaa0(0, v1, ((struct s_1401013c0_1 *)(local_78)), 1);
    v10 = this->f0x10_32;
    if (v10 == 11) {
        sub_141028c50(&local_94, v8, v2);
        v11 = local_94;
    } else if (v10 != 9) {
        v11 = 0;
    } else {
        sub_140d22ea0(&local_94, v8, v2, v1);
        v11 = local_94;
    }
    v12 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
    v13 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0xb8_64)), v12->f0xc0_16, v11)));
    if (v13 == 0) {
        if (sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0x2c8_64)), v12->f0x2d0_16, v11) != 0) {
            v9->f0x2230_32 = v11;
        }
    } else {
        sub_14194ab90(v9, v13);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v23))->ctor(8, v9);
            return (uint64_t)v23;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}
