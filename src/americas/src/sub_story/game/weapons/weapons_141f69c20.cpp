#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69c20.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55f0.h"
#include "americas/src/sub_story/game/scene/scene_14530ee10.h"
#include "americas/src/sub_story/game/peds/peds_1458c3b30.h"

int8_t class_1461a3160::vf39(void *a2)
{
    uint32_t v1, v8, v9, v10;
    struct class_146528770 *v2;
    float v3, v4;
    struct s_141f69c20_32 *v5;
    uint8_t v6, v7;
    uint128_t v11;
    uint64_t local_40;
    uint128_t local_38;

    if (this->f0x1c4_8 == 1) {
        v1 = this->f0x16c_32;
        if (v1 >= 2) {
            v2 = ((struct class_146528770 *)(*(ptr_u *)(this->f0x170_64 + ((uint64_t)(v1 - 1) << 3))));
            if (v2 != NULL) {
                v3 = *(float_u *)(((char *)(((struct class_146528770 *)(v2))->sub_140593e30())) + 4);
                v4 = as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (!(1e-6f > f32_max_x86(v4, v3))) {
                    this->f0x1c4_8 = 0;
                    this->f0x1c0_f32 = v4;
                    local_40 = (uint64_t)&g_1461bc420;
                    sub_1458c3c20(((struct s_14050c330_0 *)(this)), ((struct s_140003fc0_36 *)(&local_40)));
                }
            }
        }
    }
    v5 = (struct s_141f69c20_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (v5 == NULL) {
        v6 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this))) == 1;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v5->f0x1c_32;
        v7 = v9 == 1;
        if (v9 != 1) {
            v10 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this)));
            v6 = v10 == 1;
        } else {
            v6 = 1;
        }
        v8 = v5->f0x18_32;
    }
    if (v7 != 0) {
        v11 = 0;
    } else {
        v11 = *(uint32_u *)a2;
    }
    if (v6 != 0) {
        v11 = 0;
    }
    sub_140b463b0(((struct s_140008a30_3 *)(&local_40)), ((struct class_14631ad00 *)(this)), v11, this->f0x1c0_32, v8, ((uint64_t)(a2)));
    local_38 = local_40;
    return sub_140b45ae0(((struct class_146310470 *)(this)), &local_38, a2);
}
