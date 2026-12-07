#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb0540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1409b1760.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140e80f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853610.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/peds/peds_142ad6f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_145ef43a0.h"

void class_1463256c0::vf1()
{
    sub_145bb0550(this->f0x8_32); return;
}

void sub_145bb0550(uint32_t a1)
{
    void *v1, *v2;
    struct s_145bb0550_32 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_1478b0b50;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = ((struct s_145bb0550_32 *)(*(ptr_u *)&g_1478b0b50));
    v4 = v3->f0x40_32;
    v3->f0x40_32 = a1;
    ((struct class_1462f89a0 *)(v3))->sub_145bb05a0(v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void class_1462f89a0::sub_145bb05a0(uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_140d2ff80_0 *v3;

    v1 = this->f0x40_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = *(uint32_u *)&g_14a943768;
        this->f0x44_32 = v2 + (v2 == 0);
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v3 != NULL) {
            sub_140d2ff80(v3, 1, 1, 14);
        }
    } else {
        if (__builtin_expect(!!(((v1 ^ 1) | (a2 ^ 2)) == 0), 0)) {
            sub_145bb06f0(this->f0x34_32, ((void *)(this->f0x38_64)));
            v4 = this->f0x40_32;
        } else {
            v4 = v1;
        }
        if (v4 == 0) {
            this->f0x28_8 = 0;
            sub_145bb06f0(this->f0x34_32, ((void *)(this->f0x38_64)));
            sub_145bb0640(this->f0x34_32, ((void *)(this->f0x38_64)));
            this->f0x34_32 = 0;
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return;
    }
    sub_145bb07c0(); return;
}

void sub_145bb0640(uint32_t a1, void *a2)
{
    struct s_145bb0640_32 *v1;
    uint64_t v2, v3;
    void *v4, *v5, *v9;
    uint32_t v6, v7, v8;
    struct s_145bb0640_33 *v10;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint64_t)a1 << 5;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(a2)) + v3;
        v5 = ((char *)(v4)) + 28;
        if (*(uint8_t *)v5 == 1) {
            v6 = *(uint32_u *)v4;
            if (v6 != 0x1ffff) {
                v7 = v6 & 0x1ffff;
                v8 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2));
                if (__builtin_expect(!!((~v8 & v1->f0x30_32) == 0), 0)) {
                    if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v9 = (void *)v1->f0x0_64;
                        if (v9 != NULL) {
                            v10 = (struct s_145bb0640_33 *)sub_1450572a0(*(uint32_u *)(((char *)(v9)) + v7 * v1->f0x8_32 + 156));
                            if (v10 != NULL) {
                                v10->f0x94_32 = *(uint32_u *)(((char *)(v4)) + 24);
                                *(uint8_t *)v5 = 0;
                            }
                        }
                    }
                }
            }
        }
        v3 = v3 + 32;
        if (v2 == v3) break;
    }
    return;
}

void sub_145bb06f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v8;
    uint32_t v4, v6, v7, v10, v12;
    struct s_145bb06f0_32 *v5;
    struct s_145bb06f0_33 *v9;
    struct s_14053f6a0_1 *v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a1 << 5;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint32_u *)v3;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if (__builtin_expect(!!((v7 & 0x7fe0000) == (v4 & 0xfffe0000)), 0)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (struct s_145bb06f0_33 *)sub_145049640(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                        if (v9 != NULL) {
                            v11 = (struct s_14053f6a0_1 *)v9->f0x140_64;
                            v10 = v9->f0x13c_32;
                            v12 = *(uint32_u *)(((char *)(v3)) + 16);
                            if (sub_14053f6a0(v10, v11, v12) != 0) {
                                sub_145ef43a0(v10, v11, v12);
                            }
                        }
                    }
                }
            }
        }
        v2 = v2 + 32;
        if (v1 == v2) break;
    }
    return;
}

void sub_145bb07c0(void)
{
    struct s_145bb07c0_32 *v1;
    uint32_t v2, v16;
    struct s_145bb07c0_33 *v3;
    struct s_145bb07c0_34 *v4;
    struct s_145bb07c0_35 *v5;
    uint128_t v6, v7, v8;
    float v9, v10;
    uint64_t v11, v12, v17;
    struct s_145bb07c0_36 *v13;
    uint8_t v14;
    struct s_145bb07c0_37 *v15;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[284];
    uint8_t local_d8[20];

    v1 = ((struct s_14016a970_34 *)(*(ptr_u *)&g_14a94b7a8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x138_32;
    }
    v3 = (struct s_145bb07c0_33 *)sub_145168730(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_145bb07c0_34 *)sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64)));
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 == NULL) {
        return;
    }
    if ((v4->f0xe8_8 & 2) != 0) {
        return;
    }
    local_218 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_218, local_1f8);
    local_228 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_228, &local_208);
    v6 = v_fsub32x4(*(uint128_t *)local_1f8, local_208);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    if (!(100.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))))) {
        return;
    }
    v11 = ((uint64_t)(sub_140a60af0(v4, 8)));
    if (v11 == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9e610(((struct s_1402246e0_0 *)(local_1f8)), 0xf85dd899);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, "BUDDY_MISSION_REACT_DRIVING_WRONG_DIRECTION",   &v12);
    *(uint32_u *)&local_d8[16] = v12;
    v13 = (struct s_145bb07c0_36 *)sub_140c18350(v2);
    if (v13 != NULL) {
        *(uint32_u *)&local_1f8[280] = v13->f0x4_32;
    }
    *(uint32_u *)&local_1f8[140] = 0;
    *(uint32_u *)&local_1f8[148] = 1;
    *(uint32_u *)&local_1f8[176] = 1;
    v14 = v5->f0x30_8;
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
    v16 = (uint32_t)(((uint64_t)v5 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    sub_140e80f50(((void *)(v11)), local_1f8);
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v17 = *(uint64_u *)&local_1f8[216];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}
