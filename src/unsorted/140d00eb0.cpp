#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d00eb0.h"
#include "unsorted/14026a720.h"
#include "unsorted/140555560.h"
#include "unsorted/141d106a0.h"
#include "unsorted/143ec96a0.h"
#include "unsorted/1456cdd20.h"

void class_14655d930::vf1(struct s_140d00eb0_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 != 4) {
        if (v1 == 5) {
            if (this->f0x69_8 == 0) {
                sub_14026a720(this); return;
            }
            return;
        }
        if (v1 != 6) {
            return;
        }
        if (a2->f0x10_32 != this->f0x60_32) {
            return;
        }
        v2 = a2->f0x131_8;
        this->f0x60_32 = 0xffffffff;
        v3 = a2->f0x14_32;
        this->f0x64_32 = v3;
        if (v2 == 1) {
            this->f0x69_8 = (uint8_t)sub_1456cdd20(a2->f0x118_64, a2->f0x120_32);
            sub_143ec9930(this, a2->f0x118_64, a2->f0x120_32);
        } else {
            this->f0x69_8 = v3 == 404;
            sub_141d106a0(0x1069f3d4, 0);
            v4 = *(uint64_u *)&g_1498fa218 + 229;
            if (*(uint8_t *)v4 == 0) {
                *(uint8_t *)v4 = 1;
            }
        }
        this->f0x68_8 = 1;
        return;
    }
    if (a2->f0x8_8 != 1) {
        return;
    }
    if (this->f0x69_8 == 0) {
        sub_14026a720(this); return;
    }
    return;
}
