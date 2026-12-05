#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407bed20.h"
#include "unsorted/140005030.h"
#include "unsorted/1400fba90.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140594970.h"
#include "unsorted/1407bd800.h"
#include "unsorted/140938880.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141140830.h"
#include "unsorted/141561b30.h"
#include "unsorted/141f69aa0.h"
#include "unsorted/141f6b9a0.h"
#include "unsorted/142318960.h"
#include "unsorted/144f21b90.h"
#include "unsorted/14530d380.h"
#include "unsorted/145647140.h"

void class_1461a2c90::vf38(uint64_t a2, void *a3)
{
    uint64_t rbp;
    struct s_1405949f0_0 *v1;
    uint64_t v2, v7, v8, v11, v14, v15, v16;
    uint32_t v3;
    float v4;
    uint128_t v5;
    void *v6, *v13;
    struct s_1407bed20_32 *v9, *v12;
    int32_t v10;
    struct s_1407bed20_33 *v17;
    uint8_t local_1a59;
    uint8_t local_1a58[24];
    uint8_t local_1a40;
    uint8_t local_1840[8];

    __chkstk();
    v1 = (struct s_1405949f0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    if ((uint8_t)sub_14530d6f0(v1) == 0) {
        return;
    }
    v2 = sub_1407be1e0(this->f0x58_32, this->f0x60_32);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_1407be1e0(this->f0x5c_32, this->f0x64_32) == 0) {
            if ((this->f0x14d_8 & 2) == 0) {
                return;
            }
            v3 = 0;
        }
    }
    v4 = *(float_u *)a3;
    *(uint32_u *)&local_1a58[4] = v3;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.7014117e38f)) {
        if (v4 > 0.0f) {
            v5 = (uint128_t)as_u32(v4);
            goto L_b8;
        }
    }
    v6 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(this)));
    v5 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)VCALL(v6, 4)(v6)), 0, 32);
L_b8:
    *(ptr_u *)&local_1a58[8] = a3;
    sub_140594970(v1, ((uint64_t)("width")), v5, 0);
    *(uint8_t *)local_1840 = 0;
    v7 = this->sub_141561b30(local_1840);
    local_1a59 = v7;
    v8 = this->sub_1410db0a0(v1, (uint8_t)v7);
    v9 = (struct s_1407bed20_32 *)this->f0x168_64;
    if (v9 != NULL) {
        v10 = v9->f0x110_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                v12 = (struct s_1407bed20_32 *)this->f0x168_64;
                v13 = ((char *)((void *)v12)) + (v11 << 2);
                v14 = *(uint16_u *)(((char *)(v13)) + 32);
                *(uint64_u *)&local_1a58[16] = v12->f0x18_64;
                local_1a40 = 0;
                sub_141140830(&local_1a40, ((void *)("%.*s")), v14, local_1840);
                this->sub_141f69aa0(v1, &local_1a40, (uint8_t)v8);
                sub_142318960(v1, ((uint64_t)("textWidth")), local_1a58);
                v15 = *(uint64_u *)&local_1a58[16] + (v11 << 3);
                *(uint32_u *)v15 = *(uint32_u *)local_1a58;
                v16 = *(uint16_u *)(((char *)(v13)) + 34);
                local_1a40 = 0;
                sub_141140830(&local_1a40, ((void *)("%.*s")), v16, local_1840);
                this->sub_141f69aa0(v1, &local_1a40, (uint8_t)v8);
                sub_142318960(v1, ((uint64_t)("textWidth")), local_1a58);
                *(uint32_u *)(v15 + 4) = *(uint32_u *)local_1a58;
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    this->sub_141f69aa0(v1, local_1840, (uint8_t)v8);
    this->vt->vf61(this, local_1840, local_1a59);
    this->f0x14d_8 = this->f0x14d_8 & 0xfd;
    v17 = ((struct s_140005030_32 *)(*(ptr_u *)&local_1a58[8]));
    if (*(uint8_t *)&local_1a58[4] == 0) {
        return;
    }
    sub_141f6b9a0(v1, local_1840);
    if ((uint8_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32) != 0) {
        v17->f0x0_32 = *(uint32_u *)local_1840;
    }
    if ((uint8_t)sub_1407be1e0(this->f0x5c_32, this->f0x64_32) != 0) {
        v17->f0x4_32 = *(uint32_u *)&local_1840[4];
    }
    return;
}
