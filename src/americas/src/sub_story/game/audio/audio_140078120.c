#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_1400925e0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"

void class_1465f4fc0__vf5(struct class_1465f4fc0 *self)
{
    uint32_t v1, v10, v11, v12, v14, v15, v16, v18, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v38, v39, v41, v42, v43, v44, v45, v46, v48, v49, v56, v57;
    int32_t v2, v5, v53, v55;
    void *v3, *v4, *v6, *v7, *v19, *v21, *v40, *v47, *v50, *v51, *v54;
    uint64_t v8, v9, v13, v24, v35;
    struct s_140078120_32 *v17;
    bool v37;
    int64_t v52;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = self->f0x2000_32;
    if (v1 == 2) {
        return;
    }
    v2 = self->f0x1ff8_32;
    v3 = (void *)self + (int64_t)v2 * 72;
    v4 = v3 + 8040;
    v5 = *(uint32_u *)v4;
    v6 = v3 + 8080;
    if (*(uint32_u *)v6 == 0) {
        if (*(uint32_u *)(v3 + 8068) >= *(uint32_u *)(v3 + 8064)) goto L_b4;
    }
    if (self->f0x2019_8 != 1) {
        v7 = v3 + 8092;
        if (*(uint32_u *)v7 == 0) {
            sub_1443a73e0((uint32_t)v5);
            *(uint32_u *)v7 = 2;
            return;
        }
        self->f0x2018_8 = ((v1 ^ 1) | (v2 ^ self->f0x1ffc_32)) != 0;
        if (v5 == -1) {
            return;
        }
        v8 = (int64_t)v5 << 6;
        v9 = *(uint64_u *)&g_149ae9908 + v8;
        v10 = *(uint32_u *)v9;
        v11 = (*(uint32_u *)(v9 + 36) & 0x1f) << 8;
        v12 = (v10 >> 19) & 0x1f00;
        v13 = v12 - v11;
        if (v12 >= v11) {
            if (v12 <= v11) {
                if (*(int32_u *)(v9 + 4) < 0) {
                    return;
                }
                v14 = (v10 >> 14) & 0x1f00;
                v13 = v14;
            }
        } else {
            v15 = ((v10 >> 14) & 0x1f00) - v11 + v12;
            v13 = v15;
        }
        if ((uint32_t)v13 == 0) {
            return;
        }
        v16 = self->f0x1c_32;
        v17 = (struct s_140078120_32 *)sub_144d9fb90(self->f0x44_32, self->f0x48_64, 0);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x8_32;
        }
        if (v16 - v18 <= (uint32_t)v13) {
            return;
        }
        v19 = v3 + 8088;
        *(uint32_u *)v19 = v11;
        v20 = *(uint32_u *)(v3 + 8060);
        v21 = v3 + 8068;
        v22 = *(uint32_u *)v21;
        v23 = v20 - v22;
        if (v20 <= v22) {
            v24 = v11;
            v25 = 0;
        } else {
            v26 = v23 << 1;
            v27 = (uint32_t)v13 < v26 ? (uint32_t)v13 : v26;
            if (v27 + v11 < 5889) {
                v28 = v27;
                v24 = v11;
                v25 = 0;
            } else {
                *(uint32_u *)v19 = 0;
                v29 = 5888 - v11;
                v28 = v27 - v29;
                v24 = 0;
                v13 = (uint32_t)v13 - v29;
                v25 = v29;
            }
            if (v28 != 0) {
                v30 = (uint32_t)v24 + v28;
                *(uint32_u *)v19 = v30;
                v13 = (uint32_t)v13 - v28;
                v24 = v30;
                v25 = v25 + v28;
            }
        }
        if ((uint32_t)v13 == 0) {
            v31 = v22;
        } else {
            v32 = *(uint32_u *)v6;
            local_50 = (uint64_t)self + 16;
            v33 = (v25 >> 1) + v22;
            if ((uint32_t)(v24 + v13) < 5889) {
                v34 = v33;
                v35 = v32;
                v31 = v22;
            } else {
                v36 = *(uint32_u *)(v3 + 8064);
                v37 = v32 != 0;
                if (v37 || v36 > v33) {
                    v38 = 5888 - (uint32_t)v24;
                    if (v37 || (v38 >> 1) + v33 <= v36) {
                        v39 = v38;
                    } else {
                        v39 = (v36 - v33) << 1;
                    }
                    v40 = (void *)ApuMapApuAddress(*(uint32_u *)(*(uint64_u *)&g_149ae9908 + v8 + 28), v32, (uint32_t)v5, self);
                    if (v40 != NULL) {
                        sub_144e64f00(local_50, v40 + *(uint32_u *)v19, v39, 0, 1);
                    }
                    *(uint32_u *)v19 = 0;
                    v41 = v25 + v38;
                    v42 = (uint32_t)v13 - v38;
                    v43 = *(uint32_u *)v21;
                    if ((uint32_t)v13 == v38) {
                        v25 = v41;
                        v31 = v43;
                        goto L_b50;
                    }
                    v34 = (v41 >> 1) + v43;
                    v35 = *(uint32_u *)v6;
                    v13 = v42;
                    v25 = v41;
                    v31 = v43;
                } else {
                    v34 = v33;
                    v35 = 0;
                    v31 = v22;
                }
            }
            v44 = *(uint32_u *)(v3 + 8064);
            v45 = v44 - v34;
            if (((v44 <= v34) & ((uint32_t)v35 == 0)) == 0) {
                v46 = v13;
                if ((uint32_t)v35 == 0 && ((uint32_t)v13 >> 1) + v34 > v44) {
                    v46 = v45 << 1;
                }
                v47 = (void *)ApuMapApuAddress(*(uint32_u *)(*(uint64_u *)&g_149ae9908 + v8 + 28), v35, (uint32_t)v5, self);
                if (v47 == NULL) {
                    v48 = (uint32_t)v13 + *(uint32_u *)v19;
                    *(uint32_u *)v19 = v48 < 5888 ? v48 : 0;
                    v25 = v25 + (uint32_t)v13;
                    v31 = *(uint32_u *)v21;
                } else {
                    sub_144e64f00(local_50, v47 + *(uint32_u *)v19, v46, 0, 1);
                    v49 = (uint32_t)v13 + *(uint32_u *)v19;
                    *(uint32_u *)v19 = v49 < 5888 ? v49 : 0;
                    v25 = v25 + (uint32_t)v13;
                    v31 = *(uint32_u *)v21;
                }
            }
        }
    L_b50:
        *(uint32_u *)v21 = (v25 >> 1) / self->f0x2004_32 + v31;
        v50 = v3 + 8104;
        *(uint32_u *)v50 = *(uint32_u *)v50 + v25;
        self->f0x2024_32 = 0;
        *(uint32_u *)local_48 = v5;
        *(uint32_u *)&local_48[4] = v25 >> 8;
        v51 = *(ptr_u *)&g_149ae98b8;
        VCALL(v51, 2)(v51, 18, 0xf1f1f1f1, 0xffffffff, local_48, 0);
        return;
    }
L_b4:
    self->f0x2019_8 = 0;
    if (v5 == -1) {
        v52 = 0xffffffff;
    } else {
        v53 = *(uint32_u *)((void *)self + 8040 + (uint64_t)((uint32_t)~v2 & 1) * 72);
        if (v53 == -1) {
            v52 = (uint32_t)v5;
        } else {
            v54 = *(ptr_u *)&g_149ae9938;
            memcpy(*(uint64_u *)(v54 + ((int64_t)v53 << 5) + 8), *(uint64_u *)(v54 + ((int64_t)v5 << 5) + 8), 512);
            v52 = *(uint32_u *)v4;
        }
    }
    sub_1400925e0(v52);
    *(uint32_u *)(v3 + 8092) = 0;
    *(uint32_u *)v4 = 0xffffffff;
    v55 = self->f0x2014_32;
    if (v55 >= 1) {
        self->f0x2014_32 = v55 - 1;
        v56 = self->f0x2000_32;
        if (((v56 == 2) | ((v55 == 1) | self->f0x2019_8)) == 0) {
            v57 = ~self->f0x1ff8_32 & 1;
            self->f0x1ff8_32 = v57;
            self->f0x2018_8 = ((v56 ^ 1) | (v57 ^ self->f0x1ffc_32)) != 0;
            return;
        }
    }
    self->f0x2000_32 = 2;
    self->f0x1ff8_64 = 0;
    self->f0x2018_8 = 1;
    return;
}
