#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb4280.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb41a0.h"

int8_t class_1463952c0::vf12(struct s_142eb41a0_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v11;
    uint8_t v3;
    uint64_t v5, v6;
    struct s_142eb4280_32 *v7;
    struct s_142eb4280_33 *v8;
    bool v12;
    uint32_t local_38;
    uint32_t local_34;

    v1 = this->f0x8_32;
    if (v1 != a2->f0x8_32) {
        return 1;
    }
    v2 = this->f0xc_32;
    if (v2 != a2->f0xc_32) {
        return 1;
    }
    this->vt->vf1(this, &local_34);
    VCALL(a2, 1)(a2, &local_38);
    v3 = 1;
    if (local_34 != local_38) {
        return v3;
    }
    v4 = this->f0x24_32;
    if (v4 != a2->f0x24_32) {
        return v3;
    }
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(this->f0x28_64 + v6)));
        v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)(a2->f0x28_64 + v6)));
        v9 = v7->f0x8_32;
        if (v9 != v8->f0x8_32) {
            return 1;
        }
        v10 = v7->f0xc_32;
        if (v10 != v8->f0xc_32) {
            return 1;
        }
        VCALL(v7, 1)(v7, &local_34);
        VCALL(v8, 1)(v8, &local_38);
        v11 = local_34;
        v12 = v11 != local_38;
        v3 = v12;
        if (v12) {
            return v3;
        }
        v5 = v5 + 1;
    } while (v5 < this->f0x24_32);
    return v3;
}
