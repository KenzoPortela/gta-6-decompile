#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e5480.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/stats/stats_140b49a70.h"

void class_146515970::vf7(uint64_t a2, uint128_t a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_38;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15__purecall)(this, a2, &local_38)   != 0) {
        v1 = ((char *)((void *)this)) + 288;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, local_38)) & 7) == 0) {
            return;
        }
        *(uint128_t *)v1 = local_38;
        *(uint128_t *)(((char *)((void *)this)) + 240) = local_38;
        *(uint128_t *)(((char *)((void *)this)) + 272) = local_38;
        this->f0x8_16 = 257;
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this)   != 0) {
            v2 = 0;
            for (;;) {
                this->vt->vf4__purecall(this, v2, a3);
                v3 = v2 + 1;
                if (v3 < ((uint32_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this)) {
                    v2 = v3;
                } else {
                    break;
                }
            }
        }
        v4 = this->f0x70_64;
        if (v4 != 0) {
            ((fn_t)v4)(((char *)((void *)this)) + 32, this, this->f0x18_64);
        }
    } else {
        this->f0x8_8 = 1;
    }
    if ((uint8_t)sub_1409014c0(((struct class_146514390 *)(this)), 0) == 0) {
        return;
    }
    sub_140901480(((struct class_146514390 *)(this)));
    return;
}
