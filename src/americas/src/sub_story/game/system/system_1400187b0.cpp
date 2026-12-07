#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400187b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/audio/audio_1455aa4a0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa4c0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa500.h"

void class_146187fe0::vf2(void *a2)
{
    struct class_146187fe0 *self = this;
    void *v1, *v2, *v5;
    uint16_t v3;
    uint64_t v4, v16, v17;
    uint32_t v6, v7, v9, v10, v11, v12, v13, v15, v18, v19, v20;
    struct s_1400187b0_32 *v8;
    struct s_1400187b0_33 *v14;
    struct s_1400187b0_34 *v21;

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
            v13 = 287 - clz32(v11);
            *(uint128_u *)&self->f0x1238_64 = v_add64x2(*(uint128_u *)&self->f0x1238_64, u128(0x10, 0xfffffffffffffff0));
            ((void (*)(FD_ANYARGS))sub_1455aa4c0)(self, v8, v10 > 4095 ? v13 : v10 >> 4, (uint8_t)v13);
            v14 = (struct s_1400187b0_33 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, v8);
            if (v14 == NULL) {
                v9 = v12;
            } else {
                v14->f0x8_32 = (uint32_t)(uint64_t)v14 - (uint32_t)v4;
                v9 = v12;
            }
        }
    }
    v15 = *(uint32_u *)(((char *)(a2)) - 8);
    v16 = v4 - v15;
    if (((v4 == v15) | (v15 == 0)) != 0) {
        sub_1455aa500(self, ((struct s_1402bd3b0_33 *)(v4)), v9 > 4095 ? 287 - clz32(v9) : v9 >> 4);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((*(uint8_t *)(v16 + 15) & 4) == 0) {
        v17 = v16 + 4;
        v18 = *(uint32_u *)v17;
        v19 = v18 & 0xfffffffe;
        sub_1455aa4c0(self, ((struct s_14005c700_37 *)(v16)), v18 > 4095 ? 287 - clz32(v19) : v18 >> 4);
        v20 = v9 + 16;
        *(uint32_u *)v17 = *(uint32_u *)v17 + v20;
        *(uint128_u *)&self->f0x1238_64 = v_add64x2(*(uint128_u *)&self->f0x1238_64, u128(0x10, 0xfffffffffffffff0));
        v21 = (struct s_1400187b0_34 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, ((struct s_1400187b0_32 *)(v4)));
        if (v21 != NULL) {
            v21->f0x8_32 = (uint32_t)(uint64_t)v21 - (uint32_t)v16;
        }
        v9 = v20 + v19;
        v4 = v16;
    }
    sub_1455aa500(self, ((struct s_1402bd3b0_33 *)(v4)), v9 > 4095 ? 287 - clz32(v9) : v9 >> 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
