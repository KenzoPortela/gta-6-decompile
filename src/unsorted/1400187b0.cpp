#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400187b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f980.h"
#include "unsorted/1455aa4a0.h"
#include "unsorted/1455aa4c0.h"
#include "unsorted/1455aa500.h"

void class_146187fe0::vf2(void *a2)
{
    struct class_146187fe0 *self = this;
    void *v1, *v2, *v5;
    uint16_t v3;
    uint64_t v4, v15, v16;
    uint32_t v6, v7, v9, v10, v11, v12, v14, v17, v18, v19;
    struct s_1400187b0_32 *v8;
    struct s_1400187b0_33 *v13;
    struct s_1400187b0_34 *v20;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)self)) + 4704;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)class_146187fe0__vf24(self, ((uint64_t)(a2))) == 0) {
        __trap("bp");
    }
    v2 = ((char *)(a2)) - 2;
    v3 = *(uint16_u *)v2;
    v4 = (uint64_t)a2 - 16;
    if (!((v3 >> 10) & 1)) {
        __trap("bp");
    }
    *(uint16_u *)v2 = v3 & 0xfbff;
    v5 = ((char *)(a2)) - 12;
    v6 = *(uint32_u *)v4;
    v7 = *(uint32_u *)v5 & 0xfffffffe;
    *(uint32_u *)v5 = v7;
    if (v6 != (uint32_t)v4) {
        __trap("bp");
    }
    self->f0x1240_64 = self->f0x1240_64 + v7;
    self->f0x1238_64 = self->f0x1238_64 - v7;
    v8 = (struct s_1400187b0_32 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, ((struct s_1400187b0_32 *)(v4)));
    if (v8 == NULL) {
        v9 = v7;
    } else {
        if (v8->f0x0_32 != (uint32_t)(uint64_t)v8) {
            __trap("bp");
        }
        if ((v8->f0xf_8 & 4) != 0) {
            v9 = v7;
        } else {
            v10 = v8->f0x4_32;
            v11 = v10 & 0xfffffffe;
            v12 = v7 + (uint64_t)v11 + 16;
            *(uint32_u *)v5 = v12;
            *(uint128_u *)&self->f0x1238_64 = v_add64x2(*(uint128_u *)&self->f0x1238_64, u128(0x10, 0xfffffffffffffff0));
            sub_1455aa4c0(self, ((struct s_14005c700_37 *)(v8)), v10 > 4095 ? 287 - clz32(v11) : v10 >> 4);
            v13 = (struct s_1400187b0_33 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, v8);
            if (v13 == NULL) {
                v9 = v12;
            } else {
                v13->f0x8_32 = (uint32_t)(uint64_t)v13 - (uint32_t)v4;
                v9 = v12;
            }
        }
    }
    v14 = *(uint32_u *)(((char *)(a2)) - 8);
    v15 = v4 - v14;
    if (((v4 == v14) | (v14 == 0)) != 0) {
        sub_1455aa500(self, ((struct s_1402bd3b0_33 *)(v4)), v9 > 4095 ? 287 - clz32(v9) : v9 >> 4);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((*(uint8_t *)(v15 + 15) & 4) == 0) {
        v16 = v15 + 4;
        v17 = *(uint32_u *)v16;
        v18 = v17 & 0xfffffffe;
        sub_1455aa4c0(self, ((struct s_14005c700_37 *)(v15)), v17 > 4095 ? 287 - clz32(v18) : v17 >> 4);
        v19 = v9 + 16;
        *(uint32_u *)v16 = *(uint32_u *)v16 + v19;
        *(uint128_u *)&self->f0x1238_64 = v_add64x2(*(uint128_u *)&self->f0x1238_64, u128(0x10, 0xfffffffffffffff0));
        v20 = (struct s_1400187b0_34 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, ((struct s_1400187b0_32 *)(v4)));
        if (v20 != NULL) {
            v20->f0x8_32 = (uint32_t)(uint64_t)v20 - (uint32_t)v15;
        }
        v9 = v19 + v18;
        v4 = v15;
    }
    sub_1455aa500(self, ((struct s_1402bd3b0_33 *)(v4)), v9 > 4095 ? 287 - clz32(v9) : v9 >> 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
