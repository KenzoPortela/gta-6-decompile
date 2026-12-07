#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/audio/audio_1412ce920.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/physics/physics_141743c70.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a01820.h"
#include "americas/src/sub_story/game/task/ai_141abfa40.h"
#include "americas/src/sub_story/game/physics/physics_141abfa70.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_142617f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/text/text_143c345d0.h"
#include "americas/src/sub_story/game/text/text_1444ed660.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_14553a880.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef490.h"
#include "americas/src/sub_story/game/system/system_145ba98b0.h"

void class_146704bb0::vf41(struct s_14194b660_1 *a2)
{
    struct s_14194b660_32 *v1, *v24;
    uint64_t v2, v5, v9, v10, v12, v14, v20, v21, v32, v34, v37, v40;
    uint8_t v3, v28;
    struct s_14194b660_33 *v4;
    uint32_t v6, v7, v8, v11, v13, v15, v16, v17, v18, v22, v23, v31;
    struct s_145543660_0 *v19;
    uint128_t v25;
    float v26, v29, v30, v38;
    bool v27, v39;
    struct s_14194b660_34 *v33;
    struct s_14194b660_35 *v35;
    struct s_14194b660_36 *v36;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14194b660_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_14194b660_33 *)v1->f0x58_64;
        v3 = v4->f0x45_8;
        v2 = v4->f0x28_64;
    }
    v5 = sub_14194bbc0(this);
    v6 = this->f0xb8_32;
    if (__builtin_expect(!!(v6 != 0 || v2 != 0), 1)) {
        if (this->f0xa0_64 == 0) {
            if (__builtin_expect(!!(v2 == 0), 1)) {
                v7 = v6;
            } else {
                v8 = this->f0xbc_32;
                if ((v8 & 0x1fffffff) != 0) {
                    if ((uint8_t)sub_144e3ee00(v8) != 0) {
                        v9 = sub_1402e7220(this->f0xbc_32, v2);
                        this->f0xa0_64 = v9;
                        goto L_b8;
                    }
                    v7 = this->f0xb8_32;
                } else {
                    v7 = v6;
                }
            }
            if (v7 != 0) {
                v10 = this->f0xb0_64;
                v11 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v10 % *(uint32_u *)&g_14ab42f20) << 2));
                if (v11 != -1) {
                    v12 = *(uint64_u *)&g_14ab42f08;
                    v13 = v11;
                    for (;;) {
                        v14 = v12 + ((uint64_t)v13 << 4);
                        if (*(uint64_u *)v14 == v10) break;
                        v15 = *(uint32_u *)(v14 + 12);
                        if (v15 == -1) goto L_b8;
                        v13 = v15;
                    }
                    v16 = *(uint32_u *)(v14 + 8);
                    if (v16 != -1) {
                        v17 = v16 & 0x3fffff;
                        if (v17 != 0x3fffff) {
                            v18 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v17;
                            if ((uint8_t)sub_141bba6e0(v18) != 0) {
                                v19 = ((struct s_14018a7e0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v18)));
                                if (v19 != NULL) {
                                    v20 = sub_145543660(v19, v7);
                                    this->f0xa0_64 = v20;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b8:
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v21 = 0;
    } else {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return;
        }
        if (__builtin_expect(!!((this->f0xc8_8 & 4) == 0), 0)) {
            return;
        }
        sub_14194bb90(local_78, ((struct s_1415b9610_0 *)(v5)), 0);
        v22 = *(uint32_u *)local_78;
        if (v22 == 0) {
            return;
        }
        v21 = ((int32_t (*)(FD_ANYARGS))sub_14194bc60)(v5, v22, 0);
        if (__builtin_expect(!!((uint32_t)v21 == -1), 1)) {
            v23 = this->f0xd0_32;
            if (v23 == -1) {
                return;
            }
            sub_141e12d50(((struct class_1462e68f0 *)(v5)), v23, 0xffffffff);
            v21 = sub_14194bc60(((struct s_14194bc60_0 *)(v5)), v22);
            if ((uint32_t)v21 == -1) {
                return;
            }
        }
    }
    v24 = (struct s_14194b660_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v24 == NULL), 0)) {
        v25 = 0;
    } else {
        v25 = *(uint32_u *)(v24->f0x58_64 + 48);
    }
    if (this->f0xd6_8 == 1) {
        v26 = this->f0xd8_f32;
        v27 = f32_unordered(as_f32((uint32_t)v25), v26);
        if (f32_lessgreater(as_f32((uint32_t)v25), v26) || v27) {
            sub_1457ef490(((struct s_1400016d0_33 *)(v5)), v25);
            this->f0xd8_32 = v25;
            v24 = (struct s_14194b660_32 *)this->f0x8_64;
            v21 = (uint32_t)v21;
        }
    }
    v28 = this->f0xc8_8;
    this->f0xc8_8 = (v28 & 0xfe) | *(uint8_t *)(v24->f0x58_64 + 68);
    if (this->f0xd5_8 != 0 || (this->f0xd4_8 == 1 && this->f0xd6_8 == 0)) {
        if (__builtin_expect(!!(this->f0xa0_64 != 0), 1)) {
            sub_1444ed660((uint32_t)v21);
            v29 = *(float_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 48);
            local_58 = 0;
            v30 = v29 * 0.017453292f;
            local_50 = 0x3f8000003f800000;
            v31 = (uint32_t)sub_144c6c960(this);
            sub_143c34710(this->f0xa0_64, 0.5f, 0.5f, 1.0f, 0x3f800000, v30, 255, 255, 255, v31, 0, ((uint64_t)(&local_58)), ((uint64_t)(&local_50)));
            return;
        }
    }
    if ((v28 & 8) == 0) {
        return;
    }
    v32 = sub_145ba98b0(this, this->f0xdc_f32 + this->f0xcc_f32);
    if ((uint32_t)v32 != 0) {
        if ((this->f0xc8_8 & 0xc0) != 64) {
            local_70 = 0;
            sub_141abfa40(this, &local_70);
            *(ptr_u *)local_78 = this;
            if (__builtin_expect(!!((uint8_t)sub_141abfa70((uint32_t)v32, ((struct s_140007b80_0 *)(local_78))) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144c6ca70(this->f0xc0_32) == 0), 1)) {
                    sub_143a1b5f0((uint32_t)v32, local_78, 0);
                    if ((uint8_t)sub_143a1b6f0((uint32_t)v32) == 0) {
                        sub_141743c70((uint32_t)v32);
                    } else {
                        sub_143a1b690((uint32_t)v32);
                    }
                }
            }
            if ((uint8_t)sub_143a1b6f0((uint32_t)v32) == 0) {
                sub_142617ab0(this->f0xd0_32, (uint32_t)v32);
            } else {
                sub_143a1b690((uint32_t)v32);
                sub_142617ab0(this->f0xd0_32, (uint32_t)v32);
            }
        } else if ((a2->f0x495_8 & 2) == 0) {
            sub_143a1b690((uint32_t)v32);
            sub_142617ab0(this->f0xd0_32, (uint32_t)v32);
        } else {
            sub_143a1b660((uint32_t)v32);
            sub_142617ab0(this->f0xd0_32, (uint32_t)v32);
        }
    }
    if (v5 != 0) {
        v33 = ((struct s_14000b830_32 *)(*(ptr_u *)(v5 + 32)));
        if (v33 != NULL) {
            v34 = v33->f0x60_64;
            if (v34 == 0xfe298e86d51474d6 || v34 == 0xde6fe2469541cea1) {
                if ((this->f0xc8_8 & 0x10) == 0) {
                    v35 = (struct s_14194b660_35 *)sub_14553a880(*(uint32_u *)(v5 + 156), 0);
                    if (v35 != NULL) {
                        v36 = (struct s_14194b660_36 *)v35->f0x20_64;
                        if (__builtin_expect(!!(v36 == NULL), 0)) {
                            v37 = 0;
                        } else {
                            v37 = v36->f0x60_64;
                        }
                        sub_142617f00(v37);
                        sub_141a01820(((struct s_1400016d0_33 *)(v5)), 0, (uint32_t)v32, 0);
                        sub_1412ce920(v35, 0);
                        this->f0xc8_8 = this->f0xc8_8 | 0x10;
                    }
                }
            }
        }
        v38 = this->f0xd8_f32;
        v39 = f32_unordered(v38, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v38, 0.0f) || v39), 0)) {
            sub_1457ef490(((struct s_1400016d0_33 *)(v5)), v38);
        }
    }
    if (v3 == 0) {
        return;
    }
    local_60 = 0x3f8000003f800000;
    local_68 = 0;
    v40 = sub_144c6c960(this);
    sub_1429e4830((uint32_t)v40, (uint32_t)v32, &local_68, &local_60);
    return;
}

void sub_14194bb90(void *a1, struct s_14194bb90_1 *a2, uint32_t a3)
{
    struct s_14194bb90_32 *v1;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (struct s_14194bb90_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        sub_14260ddb0(a1, 0, a3); return;
    }
    sub_14260ddb0(a1, v1->f0x60_64, a3); return;
}

uint64_t sub_14194bbc0(void *a1)
{
    struct s_14194bbc0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14194bbc0_33 *v4;
    uint64_t local_10;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)), &local_10);
    v1 = (struct s_14194bbc0_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   != 0) {
        v2 = v1->f0x110_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int32_t sub_14194bc60(struct s_14194bc60_0 *a1, uint32_t a2)
{
    int8_t v1;
    struct s_14194bc60_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v17, v21, v23, v24, v27, v29, v30, v31;
    struct s_14194bc60_33 *v5;
    uint64_t v6, v16, v18, v19, v32, v33;
    struct s_14194bc60_34 *v14;
    bool v15;
    void *v20, *v25, *v28;
    uint128_t v22, v26;

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = v12 >> 16;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147663cc0, __noarg, __noarg);
    v14 = (struct s_14194bc60_34 *)a1->f0x20_64;
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0;
    } else {
        v16 = v14->f0x60_64;
    }
    v17 = *(uint32_u *)&g_147661188;
    v18 = v13 ^ v12;
    v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if (v17 != 0) {
        v20 = *(ptr_u *)&g_147661190;
        v21 = v17 - 1;
        v22 = (uint8_t)v16 & 0x7f;
        v23 = (uint32_t)v16 >> 7;
        for (;;) {
            v24 = v23 & v21;
            v25 = ((char *)(v20)) + (uint64_t)v24 * 8464;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = ((char *)(v25)) + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint64_u *)(((char *)(v28)) + (uint64_t)v30 * 528) == v16) {
                        v19 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v30 | (v24 << 4)) == -1);
                        goto break_b19;
                    }
                    v31 = (v29 - 1) & v29;
                    v29 = v31;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b19:
    if (v15) {
        v32 = 0;
    } else {
        v32 = v14->f0x60_64;
    }
    v33 = sub_142610c70(v32, v18, a2, v19, 1, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
    return v33;
}
