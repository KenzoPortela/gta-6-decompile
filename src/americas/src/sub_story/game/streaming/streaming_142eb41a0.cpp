#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb41a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3fd0.h"

int8_t class_1463952c0::vf11(struct s_142eb41a0_1 *a2)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    struct s_142eb41a0_32 *v4;
    struct s_142eb41a0_33 *v5;
    uint8_t v8;
    uint32_t local_38;
    uint32_t local_34;

    if (this->f0x8_32 != a2->f0x8_32) {
        return 0;
    }
    if (this->f0xc_32 != a2->f0xc_32) {
        return 0;
    }
    this->vt->vf1(this, &local_34);
    VCALL(a2, 1)(a2, &local_38);
    if (local_34 != local_38) {
        return 0;
    }
    v1 = this->f0x24_32;
    if (v1 != a2->f0x24_32) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)(this->f0x28_64 + v3)));
        v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(a2->f0x28_64 + v3)));
        if (v4->f0x8_32 != v5->f0x8_32 || v4->f0xc_32 != v5->f0xc_32) {
            return 0;
        }
        VCALL(v4, 1)(v4, &local_34);
        VCALL(v5, 1)(v5, &local_38);
        v6 = local_34;
        v7 = local_38;
        v8 = v6 == v7;
        if (v6 != v7) {
            return v8;
        }
        v2 = v2 + 1;
    } while (v2 < this->f0x24_32);
    return v8;
}
