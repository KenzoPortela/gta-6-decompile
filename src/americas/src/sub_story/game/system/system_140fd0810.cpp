#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fd0810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/control/control_140c1d5b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140c9b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ec800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"

struct class_14646f010 *class_14646f010::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint8_t v1, v2;

    ((struct class_14646f650 *)((struct class_14646f650 *)this))->ctor(a2, a3, 1);
    v1 = 16;
    this->vt = ((struct class_14646f010_vtbl *)((void *)&g_14646f010));
    v2 = a2->f0xfa_8;
    if ((uint32_t)((uint64_t)v2 - 12) < 2) {
        this->f0xb60_8 = (this->f0xb60_8 & 0xef) | v1;
        return this;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_140c9b490(a2->f0x9c_32) != 0) {
            this->f0xb60_8 = (this->f0xb60_8 & 0xef) | v1;
            return this;
        }
    }
    v1 = (v2 == 14) << 4;
    this->f0xb60_8 = (this->f0xb60_8 & 0xef) | v1;
    return this;
}

struct class_14646f650 *class_14646f650::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    struct class_14646f650 *self = this;
    uint8_t v1;
    struct s_140fd0890_32 *v2;
    struct s_140fd0890_33 *v3;
    uint64_t v4, v8, v9, v15, v16, v19, v20, v21, v23;
    uint32_t v5, v10, v17, v18, v22;
    void *v6, *v7, *v13, *v14, *v24;
    struct s_140fd0890_34 *v11;
    int32_t v12;
    struct s_140fd0890_35 *v25;
    struct s_140fd0890_36 *v26;

    ((struct class_14646f330 *)((struct class_14646f330 *)self))->ctor(a2, a3, a4);
    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646f650));
    self->f0x810_64 = 0;
    self->f0x818_32 = 0;
    self->f0x850_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2112) = 0;
    self->f0x858_64 = (uint64_t)self + 2144;
    self->f0x850_32 = 48;
    self->f0xb0c_64 = 0xffffffff;
    self->f0xb14_16 = 1;
    v1 = self->f0xb17_8 & 2;
    self->f0xb16_8 = (self->f0xb16_8 & 0x50) | (a2->f0x30_8 == 2);
    self->f0xb17_8 = v1 | (*(uint8_t *)&g_14908f6fa << 4);
    self->f0xb18_8 = self->f0xb18_8 & 0xf0;
    self->f0xb19_16 = 0;
    self->f0xb38_64 = 0;
    *(uint128_t *)&self->f0xb20_64 = 0;
    self->f0xb30_32 = 0;
    sub_1407cc710(((char *)((void *)self)) + 2880);
    if (a2->f0x30_8 == 2) {
        v2 = (struct s_140fd0890_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
            v4 = v2->f0x60_64;
            if (((v4 == 0) | (v3 == NULL)) == 0) {
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v5 = v3->f0x14_32;
                    if (v5 == 0) goto L_b21;
                    v6 = (void *)v3->f0x18_64;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = (uint64_t)v5 << 2;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(((char *)(v6)) + v9);
                        v11 = ((struct s_140fd0890_34 *)(((char *)(v7)) + v10));
                        if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                        v9 = v9 + 4;
                        if (v8 == v9) goto L_b21;
                    }
                } else {
                    v12 = v3->f0x14_32 - 1;
                    if (v12 < 0) goto L_b21;
                    v13 = (void *)v3->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    v16 = (uint32_t)v12;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                        v11 = ((struct s_140fd0890_34 *)(((char *)(v14)) + v18));
                        v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                        if (v19 == v4) break;
                        if (v19 > v4) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) goto L_b21;
                    }
                }
                if (v11 != NULL && v11->f0x19_8 == 1) {
                    self->f0x81c_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v11->f0x10_64)), 0);
                    self->f0x81e_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v11->f0x10_64)), 1);
                    self->f0x820_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v11->f0x10_64)), 2);
                    self->f0x822_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v11->f0x10_64)), 3);
                    goto L_b22;
                }
            }
        }
    }
L_b21:
    self->f0x81c_64 = 0xffffffffffffffff;
L_b22:
    v20 = sub_1452ed310();
    v21 = self->f0xb20_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    self->f0xb20_64 = 0;
    self->f0xb2c_32 = v20;
    v22 = (int32_t)((uint32_t)v20 + 31) >> 5;
    self->f0xb28_32 = v22;
    if ((uint32_t)v20 != 0) {
        v23 = (uint64_t)v22 << 2;
        v24 = (void *)sub_144f97130(v23);
        self->f0xb20_64 = (uint64_t)v24;
        if (v22 != 1) {
            memset(v24, 0, v23);
        } else {
            *(uint32_u *)v24 = 0;
        }
    }
    v25 = (struct s_140fd0890_35 *)sub_144e34680(a2->f0x9c_32);
    if (v25 == NULL) {
        return self;
    }
    v26 = (struct s_140fd0890_36 *)v25->f0x10_64;
    if (v26 != NULL && v26->f0xc_32 != 0) {
        if ((uint8_t)sub_1450385b0(v26) != 0) {
            self->vt->vf13__purecall(self, a2, 1);
        }
    }
    return self;
}
