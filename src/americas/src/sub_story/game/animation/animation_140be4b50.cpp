#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140be4460.h"
#include "americas/src/sub_story/game/animation/animation_1418d73b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_1461d1f80 *class_1461d1f80::vf0(uint64_t a2, int8_t a3, uint128_t a4)
{
    ((struct class_1461d1f88 *)((struct class_1461d1f88 *)this))->dtor(a2, (uint8_t)a3, a4);
    if ((uint32_t)a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147528c90)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147528c90)), this);
        }
    }
    return this;
}

void class_1461d1f88::dtor(int8_t a2, int8_t a3, uint128_t a4)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_1461d1f88_vtbl *)((void *)&g_1461d1f88));
    v1 = this->f0x2c_8;
    if (v1 != 3) {
        if (v1 == 2) {
            while (this->f0x2d_8 == 0) {
                pause();
            }
            sub_140be4c40(this, (uint8_t)a2, (uint8_t)a3, a4);
        }
    } else {
        sub_140be4c40(this, (uint8_t)a2, (uint8_t)a3, a4);
    }
    v2 = this->f0x3a_16;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x30_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 4;
    for (;;) {
        sub_144fefc30(((void *)(v3 + v5)));
        if (v5 - v4 != -4) {
            v5 = v5 + 8;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}

int32_t sub_140be4c40(struct s_140be4c40_0 *a1, int64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    uint64_t v2, v5, v10;
    void *v3, *v4, *v9, *v15;
    struct s_140be4c40_32 *v6;
    struct s_140be4c40_33 *v7;
    int32_t v8, v12, v14;
    struct s_140be4c40_34 *v11;
    struct s_1418d73b0_0 *v13;
    int64_t v16;
    uint32_t v17;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x2d_8 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    do {
        v5 = *(uint64_u *)a1->f0x10_64 + ((uint64_t)*(uint32_u *)v3 << 4);
        v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)v5));
        *(uint64_u *)v5 = 0;
        v7 = (struct s_140be4c40_33 *)a1->f0x8_64;
        if ((v7->f0x6c_8 & 4) == 0) {
            v8 = v7->f0x50_32;
            if (v8 >= 1) {
                v9 = (void *)v7->f0x48_64;
                v10 = 0;
                for (;;) {
                    v11 = ((struct s_140be4c40_34 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                    if (v11 != NULL) {
                        v12 = v8;
                        break;
                    }
                    v10 = v10 + 1;
                    if ((uint64_t)v8 == v10) goto L_b3;
                }
                do {
                    v13 = (struct s_1418d73b0_0 *)v11->f0x8_64;
                    if (v13 != NULL) {
                        sub_1418d73b0(v13, a2, a3, a4);
                        v12 = v7->f0x50_32;
                        a2 = __clobbered_rdx;
                        a3 = __clobbered_r8;
                        a4 = __clobbered_xmm3;
                    }
                    v11 = (struct s_140be4c40_34 *)v11->f0x10_64;
                    if (v11 != NULL) continue;
                    v14 = v10 + 1;
                    if (v14 >= v12) {
                        a2 = (uint32_t)v14;
                        continue;
                    }
                    v15 = (void *)v7->f0x48_64;
                    a2 = v12;
                    v16 = (int64_t)v14 + 1;
                    for (;;) {
                        v11 = ((struct s_140be4c40_34 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3) - 8)));
                        if (v11 != NULL) {
                            a3 = v16;
                            break;
                        }
                        a3 = v16 + 1;
                        if (v16 < a2) {
                            v16 = a3;
                        } else {
                            break;
                        }
                    }
                    v10 = v16 - 1;
                } while (v11 != NULL);
            }
        }
    L_b3:
        if (v6 == NULL) goto continue_b5;
        v17 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b5:
        v2 = sub_144fefc30(((char *)(v3)) + 4);
        v3 = ((char *)(v3)) + 8;
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } while (v3 != v4);
    a1->f0x2d_8 = 0;
    return v2;
}
