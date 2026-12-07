#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/system/system_144dad210.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144ea9580.h"
#include "americas/src/sub_story/game/audio/audio_144f55100.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

int32_t class_1465f7e20__vf14(struct class_1465f7e20 *self, uint64_t a2, struct s_140017050_2 *a3)
{
    void *rbx;
    uint16_t v1, v3, v8, v9, v14, v19, v24, v25, v26, v33, v35, v40;
    bool v2;
    uint64_t v4, v11, v12, v20, v29, v30, v31, v32, v34, v39, v42;
    void *v5, *v10, *v15, *v17, *v21, *v22, *v23, *v36;
    uint8_t v6, v7, v13, v41;
    uint32_t v16, v18, v37, v38;
    v256_t v27, v28;
    uint8_t local_58[16];
    uint8_t local_48[8];

    if (self->f0x21c_16 == 0xffff) {
        return 0;
    }
    v1 = self->f0x22e_16;
    v2 = v1 == 0xffff;
    if (v2) {
        v3 = (uint16_t)sub_1443b11a0();
        self->f0x22e_16 = v3;
        if (v3 == 0xffff) {
            return 0;
        }
        v4 = *(uint64_u *)&g_149ce1160 + (uint64_t)v3 * 1472;
        rbx = (void *)(v4 + 1460);
        sub_144fb9a80(rbx, self->f0x21c_16);
        *(uint32_u *)(v4 + 1280) = (uint32_t)sub_144dad210(self);
        *(uint8_t *)(v4 + 1464) = self->f0x239_8 & 0x7f;
        v5 = (void *)(v4 + 1465);
        v6 = (*(uint8_t *)v5 & 0xfe) | ((self->f0x23c_8 >> 1) & 1);
        *(uint8_t *)v5 = v6;
        v7 = (v6 & 0xfd) | ((self->f0x23b_8 >> 3) & 2);
        *(uint8_t *)v5 = v7;
        *(uint8_t *)v5 = (v7 & 0xef) | ((self->f0x23c_8 << 1) & 0x10);
        *(uint8_t *)(v4 + 1467) = self->f0x7e_8;
        *(uint8_t *)(v4 + 1466) = self->f0x21e_8;
        *(uint16_u *)(v4 + 1456) = self->f0x22c_16;
        if ((self->f0x23b_8 & 0x20) != 0) {
            if ((self->f0x23e_8 & 4) != 0) {
                sub_144fffa40(self->f0x21c_16, 0xd140ca8e, 1);
            }
            sub_144f55100(self->f0x21c_16, 0xf29bbce7, self->f0x30_64);
        }
        v8 = self->f0x22e_16;
        if (v8 == 0xffff) {
            return 0;
        }
        v9 = v8;
    } else {
        v9 = v1;
    }
    if ((self->f0x23c_8 & 0x10) != 0) {
        v10 = *(ptr_u *)&g_149ce1160;
        if (!v2 && (self->f0x23b_8 & 4) != 0) {
            v11 = v9;
            v12 = v11 * 1472;
            v13 = *(uint8_t *)(v10 + v12 + 1468) == 0;
            goto L_b9;
        }
    } else {
        v10 = *(ptr_u *)&g_149ce1160;
    }
    if (v10 == NULL) goto L_b23;
    v11 = v9;
    v13 = 0;
L_b9:
    v14 = *(uint16_u *)(v10 + v11 * 1472 + 1462);
    if (v14 <= 254) {
        v15 = *(ptr_u *)(*(uint64_u *)&g_14a924088 + 40);
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15 + ((uint32_t)((uint64_t)v14 * 3) << 9) + 1456);
            if (v16 <= 4) {
                if (((uint32_t)25 >> (v16 & 0x1f)) & 1) goto L_b13;
            }
            if (v13 == 0) goto L_b27;
            goto L_b51;
        }
    }
L_b13:
    if (v13 != 0) goto L_b51;
L_b23:
    if (!v2) {
        if ((uint8_t)sub_144dcc4b0(self->f0x21c_16, local_48) != 0 && *(uint32_u *)&local_48[4] != -1) {
            v9 = self->f0x22e_16;
            v10 = *(ptr_u *)&g_149ce1160;
            goto L_b27;
        }
    L_b51:
        v17 = (void *)self->f0x118_64;
        if (v17 != NULL) {
            sub_144e72060(v17, 0.0f, 4);
        }
        sub_144de2db0(self);
        return 0;
    }
L_b27:
    v18 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)((self->f0xfe_8 & 3) == 2);
    *(uint16_u *)((v9 != 0xffff ? (uint64_t)v9 * 1472 + (uint64_t)v10 : 0) + 1456) = self->f0x22c_16;
    v19 = self->f0x230_16;
    v20 = self->f0x7e_8;
    v21 = *(ptr_u *)&g_14ab73aa0;
    if (v19 != 0xffff) {
        *(uint16_u *)(v21 + v20 * 0x8ad0 + ((uint64_t)v19 << 1) + 0x5400) = 0xffff;
    }
    v22 = v21 + v20 * 0x8ad0;
    v23 = v22 + 0x8ab2;
    v24 = *(uint16_u *)v23;
    if (v24 > 255) {
        v25 = 0xffff;
    } else {
        v26 = ((uint64_t)self - *(uint64_u *)(v22 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        *(uint16_u *)v23 = v24 + 1;
        v27 = *(v256_u *)a3;
        v28 = *(v256_u *)((void *)a3 + 32);
        v29 = (uint64_t)v24 * 84 + (uint64_t)v22;
        *(v256_u *)(v29 + 52) = *(v256_u *)((void *)a3 + 52);
        *(v256_u *)(v29 + 32) = v28;
        *(v256_u *)v29 = v27;
        *(uint16_u *)(v22 + ((uint64_t)v24 << 1) + 0x5400) = v26;
        v25 = v24;
    }
    self->f0x230_16 = v25;
    if (self->f0x21c_16 != 0xffff) {
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
        v31 = (uint32_t)*(int8_t *)v30;
        v32 = *(uint64_u *)&g_149ce0ff0 + (v31 << 1);
        v33 = *(uint16_u *)v32;
        if (self->f0x220_16 != v33) {
            sub_144ddb0e0((void *)self + 544, v33);
            if ((self->f0x23b_8 & 0x20) != 0) {
                sub_144fffa40(self->f0x21c_16, 0x24527498, *(uint16_u *)v32);
                v31 = (uint32_t)*(int8_t *)v30;
            }
        }
        v34 = *(uint64_u *)&g_149ce1000 + (v31 << 1);
        v35 = *(uint16_u *)v34;
        if (self->f0x222_16 != v35) {
            sub_144ddb0e0((void *)self + 546, v35);
            sub_144fffa40(self->f0x21c_16, 0x9869fec0, *(uint16_u *)v34);
        }
        v36 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v36 != NULL) {
            v37 = *(uint32_u *)(v36 + self->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + 1568);
            if (v37 != 0) {
                if ((uint8_t)sub_144dcc4b0(self->f0x21c_16, local_58) != 0) {
                    v38 = *(uint32_u *)&local_58[12];
                    sub_144fffa40(self->f0x21c_16, 0x4850211b, f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v37 * 0.001f * ((float)(int32_t)(uint32_t)(uint16_t)v38 * (float)(int32_t)((v38 >> 16) & 3)))));
                }
            }
        }
        v39 = *(uint64_u *)&g_149ce1010 + ((uint64_t)(uint32_t)*(int8_t *)v30 << 1);
        v40 = *(uint16_u *)v39;
        if (self->f0x224_16 != v40) {
            sub_144ddb0e0((void *)self + 548, v40);
            sub_144fffa40(self->f0x21c_16, 0xddb71e5e, *(uint16_u *)v39);
        }
        v41 = a3->f0x4f_8;
        if (self->f0x23c_8 >> 7 != v41) {
            if (v41 == 0) {
                v42 = 0;
            } else {
                v42 = (uint32_t)sub_14513d130(self);
            }
            sub_144fffa40(self->f0x21c_16, 0xccd73f9, v42);
            self->f0x23c_8 = (self->f0x23c_8 & 0x7f) | (a3->f0x4f_8 << 7);
        }
    }
    if (v1 != 0xffff) {
        return v18;
    }
    v18 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if ((self->f0x23b_8 & 0x20) == 0) {
        return v18;
    }
    sub_144ea9580(self->f0x21c_16);
    self->f0x23b_8 = self->f0x23b_8 | 0x40;
    return v18;
}
