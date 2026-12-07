#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1445538b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14006d200_0 *sub_14006d200(struct s_14006d200_0 *a1, struct s_14006d200_1 *a2, uint64_t a3)
{
    struct s_14006d200_32 *v1;
    uint128_t v2;
    void *v3;

    v1 = (struct s_14006d200_32 *)sub_14006d310(a2->f0x8_64 & 0xfffffffffffffff0, (uint32_t)a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x8_64;
        v2 = VCALL(v3, 2)(v3);
    }
    a1->f0x0_32 = 0;
    sub_144ec2e30(a1, v2);
    return a1;
}

void sub_14006d250(struct s_14006d250_0 *a1)
{
    uint64_t v1;
    uint8_t local_70[24];
    uint64_t local_58;
    uint64_t local_50;

    local_50 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x20_64;
    *(ptr_u *)local_70 = a1;
    *(ptr_u *)&local_70[8] = &local_58;
    *(ptr_u *)&local_70[16] = &local_50;
    local_58 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14006d4b0(local_70, 1);
    }
    sub_14006d4b0(local_70, 0);
    return;
}

int8_t sub_14006d2e0(uint32_t a1, void *a2)
{
    return sub_14006d7f0(a1, a2);
}

int8_t sub_14006d2f0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14006d2f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14006d2f0_32 *)sub_14006bd30(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x25_8 & 0xf;
    }
    return v2;
}

uint64_t sub_14006d310(struct s_14006d310_0 *a1, int32_t a2)
{
    uint32_t v1;
    struct s_1400746e0_0 *v2;
    struct s_14006d310_32 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14006d390(&local_1c, (uint32_t)a2);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v2 != NULL) {
        v3 = (struct s_14006d310_32 *)sub_144f1bf10(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1400746e0(v2, v1, &local_20) != 0) {
                return sub_144ed5cb0(v3->f0x24_32, v3->f0x30_64, local_20);
            }
        }
    }
    return 0;
}

void sub_14006d390(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > -184236237) {
        if (!(a2 == -184236236)) {
            if (a2 != 1704829083) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v1 = 0;
        } else {
            v1 = 2;
        }
    } else if (a2 == -1824554157) {
        v1 = 3;
    } else {
        if (a2 != -1252093671) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v1 = 1;
    }
    v2 = *(uint32_u *)(g_146546170 + (v1 << 2));
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14006d3e0(uint64_t a1)
{
    uint32_t v1;
    struct s_14006d3e0_32 *v2;
    float v3, v4;
    bool v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_14006d3e0_32 *)sub_14006d460(v1);
    v3 = *(float_u *)(sub_144e2a320(v1) + 420);
    if (v2 != NULL) {
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3) > 1e-6f) {
            return;
        }
        v4 = v2->f0x28_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v5) {
            return;
        }
    }
    return;
}

void *sub_14006d460(uint32_t a1)
{
    uint16_t v1;
    struct s_14006d460_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 3) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x38_64 + v2->f0x30_64);
        }
    }
    return NULL;
}

void sub_14006d4b0(struct s_14006d4b0_0 *a1, uint8_t a2)
{
    struct s_14006d4b0_32 *v1;
    uint32_t v2, v7, v13, v38, v39, v43;
    struct s_14006d4b0_33 *v3;
    void *v4, *v8, *v9, *v12, *v16, *v18, *v26, *v29;
    uint8_t v5, v19, v20, v21, v22, v23, v24, v25, v28, v35, v36, v42, v45;
    struct s_14006d4b0_34 *v6;
    struct s_140562f00_0 *v10;
    struct s_14006d4b0_35 *v11;
    struct s_14006d4b0_36 *v14;
    struct s_14006d4b0_38 *v15;
    uint64_t v17, v27, v40, v41;
    uint128_t v30, v33, v46, v47;
    float v31;
    int8_t v32;
    bool v34;
    struct s_14006d4b0_37 *v37;
    uint16_t v44;

    v1 = (struct s_14006d4b0_32 *)a1->f0x0_64;
    v2 = v1->f0x6c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14006d4b0_33 *)v1->f0x70_64;
    v4 = (void *)v3 + (uint64_t)v2 * 40;
    do {
        v5 = v3->f0x24_8;
        if (v5 == 64) goto continue_b38;
        if ((uint8_t)((*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)v5 >> 6) << 3)) >> ((uint64_t)v5 & 0x3f)) & 1) != a2) goto continue_b38;
        v6 = (struct s_14006d4b0_34 *)v3->f0x8_64;
        v7 = v6->f0x74_32;
        if (v7 == 0) goto continue_b38;
        v8 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
        v9 = v8 + 156;
        v10 = (struct s_140562f00_0 *)sub_144fcff50(*(uint32_u *)v9);
        if (v10 == NULL) break;
        v11 = (struct s_14006d4b0_35 *)v6->f0x78_64;
        v12 = (void *)v11 + (uint64_t)v7 * 12;
        do {
            v13 = v11->f0x0_32;
            v14 = (struct s_14006d4b0_36 *)sub_140562f00(v10, v13);
            if (v14 == NULL) {
                v15 = (struct s_14006d4b0_38 *)sub_144d9fa60(*(uint32_u *)v9);
                if (v15 == NULL) goto continue_b37;
                v16 = (void *)v15->f0x30_64;
                if (v16 == NULL) goto continue_b37;
                v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
                v18 = v16 + v17;
                v19 = *(uint8_t *)(v18 + 24);
                if (v19 != 30) {
                    v20 = v19;
                } else {
                    v21 = *(uint8_t *)(v18 + 25);
                    if (v21 != 30) {
                        v20 = v21;
                    } else {
                        v22 = *(uint8_t *)(v18 + 26);
                        if (v22 != 30) {
                            v20 = v22;
                        } else {
                            v23 = *(uint8_t *)(v18 + 27);
                            if (v23 != 30) {
                                v20 = v23;
                            } else {
                                v24 = *(uint8_t *)(v18 + 28);
                                if (v24 != 30) {
                                    v20 = v24;
                                } else {
                                    v25 = *(uint8_t *)(v18 + 29);
                                    if (v25 == 30) goto continue_b37;
                                    v20 = v25;
                                }
                            }
                        }
                    }
                }
                v26 = *(ptr_u *)(v16 + ((uint64_t)v20 << 3) + 160);
                if (v26 == NULL) goto continue_b37;
                v27 = (uint64_t)v13 | 0x2deefadd00000000;
                v28 = v3->f0x24_8;
                if (__builtin_expect(!!((*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)v28 >> 6) << 3)) >> ((uint64_t)v28 & 0x3f)) & 1), 1)) {
                    v29 = v26 + 168;
                    __unknown("unlifted vcvtph2ps",   v11->f0x4_16,   &v30);
                    sub_144f82240(v29, v27, v30, 2);
                    v3->f0x25_8 = v3->f0x25_8 | 0x40;
                } else {
                    sub_144f82240(v26 + 168, v27, 0.0, 2);
                    v3->f0x25_8 = v3->f0x25_8 & 0xbf;
                }
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, 0x4e711233)   == 0) goto continue_b37;
                v31 = v14->f0xfc_f32;
                v32 = v3->f0x25_8;
                __unknown("unlifted vcvtph2ps",   v11->f0x8_16,   &v33);
                v34 = v31 > as_f32((uint32_t)v33);
                v35 = (v32 & 0x7f) | (v34 << 7);
                v3->f0x25_8 = v35;
                if (__builtin_expect(!!((v32 > -1) ^ v34), 1)) {
                    v36 = v35;
                } else {
                    v36 = v3->f0x25_8;
                    v1->f0x60_8 = v1->f0x60_8 | 0x40;
                }
                v3->f0x25_8 = (v36 & 0xbf) | (v14->f0x8_8 << 6);
                v38 = v14->f0xc_32;
                v37 = (struct s_14006d4b0_37 *)a1->f0x10_64;
                v39 = v37->f0x4_32;
                v40 = (uint64_t)v39 << 2;
                if (v39 != 0) {
                    v41 = 0;
                    do {
                        if (*(uint32_u *)((void *)v37 + v41 + 8) == v38) goto continue_b37;
                        v41 = v41 + 4;
                    } while (v40 != v41);
                }
                v37->f0x4_32 = v39 + 1;
                *(uint32_u *)((void *)v37 + v40 + 8) = v38;
                v42 = v14->f0x8_8;
                v43 = v14->f0xc_32;
                v44 = v11->f0x4_16;
                v45 = v3->f0x24_8;
                if ((*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)v45 >> 6) << 3)) >> ((uint64_t)v45 & 0x3f)) & 1) {
                    __unknown("unlifted vcvtph2ps",   v11->f0x6_16,   &v46);
                } else if (v43 != 0x9c5e7f37) {
                    v46 = 0;
                } else {
                    if ((v1->f0x62_8 & 1) != 0) goto L_b18;
                    v46 = 0;
                }
                __unknown("unlifted vcvtph2ps",   v44,   &v47);
                sub_1409013e0(v14, v46, v47);
            L_b18:
                if (v43 == 0x9c5e7f37 && v42 == 0 && v14->f0x8_8 == 1) {
                    sub_1445538b0(v8, v14);
                }
            }
        continue_b37:
            v11 = (void *)v11 + 12;
        } while (v11 != v12);
    continue_b38:
        v3 = (void *)v3 + 40;
    } while (v3 != v4);
    return;
}

int8_t sub_14006d7f0(uint32_t a1, void *a2)
{
    bool v1;

    v1 = sub_14006bd30(a1, a2, 0x4033cb99) != 0;
    return v1;
}
