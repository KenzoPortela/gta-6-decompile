#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/audio/audio_144f836a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/network/network_14553ba10.h"

uint64_t class_1465a1960::vf2(struct s_140001550_33 *a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v9, v10, v17, v19, v23, v27;
    void *v3, *v4, *v6, *v7, *v18, *v20, *v22, *v24, *v25, *v26, *v28;
    uint64_t v5, v13, v21, v29, v30, v32;
    struct s_1419f6fa0_1 *v11, *v12, *v14;
    uint8_t v15;
    struct s_1419f6fa0_34 *v16;
    uint128_t v31;
    uint8_t local_260[8];
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[32];
    uint8_t local_148[264];

    sub_1419f72f0(this, a2, a3);
    v1 = a2->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)((void *)a2)) + ((uint64_t)(v1 & 0x1f) << 2);
        v4 = ((char *)(v3)) + 8;
        v5 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
        v6 = v4;
        for (;;) {
            v7 = ((char *)(v6)) + 4;
            if (*(uint32_u *)v6 == 0x581782a3) break;
            v6 = v7;
            do {
                v8 = *(uint32_u *)v6;
                v6 = ((char *)(v6)) + 4;
            } while ((~((0x1010100 - v8) | v8) & 0x80808080) == 0);
            if ((uint64_t)v6 == v5) {
                v7 = NULL;
                break;
            }
        }
        for (;;) {
            v9 = *(uint32_u *)v4;
            v4 = ((char *)(v4)) + 4;
            if (__builtin_expect(!!(v9 != 0x1e508cf6), 1)) {
                for (;;) {
                    v10 = *(uint32_u *)v4;
                    v4 = ((char *)(v4)) + 4;
                    if ((~((0x1010100 - v10) | v10) & 0x80808080) != 0) goto continue_1419f704e;
                }
            }
            local_258 = a3;
            if (v7 == NULL) {
                local_250 = 0;
                *(uint64_u *)local_260 = 0;
                v11 = a2;
                v12 = (struct s_1419f6fa0_1 *)sub_14553ba10(((uint64_t)(v11)), v4);
                break;
            }
        L_b27:
            sub_1419f7c00(((struct s_140c5d330_39 *)(local_248)), v7);
            sub_140643cd0();
            sub_14128b9b0(local_148, 256, local_248);
            v13 = strlen(local_148);
            strncat(local_148, ((void *)(&g_146789896)), 255 - v13);
            *(uint64_u *)local_260 = (((uint64_t)(sub_14128b980(local_148))) & 0xffffffffffffff00) | 1;
            v14 = (struct s_1419f6fa0_1 *)sub_1419f79d0(local_248, ((uint64_t)(&g_14678d1bb)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            local_250 = (uint64_t)v14;
            v12 = v14 == NULL ? a2 : v14;
            if (v9 != 0x1e508cf6) break;
            v12 = (struct s_1419f6fa0_1 *)sub_14553ba10(((uint64_t)(v12)), v4);
            break;
        continue_1419f704e:
            if ((uint64_t)v4 == v5) {
                if (v7 == NULL) goto L_b10;
                local_258 = a3;
                v4 = NULL;
                goto L_b27;
            }
        }
        if (v12 == NULL) {
            v15 = *(uint8_t *)local_260;
            a3 = local_258;
        } else if (v12 == a2) {
            v15 = *(uint8_t *)local_260;
            a3 = local_258;
        } else {
            v16 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
            v17 = v12->f0x4_32;
            v18 = ((char *)((void *)v12)) + 8;
            v19 = v16->f0x48_32;
            v20 = (void *)v16->f0x50_64;
            v21 = (uint64_t)v17 & 0x1f;
            v22 = (void *)sub_1419f72b0(v19, v20, ((void *)(v21 != 0 ? (uint64_t)v18 : 0)));
            if (__builtin_expect(!!((uint8_t)sub_144d9f880(((struct class_14659e650 *)(this)), v22) != 0), 0)) {
                a3 = local_258;
                this->vt->vf2(this, v12, a3);
                v15 = *(uint8_t *)local_260;
            } else {
                v23 = (v17 >> 5) & 0x3f;
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    v15 = *(uint8_t *)local_260;
                    a3 = local_258;
                } else {
                    v24 = ((char *)(v18)) + (v21 << 2);
                    v25 = ((char *)(v24)) + ((uint64_t)v23 << 2);
                    for (;;) {
                        v26 = ((char *)(v24)) + 4;
                        if (*(uint32_u *)v24 == 0x3165b05d) break;
                        v24 = v26;
                        do {
                            v27 = *(uint32_u *)v24;
                            v24 = ((char *)(v24)) + 4;
                        } while ((~((0x1010100 - v27) | v27) & 0x80808080) == 0);
                        if (__builtin_expect(!!(v24 == v25), 0)) {
                            v15 = *(uint8_t *)local_260;
                            a3 = local_258;
                            goto L_b32;
                        }
                    }
                    v28 = (void *)sub_1419f72b0(v19, v20, v26);
                    if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(this)), v28) == 0) {
                        v15 = *(uint8_t *)local_260;
                        a3 = local_258;
                    } else {
                        a3 = local_258;
                        this->vt->vf2(this, v12, a3);
                        v15 = *(uint8_t *)local_260;
                    }
                }
            }
        }
    L_b32:
        if (__builtin_expect(!!(v15 != 0), 0)) {
            sub_14128b850();
            sub_1401086f0(((void *)(local_250)));
        } else {
            sub_1401086f0(((void *)(local_250)));
        }
    }
L_b10:
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v30 = *(uint64_u *)v29;
    v31 = *(uint128_u *)((v30 != 0 ? v30 : *(uint64_u *)&g_14abcd240 + 104) + 8);
    *(ptr_u *)v29 = local_248;
    *(uint128_u *)&local_248[8] = v31;
    *(ptr_u *)local_248 = (void *)&g_14667d140;
    *(uint64_u *)&local_248[24] = v30;
    *(uint8_t *)&local_248[17] = *(uint8_t *)&local_248[17] & 0xef;
    ((struct class_14659e650 *)((struct class_14659e650 *)this))->vf2(a2, a3);
    v32 = *(uint64_u *)&local_248[24];
    *(uint64_u *)v29 = v32;
    return v32;
}

uint64_t sub_1419f72b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)a3 == 95), 0)) {
        a3 = ((char *)(a3)) + ((uint64_t)(*(uint8_t *)(((char *)(a3)) + 1) == 95) << 1);
    }
    v1 = sub_144fc2280(a3, 0);
    return ((uint64_t)(sub_144e95f70(a1, a2, (uint32_t)v1)));
}

void sub_1419f72f0(struct class_1465a1960 *a1, struct s_1419f72f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v16, v20;
    int32_t v2;
    struct s_1419f72f0_32 *v3, *v13;
    int64_t v4;
    uint64_t v5, v8, v15;
    struct s_1419f72f0_33 *v6;
    uint16_t v7, v9;
    struct s_1419f72f0_34 *v10;
    struct s_1419f72f0_35 *v11;
    uint8_t v12, v14, v18;
    bool v17;
    struct s_1419f72f0_36 *v19;
    uint8_t local_188[56];
    uint8_t local_150[268];

    *(uint64_u *)&local_188[40] = a3;
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), ((struct class_14659e650 *)(a1)), a3);
    v1 = a2->f0x4_32;
    v2 = *(uint32_u *)&local_150[128];
    v3 = (struct s_1419f72f0_32 *)((v1 >> 12) & 1 ? (uint64_t)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8 : 0);
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return;
    }
    *(ptr_u *)&local_188[32] = v3;
    v4 = v2;
    for (;;) {
        v5 = (uint64_t)local_188 + (v4 << 3);
        v6 = ((struct s_140080e00_33 *)(*(ptr_u *)(v5 + 184)));
        v7 = v6->f0x28_16;
        if (v7 == 0) goto continue_b10;
        *(uint64_u *)&local_188[48] = *(uint64_u *)(v5 + 48);
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct class_1465a13c0 *)(*(ptr_u *)(v6->f0x20_64 + (v8 << 3))));
            v11 = (struct s_1419f72f0_35 *)v10->f0x8_64;
            if (v11->f0x1c_8 != 12) goto continue_b5;
            v12 = v11->f0x1d_8;
            if ((uint8_t)sub_144f836b0(v12, 1) == 0) goto continue_b5;
            if ((uint8_t)sub_144f836b0(v12, 5) == 0) goto continue_b5;
            if (sub_144f836d0(v11, ((void *)(*(uint64_u *)&local_188[48]))) != 0) goto continue_b5;
            v13 = ((struct s_1419f72f0_32 *)(*(ptr_u *)&local_188[32]));
            v14 = 0;
            do {
                if (v13->f0x0_32 == *(uint32_u *)(v10->f0x8_64 + 24)) {
                    v15 = sub_144063fe0(v10, v13, 0);
                    sub_144f836a0(*(uint64_u *)(v10->f0x8_64 + 16), *(uint64_u *)&local_188[40], ((void *)(v15)));
                }
                v16 = v13->f0x4_32;
                v17 = v16 < 8192;
                v13 = (struct s_1419f72f0_32 *)(v17 ? (uint64_t)v3 : (uint64_t)v13 + ((uint64_t)(v16 >> 13) << 2) + 8);
                v18 = v14 | v17;
                v14 = v18;
            } while ((v18 & 1) == 0 || *(uint64_u *)&local_188[32] != (uint64_t)v13);
            v19 = ((struct s_140001550_33 *)(*(ptr_u *)&local_188[32]));
            v9 = v6->f0x28_16;
            v20 = v19->f0x4_32;
            *(uint64_u *)&local_188[32] = v20 < 8192 ? (uint64_t)v3 : (uint64_t)v19 + ((uint64_t)(v20 >> 13) << 2) + 8;
        continue_b5:
            v8 = v8 + 1;
        } while (v8 < v9);
    continue_b10:
        if (v4 > 1) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t class_14659e650::vf2(struct s_140001550_33 *a2, uint64_t a3)
{
    struct class_14659e650 *self = this;
    uint16_t v1, v49, v57;
    uint32_t v2, v3, v9, v12, v24, v30, v31, v34, v54, v62;
    uint64_t v4, v6, v11, v17, v18, v20, v21, v27, v29, v39, v43, v46, v51, v52, v55, v59, v60;
    void *v5, *v7, *v8, *v16, *v36, *v45, *v53, *v56, *v61, *v63;
    struct s_1419f7490_41 *v10, *v48;
    struct s_1419f7490_33 *v13, *v14, *v25;
    int32_t v15, v41;
    struct s_1419f7490_37 *v19;
    struct s_1419f7490_38 *v22;
    struct s_1419f7490_39 *v23;
    uint8_t v26, v33;
    struct s_144064d70_0 *v28;
    bool v32;
    struct s_1419f7490_40 *v35;
    int64_t v37, v42;
    struct s_1419f7490_35 *v38, *v40;
    struct s_1419f7490_36 *v44;
    struct s_144efce80_2 *v47;
    struct s_1419f7490_43 *v50, *v58;
    uint8_t local_1e8[104];
    uint8_t local_180[42];
    uint8_t local_150[268];

    v1 = self->f0x74_16;
    *(uint64_u *)&local_1e8[56] = a3;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = a2->f0x4_32;
        v3 = (v2 >> 5) & 0x3f;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)a2)) + ((uint64_t)(v2 & 0x1f) << 2);
            v6 = (uint64_t)v5 + ((uint64_t)v3 << 2) + 8;
            v7 = ((char *)(v5)) + 8;
            for (;;) {
                v8 = ((char *)(v7)) + 4;
                if (*(uint32_u *)v7 == 0x6afb55d5) break;
                v7 = v8;
                do {
                    v9 = *(uint32_u *)v7;
                    v7 = ((char *)(v7)) + 4;
                } while ((~((0x1010100 - v9) | v9) & 0x80808080) == 0);
                if ((uint64_t)v7 == v6) {
                    v4 = 0;
                    goto L_b8;
                }
            }
            ((struct s_144064ae0_0 * (*)(FD_ANYARGS))sub_144064ae0)(local_150, v8, 0);
            v4 = *(uint32_u *)local_150;
        }
    L_b8:
        v10 = (struct s_1419f7490_41 *)sub_144064b70(v1, self->f0x76_16, v4);
        if ((uint8_t)(uint64_t)v10 == 0) {
            return (uint64_t)v10;
        }
    }
    v11 = *(uint64_u *)&local_1e8[56];
    sub_1440652c0(self, v11, a2);
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), self, v11);
    v12 = a2->f0x4_32;
    v13 = ((struct s_140005030_32 *)(((char *)((void *)a2)) + ((uint64_t)(v12 & 0x1f) << 2) + ((uint64_t)((v12 >> 5) & 0x3f) << 2) + 8));
    v14 = (v12 >> 12) & 1 ? v13 : NULL;
    if ((v12 >> 12) & 1) {
        v15 = *(uint32_u *)&local_150[128];
        if (v15 < 1) {
            *(uint64_u *)&local_1e8[64] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        } else {
            *(ptr_u *)&local_1e8[72] = self;
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_1e8[64] = *(uint64_u *)v16 + 4696;
            v17 = v15;
            do {
                v18 = (uint64_t)local_1e8 + (v17 << 3);
                v19 = ((struct s_140080e00_33 *)(*(ptr_u *)(v18 + 280)));
                *(uint64_u *)&local_1e8[80] = v17;
                if (v19->f0x28_16 == 0) goto continue_b30;
                v20 = *(uint64_u *)(v18 + 144);
                *(ptr_u *)&local_1e8[96] = v19;
                *(uint64_u *)&local_1e8[88] = v20;
                v21 = 0;
                do {
                    v22 = ((struct class_14659e760 *)(*(ptr_u *)(v19->f0x20_64 + (v21 << 3))));
                    v23 = (struct s_1419f7490_39 *)v22->f0x8_64;
                    v24 = v23->f0x18_32;
                    v25 = v13;
                    v26 = 0;
                    for (;;) {
                        if (v25->f0x0_32 == v24) {
                            v27 = *(uint64_u *)&local_1e8[88];
                            v28 = ((struct s_144064d70_0 *)(*(ptr_u *)&local_1e8[72]));
                            v29 = v23->f0x10_64 + v27;
                            sub_144064d70(v28, v27, 0x76037a21, v25, ((uint64_t)(v22)), v29);
                            VCALL(v22, 1)(v22, v25, v27);
                            v19 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1e8[96]));
                            sub_144064d70(v28, v27, 0x1030ae61, v25, ((uint64_t)(v22)), v29);
                            v30 = v13->f0x4_32;
                            v13 = (struct s_1419f7490_33 *)(v30 < 8192 ? (uint64_t)v14 : (uint64_t)v13 + ((uint64_t)(v30 >> 13) << 2) + 8);
                            break;
                        }
                        v31 = v25->f0x4_32;
                        v32 = v31 < 8192;
                        v25 = (struct s_1419f7490_33 *)(v32 ? (uint64_t)v14 : (uint64_t)v25 + ((uint64_t)(v31 >> 13) << 2) + 8);
                        v33 = v26 | v32;
                        v26 = v33;
                        if ((v33 & 1) != 0 && v13 == v25) {
                            v34 = v13->f0x4_32;
                            v35 = ((struct s_140004330_32 *)(*(ptr_u *)*(uint64_u *)&local_1e8[64]));
                            v13 = (struct s_1419f7490_33 *)(v34 < 8192 ? (uint64_t)v14 : (uint64_t)v13 + ((uint64_t)(v34 >> 13) << 2) + 8);
                            if ((*(uint8_t *)((v35 != NULL ? (uint64_t)v35 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x10) == 0) break;
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                            v36 = *(ptr_u *)&local_1e8[56];
                            *(ptr_u *)local_180 = (void *)&g_1465a0890;
                            *(uint16_u *)&local_180[40] = 0;
                            ((struct class_1465a0890 *)((struct class_1465a0890 *)local_180))->vf71(v36, v22);
                            break;
                        }
                    }
                    v21 = v21 + 1;
                } while (v21 < v19->f0x28_16);
            continue_b30:
                v37 = *(uint64_u *)&local_1e8[80];
                v17 = v37 - 1;
            } while (v37 > 1);
            self = ((struct class_14659e650 *)(*(ptr_u *)&local_1e8[72]));
        }
    } else {
        v38 = (struct s_1419f7490_35 *)(*(uint64_u *)&g_14abcd240 + 104);
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_1e8[64] = v39;
        v40 = ((struct s_140004330_32 *)(*(ptr_u *)v39));
        if ((*(uint8_t *)((v40 != NULL ? (uint64_t)v40 : (uint64_t)v38) + 17) & 0x10) != 0) {
            v41 = *(uint32_u *)&local_150[128];
            if (v41 >= 1) {
                v42 = v41;
                for (;;) {
                    v43 = (uint64_t)local_1e8 + (v42 << 3);
                    v44 = ((struct s_140080e00_33 *)(*(ptr_u *)(v43 + 280)));
                    if (v44->f0x28_16 == 0) goto continue_b16;
                    v45 = *(ptr_u *)(v43 + 144);
                    v46 = 0;
                    do {
                        v47 = ((struct class_14659e760 *)(*(ptr_u *)(v44->f0x20_64 + (v46 << 3))));
                        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                        *(ptr_u *)local_180 = (void *)&g_1465a0890;
                        *(uint16_u *)&local_180[40] = 0;
                        ((struct class_1465a0890 *)((struct class_1465a0890 *)local_180))->vf71(v45, v47);
                        v46 = v46 + 1;
                    } while (v46 < v44->f0x28_16);
                continue_b16:
                    if (v42 > 1) {
                        v42 = v42 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v48 = ((struct s_14000e2a0_37 *)(*(ptr_u *)*(uint64_u *)&local_1e8[64]));
    v10 = (struct s_1419f7490_41 *)(v48 != NULL ? (uint64_t)v48 : *(uint64_u *)&g_14abcd240 + 104);
    if ((v10->f0x14_8 & 2) != 0) {
        return (uint64_t)v10;
    }
    v10 = ((struct s_14000e2a0_37 *)(*(ptr_u *)&local_150[136]));
    if ((*(uint8_t *)(((char *)((void *)v10)) + 122) & 2) == 0) {
        return (uint64_t)v10;
    }
    if (*(uint64_u *)&local_1e8[56] == 0) {
        for (;;) {
            v49 = self->f0x60_16;
            if (v49 == 0) goto continue_b52;
            v50 = (struct s_1419f7490_43 *)self->f0x58_64;
            v51 = v49;
            v10 = (struct s_1419f7490_41 *)v50;
            do {
                v52 = v51 >> 1;
                v53 = ((char *)((void *)v10)) + (v52 << 4);
                v54 = *(uint32_u *)v53;
                v51 = v54 > 0xa5434113 ? v52 : ~v52 + v51;
                v10 = (struct s_1419f7490_41 *)(v54 < 0xa5434114 ? (uint64_t)v53 + 16 : (uint64_t)v10);
            } while ((int64_t)v51 > 0);
            v55 = (uint32_t)v49 << 4;
            v56 = ((char *)((void *)v50)) + v55;
            if (v10 == v56 || *(uint32_u *)v10 != 0xa5434114) goto continue_b52;
            v10 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)((void *)v10)) + 8)));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v10 = (struct s_1419f7490_41 *)((fn_t)*(uint64_u *)(((char *)((void *)v10)) + 8))(v55, v56, v51, v52);
            }
        continue_b52:
            self = (struct class_14659e650 *)self->f0x8_64;
            if (self == NULL) {
                return (uint64_t)v10;
            }
        }
    }
    do {
        v57 = self->f0x60_16;
        if (v57 == 0) goto continue_b43;
        v58 = (struct s_1419f7490_43 *)self->f0x58_64;
        v59 = v57;
        v10 = (struct s_1419f7490_41 *)v58;
        do {
            v60 = v59 >> 1;
            v61 = ((char *)((void *)v10)) + (v60 << 4);
            v62 = *(uint32_u *)v61;
            v59 = v62 > 0xa5434113 ? v60 : ~v60 + v59;
            v10 = (struct s_1419f7490_41 *)(v62 < 0xa5434114 ? (uint64_t)v61 + 16 : (uint64_t)v10);
        } while ((int64_t)v59 > 0);
        v63 = ((char *)((void *)v58)) + ((uint32_t)v57 << 4);
        if (v10 == v63 || *(uint32_u *)v10 != 0xa5434114) goto continue_b43;
        v10 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)((void *)v10)) + 8)));
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v10 = (struct s_1419f7490_41 *)((fn_t)*(uint64_u *)(((char *)((void *)v10)) + 8))(*(uint64_u *)&local_1e8[56], v63, v59, v60);
        }
    continue_b43:
        self = (struct class_14659e650 *)self->f0x8_64;
    } while (self != NULL);
    return (uint64_t)v10;
}
