#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1403445f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_140c3b900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2360.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b43e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/animation/animation_1419bf380.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba640.h"
#include "americas/src/sub_story/game/text/text_141be32c0.h"
#include "americas/src/sub_story/game/stats/stats_141d815c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84190.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/peds/peds_142070260.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_142579310.h"
#include "americas/src/sub_story/game/task/ai_1425793f0.h"
#include "americas/src/sub_story/game/script/script_142aff380.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_145446060.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456cf210.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145802f00.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_14594ed70.h"
#include "americas/src/sub_story/game/task/ai_145a0ce90.h"
#include "americas/src/sub_story/game/frontend/aiNavThread.h"
#include "americas/src/sub_story/game/text/text_145a82bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c2fcf0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0bf0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0c10.h"
#include "americas/src/sub_story/game/audio/audio_145cb0c60.h"
#include "americas/src/sub_story/game/audio/audio_145cb0c80.h"
#include "americas/src/sub_story/game/task/ai_145d9e240.h"
#include "americas/src/sub_story/game/task/ai_145d9ec70.h"
#include "americas/src/sub_story/game/task/ai_145eb5a30.h"
#include "americas/src/sub_story/game/task/ai_145eb5a50.h"
#include "americas/src/sub_story/game/task/ai_145ef7220.h"
#include "americas/src/sub_story/game/task/ai_145ef7390.h"
#include "americas/src/sub_story/game/vfx/vfx_145ef7550.h"

void *sub_143a6b410(uint64_t a1)
{
    uint32_t v1;
    struct s_143a6b410_32 *v2;

    v1 = *(uint32_u *)&g_1491ad8c8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_143a6b410_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491ad8c0 + ((a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_64 != a1) {
        v2 = (struct s_143a6b410_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 8;
}

uint64_t sub_143a6b460(struct s_143a6b460_0 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = *(ptr_u *)(a1->f0x0_64 + 24);
    return VCALL(v1, 26)(v1, rdx, a1->f0x8_32);
}

void sub_143a6b480(uint16_t a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_58;
    uint8_t local_48[32];
    uint8_t local_28[32];

    local_58 = 0;
    *(v256_u *)local_28 = *(v256_u *)a3;
    *(v256_u *)local_48 = *(v256_u *)a2;
    sub_140680300(a1, ((struct s_140007b80_0 *)(local_48)), ((struct s_140007b80_0 *)(local_28)), 1, a4, ((uint64_t)(&local_58)));
    return;
}

void sub_143a6b4d0(struct s_143a6b4d0_0 *a1, struct s_143a6b4d0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    struct s_1456cf460_0 *v18;

    v1 = a1->f0x138_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x14_32;
    v3 = (void *)a1->f0x140_64;
    v4 = v1 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) == v2) {
                    v17 = (v10 << 4) | v16;
                    if (__builtin_expect(!!(v17 == -1), 1)) {
                        return;
                    }
                    v18 = ((struct class_146525f30 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24)));
                    if (v18 != NULL) {
                        sub_1456cf460(v18, ((struct s_1400f12f0_0 *)(a2))); return;
                    }
                    return;
                }
                v19 = (v15 - 1) & v15;
                if (v19 == 0) break;
                v15 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

int8_t class_146525f40__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7c9ccc58) | (a2 == 0x8388543c);
}

void *class_146525f40__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8388543c;
    return a2;
}

struct class_146525f40 *class_146525f40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_146525f40::dtor()
{
    struct class_146525f40 *self = this;
    uint32_t v1, v26;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44;
    uint64_t v3, v4, v27, v28;
    struct s_1458356b0_0 *v45;
    struct s_143a6b620_32 *v46, *v47;
    bool v48;
    struct s_143a6b620_33 *v49;
    struct s_143a6b620_34 *v50;
    struct s_143a6b620_35 *v51, *v52;
    struct s_143a6b620_36 *v53, *v54;
    struct s_143a6b620_37 *v55;
    struct s_1458356b0_0 *v56;
    struct s_1458356b0_0 *v57;

    self->vt = ((struct class_146525f40_vtbl *)((void *)&g_146525f40));
    v1 = self->f0x138_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x140_64;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    v21 = ((char *)((void *)self)) + 152;
    self->f0x13c_32 = 0;
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab652a8)), ((struct s_140268ef0_32 *)(v21)));
    v22 = ((char *)((void *)self)) + 192;
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab65328)), ((struct s_140268ef0_32 *)(v22)));
    v23 = ((char *)((void *)self)) + 232;
    sub_142b09150(((struct s_142b09150_0 *)(v23)));
    v24 = ((char *)((void *)self)) + 272;
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab652e8)), ((struct s_140268ef0_32 *)(v24)));
    v25 = (void *)self->f0x140_64;
    v26 = self->f0x138_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 272;
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v29)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v29)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v29)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v29)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v29)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v29)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v29)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v29)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v29)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v29)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v29)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v29)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v29)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v29)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v29)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 272;
        } while (v27 != v28);
        v25 = (void *)self->f0x140_64;
    }
    self->f0x13c_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    self->f0x138_32 = 0;
    self->f0x140_64 = 0;
    v45 = (struct s_1458356b0_0 *)self->f0x130_64;
    if (v45 != NULL) {
        sub_1458356b0(v45, ((struct s_140268ef0_32 *)(v24)));
    }
    v46 = (struct s_143a6b620_32 *)self->f0x108_64;
    if (v46 != NULL) {
        v47 = (struct s_143a6b620_32 *)atomic_cas64((uint64_t)&self->f0x108_64, (uint64_t)v46, 0);
        v48 = v46 == v47;
        if ((uint64_t)v46 == (v48 ? (uint64_t)v46 : (uint64_t)v47)) {
            v49 = (struct s_143a6b620_33 *)v46->f0x18_64;
            for (; v49 != NULL; v49 = ((struct s_143a6b620_33 *)(v49->f0x0_64))) {
                v50 = (struct s_143a6b620_34 *)v49->f0x8_64;
                if (v50 == v23 && (uint64_t)v50 != v49->f0x18_64) {
                    v49->f0x8_64 = v50->f0x10_64;
                    v49->f0x28_8 = v49->f0x28_8 & 0xfe;
                }
            }
            v51 = (struct s_143a6b620_35 *)v46->f0x0_64;
            if (v51 == v23) {
                v46->f0x0_64 = v51->f0x10_64;
                v52 = (struct s_143a6b620_35 *)v46->f0x0_64;
                self->f0xf8_64 = 0;
                if (v52 == NULL) {
                    v46->f0x8_64 = 0;
                } else {
                    v52->f0x18_64 = 0;
                }
            } else {
                v53 = (struct s_143a6b620_36 *)v46->f0x8_64;
                if (v53 == v23) {
                    v46->f0x8_64 = v53->f0x18_64;
                    self->f0x100_64 = 0;
                    v54 = (struct s_143a6b620_36 *)v46->f0x8_64;
                    if (v54 != NULL) {
                        v54->f0x10_64 = 0;
                    }
                } else {
                    v55 = (struct s_143a6b620_37 *)self->f0xf8_64;
                    *(ptr_u *)(self->f0x100_64 + 16) = v55;
                    v55->f0x18_64 = self->f0x100_64;
                    *(uint128_u *)&self->f0xf8_64 = 0;
                }
            }
            v46->f0x10_64 = v46->f0x10_64 - 1;
        }
    }
    v56 = (struct s_1458356b0_0 *)self->f0xe0_64;
    if (__builtin_expect(!!(v56 != NULL), 0)) {
        sub_1458356b0(v56, ((struct s_140268ef0_32 *)(v22)));
    }
    v57 = (struct s_1458356b0_0 *)self->f0xb8_64;
    if (__builtin_expect(!!(v57 != NULL), 0)) {
        sub_1458356b0(v57, ((struct s_140268ef0_32 *)(v21)));
    }
    ((struct class_146321c00 *)((struct class_146321c00 *)self))->dtor(); return;
}

float sub_143a6ba10(void)
{
    return f32_min_x86(*(float_u *)(*(uint64_u *)&g_14a945380 + 136) + -0.02f, 0.18f);
}

void sub_143a6ba30(struct s_143a6ba30_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_143a6ba30_32 *v1;
    struct s_143a6ba30_33 *v2;
    void *v3;
    struct s_143a6ba30_34 *v4;
    int32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;
    int32_t v14;

    v1 = ((struct s_1405bd8b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 3))));
    v2 = ((struct s_1405bd8b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 3))));
    for (;;) {
        if (v2->f0x200_32 == 64) break;
        v3 = (void *)sub_143a6bb60(v1);
        if (v3 == NULL) break;
        sub_143a6bbb0(v2, v3);
    }
    if ((int32_t)v1->f0x200_32 > 0) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8d8));
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, v1);
    }
    v14 = a1->f0x200_32;
    a1->f0x200_32 = v14 - 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v14 << 3) - 8);
    return;
}

void *sub_143a6bb60(struct s_143a6bb60_0 *a1)
{
    int32_t v1;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x200_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v2 = (void *)a1->f0x0_64;
    }
    if (v2 != NULL) {
        v3 = v1 - 1;
        if (v1 >= 2) {
            memmove(a1, ((char *)((void *)a1)) + 8, (uint64_t)v3 << 3);
        }
        a1->f0x200_32 = v3;
    }
    return v2;
}

void sub_143a6bbb0(struct s_143a6bbb0_0 *a1, void *a2)
{
    int32_t v1;
    float v2, v5, v11;
    uint128_t v3, v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v6;

    v1 = a1->f0x200_32;
    if (v1 != 0) {
        v2 = *(float_u *)(*(uint64_u *)&g_14a945380 + 136);
        v3 = sub_143a6ba10();
        v4 = *(uint128_t *)a2;
        v5 = v2 - as_f32((uint32_t)v3);
        v6 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v1 - 1) << 3));
        v7 = v_fsub32x4(v4, *(uint128_u *)v6);
        v8 = (uint128_t)as_u32(v5 * v5);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        v11 = v2 - as_f32((uint32_t)sub_143a6ba10());
        v12 = *(uint128_t *)(((char *)(v6)) + 16);
        v13 = (uint128_t)as_u32(v11 * v11);
        v14 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        v17 = sub_143a6ba10();
        v18 = v_fsub32x4(v4, v12);
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v17));
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
    a1->f0x200_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3)) = a2;
    return;
}

void sub_143a6bce0(struct s_143a6bce0_0 *a1, uint32_t a2)
{
    int64_t v1, v33;
    struct s_143a6bce0_32 *v2;
    uint128_t v3, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32;
    int32_t v4, v6;
    void *v5, *v7;
    uint64_t v10;
    struct s_143a6bce0_33 *v11;
    uint32_t v12;

    v1 = a2;
    v2 = ((struct s_1405bd8b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v1 << 3))));
    v3 = sub_143a6ba10();
    v4 = v2->f0x200_32;
    if (v4 < 1) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)(v4 - 1) << 3));
    }
    v6 = a1->f0x200_32;
    if (v6 < 1) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = 0;
    for (;;) {
        if ((uint64_t)v1 == v10) goto continue_143a6be48;
        v11 = ((struct s_1405bd8b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3))));
        v12 = v11->f0x200_32;
        if (v12 == 64) goto continue_143a6be48;
        v13 = *(uint128_t *)v7;
        v14 = *(uint128_t *)(((char *)(v5)) + 16);
        v15 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)v11)) + ((uint64_t)(v12 - 1) << 3)) + 16);
        v16 = *(uint128_t *)v11->f0x0_64;
        v17 = v_fsub32x4(v15, v13);
        v18 = v_fsub32x4(v16, v13);
        v19 = v_fsub32x4(v15, v14);
        v20 = v_fsub32x4(v16, v14);
        v21 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (((v_fcmp_uge32x4(v29, v31) | v_fcmp_uge32x4(v29, v30) | v_fcmp_uge32x4(v29, v32)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v_fcmp_uge32x4(v29, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_143a6be48;
        } else {
            if (((v_fcmp_uge32x4(v30, v32) | v_fcmp_uge32x4(v30, v31)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(v32, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_uge32x4(v32, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_143a6be48;
                } else {
                    if ((v_fcmp_uge32x4(v31, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_143a6be48;
                    sub_143a6beb0(v2);
                }
                v33 = v1;
                v1 = (uint32_t)v10;
                sub_143a6ba30(a1, v1, v33); return;
            }
            if ((v_fcmp_uge32x4(v30, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_143a6be48;
            sub_143a6beb0(v2);
        }
        v33 = (uint32_t)v10;
        sub_143a6ba30(a1, v1, v33); return;
    continue_143a6be48:
        v10 = v10 + 1;
        if ((uint64_t)v6 == v10) {
            return;
        }
    }
}

void sub_143a6beb0(struct s_143a6beb0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7;
    struct s_143a6beb0_0 *v3;
    void *v6;

    v1 = a1->f0x200_32;
    v2 = (uint32_t)(v1 - 1);
    if (v1 != 1) {
        v3 = a1;
        v4 = (uint64_t)a1 + (v2 << 3) - 8;
        for (;;) {
            v5 = v3->f0x0_64;
            v6 = (void *)(v4 + 8);
            v3->f0x0_64 = *(uint64_u *)v6;
            v3 = ((struct s_1405bd8b0_32 *)(((char *)((void *)v3)) + 8));
            *(uint64_u *)v6 = v5;
            if ((uint64_t)v3 < v4) {
                v4 = v4 - 8;
            } else {
                break;
            }
        }
        if (v1 < 1) {
            return;
        }
    }
    v7 = 0;
    for (;;) {
        sub_1425793f0(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v7 << 3)))));
        v7 = v7 + 1;
        if ((uint32_t)v1 == v7) {
            return;
        }
    }
}

int32_t sub_143a6bf10(struct s_143a6bf10_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    int32_t v2, v40;
    uint64_t v5, v31, v32, v33, v34, v37;
    struct s_143a6bf10_32 *v6;
    int32_t v7, v36;
    void *v9, *v10, *v38, *v39;
    struct s_143a6bf10_33 *v30;
    bool v35;

    v1 = sub_143a6ba10();
    v2 = a1->f0x200_32;
    if (v2 >= 1) {
        v3 = (uint128_t)as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1));
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = 0;
        do {
            v6 = ((struct s_1405bd8b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3))));
            v7 = v6->f0x200_32;
            if (v7 == 64) goto continue_b12;
            v8 = *(uint128_t *)a2;
            v9 = (void *)v6->f0x0_64;
            v10 = ((char *)(a2)) + 16;
            v11 = *(uint128_t *)v10;
            v12 = *(uint128_t *)v9;
            v13 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)(v7 - 1) << 3)) + 16);
            v14 = v_fsub32x4(v13, v8);
            v15 = v_fsub32x4(v13, v11);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fsub32x4(v12, v8);
            v22 = v_fsub32x4(v12, v11);
            v23 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (((v_fcmp_uge32x4(v20, v28) | v_fcmp_uge32x4(v20, v23) | v_fcmp_uge32x4(v20, v29)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_uge32x4(v20, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
            } else {
                if (((v_fcmp_uge32x4(v23, v29) | v_fcmp_uge32x4(v23, v28)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((v_fcmp_uge32x4(v29, v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        if ((v_fcmp_uge32x4(v29, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
                    } else {
                        if ((v_fcmp_uge32x4(v28, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
                        *(uint128_t *)v10 = v_shuffle32x4(v8, v11, 0, 1, 2, 7);
                        *(uint128_t *)a2 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
                    }
                    sub_143a6c1a0(v6, a2, v9, v11);
                    return v5;
                }
                if ((v_fcmp_uge32x4(v23, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
                *(uint128_t *)v10 = v_shuffle32x4(v8, v11, 0, 1, 2, 7);
                *(uint128_t *)a2 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
            }
            sub_143a6bbb0(v6, a2);
            return v5;
        continue_b12:
            v5 = v5 + 1;
        } while ((uint64_t)v2 != v5);
        if (v2 == 64) {
            return 0xffffffff;
        }
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8d8));
    if (v30->f0xc_32 == v30->f0x10_32) {
        return 0xffffffff;
    }
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0xfffffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0xffffff) | (v31 & 0xffffffff00000000);
        v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 == v34) {
            v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            v37 = v30->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
            v38 = (void *)v30->f0x0_64;
            if (v38 == NULL) break;
            v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v39);
            }
            *(uint32_u *)(((char *)(v39)) + 512) = 0;
            sub_143a6bbb0(((struct s_1405bd8b0_32 *)(v39)), a2);
            v40 = a1->f0x200_32;
            a1->f0x200_32 = v40 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v40 << 3)) = v39;
            return (int64_t)v40;
        }
        v31 = v35 ? v31 : v34;
    }
    __trap("bp");
}

void sub_143a6c1a0(struct s_143a6c1a0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t ymm3h;
    int32_t v1;
    float v2, v5, v11;
    uint128_t v3, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v30, v32, v33;
    void *v4, *v27;
    v256_t v22, v24, v25, v29, v31;
    uint64_t v23, v26, v28;

    v1 = a1->f0x200_32;
    if (v1 != 0) {
        v2 = *(float_u *)(*(uint64_u *)&g_14a945380 + 136);
        v3 = sub_143a6ba10();
        v4 = (void *)a1->f0x0_64;
        v5 = v2 - as_f32((uint32_t)v3);
        v6 = *(uint128_t *)v4;
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_fsub32x4(*(uint128_t *)a2, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return;
        }
        v11 = v2 - as_f32((uint32_t)sub_143a6ba10());
        v12 = *(uint128_t *)(((char *)(a2)) + 16);
        v13 = v_fsub32x4(v12, *(uint128_u *)(((char *)(v4)) + 16));
        v14 = (uint128_t)as_u32(v11 * v11);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        v17 = sub_143a6ba10();
        v18 = v_fsub32x4(v12, v6);
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v17));
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        if (v1 >= 1) {
            v22 = concat256_128(ymm3h, a4);
            v23 = (uint32_t)(v1 + 3) & 0xfffffffc;
            v24 = zext256_64((uint64_t)(uint32_t)v1 - 1);
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v26 = 0;
            v27 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 3) - 24;
            do {
                v28 = v26 + 4;
                v29 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25), v_eq32x8(v22, v22));
                v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                v31 = v_sext32to64x4(v_shuffle32x4(v30, v30, 3, 2, 1, 0));
                __unknown("unlifted vpmaskmovq mem=read",   v27,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
                __unknown("unlifted vpmaskmovq mem=rw",   v27,   trunc128_256(v31),   v33,   extract128_256(v31, 128),   v32);
                v26 = v28;
                v27 = ((char *)(v27)) - 32;
            } while (v23 != v26);
        }
    }
    a1->f0x200_32 = v1 + 1;
    a1->f0x0_64 = (uint64_t)a2;
    return;
}

void sub_143a6c350(struct s_143a6c350_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x200_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            *(uint128_t *)(((char *)(a2)) + (v3 << 1)) = *(uint128_t *)*(uint64_u *)(((char *)((void *)a1)) + v3);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    *(uint128_t *)(((char *)(a2)) + ((int64_t)v1 << 4)) = *(uint128_t *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v1 - 1) << 3)) + 16);
    return;
}

void sub_143a6c3a0(struct s_143a6c3a0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    int64_t v3;

    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = 0;
    v3 = 0;
    do {
        v4 = sub_143a6bf10(((struct s_140198c50_33 *)(v1)), ((void *)(a1->f0x0_64 + v2)));
        if ((int32_t)v4 >= 0) {
            sub_143a6bce0(((struct s_140198c50_33 *)(v1)), (uint32_t)v4);
        }
        v3 = v3 + 1;
        v2 = v2 + 48;
    } while (v3 < (int32_t)a1->f0x8_32);
    return;
}

void sub_143a6c400(void)
{
    struct s_143a6c470_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = ((struct s_1410c9e70_0 *)(*(ptr_u *)&g_14a945380));
    if (v1 != NULL) {
        sub_143a6c470(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8d8));
    *(uint64_u *)&g_14a945380 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_1491ad8d8 = 0;
    return;
}

void sub_143a6c470(struct s_143a6c470_0 *a1)
{
    uint64_t v1, v2, v3, v6, v8;
    void *v4, *v5, *v7;
    struct s_1450cb0e0_0 *v9;

    sub_1410c9fa0(a1);
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = (void *)a1->f0x70_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) - 16;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        sub_140108890(v5); return;
    }
    v7 = ((char *)(v4)) + v6 * 720 - 168;
    v8 = v6 * 0xfffffffffffffd30;
    do {
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, v7);
        }
        *(uint64_u *)v7 = 0;
        sub_1410ca660(((struct s_140198c50_33 *)(((char *)(v7)) - 536)));
        v7 = ((char *)(v7)) - 720;
        v8 = v8 + 720;
    } while (v8 != 0);
    sub_140108890(v5); return;
}

void sub_143a6c530(struct s_143a6c530_0 *a1, void *a2, uint32_t a3, struct s_143a6c530_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v2, v3, v4, v13;
    uint32_t v5, v15;
    uint64_t v6, v8, v9, v16, v17, v18, v22, v24, v25, v27, v29, v38, v41;
    bool v7;
    void *v10, *v11, *v14, *v19, *v21, *v23, *v26, *v30, *v42;
    v256_t v12, v20, v37;
    uint128_t v28, v31, v32, v33, v34, v35, v36;
    struct s_143a6c530_32 *v39;
    struct s_1410ca5d0_0 *v40;
    uint8_t local_98[48];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a4->f0x8_32 + a3;
    v2 = (uint32_t)sub_1403fb850(a1);
    v3 = a1->f0xc0_32;
    *(ptr_u *)&local_98[16] = a1;
    v4 = v3 < v2 ? v3 : v2;
    v5 = v1 < v4 ? v1 : v4;
    v6 = ((int64_t)(int32_t)v5 << 4) + ((int64_t)(int32_t)v5 << 5);
    __chkstk();
    *(ptr_u *)&local_98[40] = ((char *)((void *)local_98)) - v6;
    v7 = (int32_t)a3 < 1;
    if (v7 || v5 == 0) {
        v8 = 0;
    } else {
        v9 = a3 < v5 ? a3 : v5;
        v10 = a2;
        v8 = 0;
        v11 = *(ptr_u *)&local_98[40];
        do {
            v12 = *(v256_u *)v10;
            v8 = v8 + 1;
            *(v256_u *)(((char *)(v11)) + 16) = *(v256_u *)(((char *)(v10)) + 16);
            *(v256_u *)v11 = v12;
            v10 = ((char *)(v10)) + 48;
            v11 = ((char *)(v11)) + 48;
        } while (v9 != v8);
    }
    v13 = a4->f0x8_32;
    *(uint64_u *)&local_98[32] = v13;
    *(ptr_u *)&local_98[8] = a4;
    if (v13 >= 1) {
        if ((uint32_t)v8 < v5) {
            if (v7) {
                v8 = (uint32_t)v8;
                v15 = a4->f0x230_32;
                v14 = (void *)a4->f0x0_64;
                v16 = *(uint64_u *)&local_98[40] + v8 * 48;
                v17 = 0;
                v18 = 1;
                do {
                    v19 = ((char *)(v14)) + v17;
                    if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v19)) + 28)) >= v15) break;
                    v8 = v8 + 1;
                    v20 = *(v256_u *)v19;
                    v21 = (void *)(v16 + v17);
                    *(v256_u *)(((char *)(v21)) + 16) = *(v256_u *)(((char *)(v19)) + 16);
                    *(v256_u *)v21 = v20;
                    if (v18 >= *(uint64_u *)&local_98[32]) break;
                    v17 = v17 + 48;
                    v18 = v18 + 1;
                } while (v8 < v5);
            } else {
                v22 = a3;
                v23 = (void *)a4->f0x0_64;
                v24 = (v22 << 4) + (v22 << 5);
                *(uint32_u *)&local_98[28] = a4->f0x230_32;
                v25 = 0;
                for (;;) {
                    v26 = ((char *)(v23)) + v25 * 48;
                    v27 = sub_144dc06c0(*(uint32_u *)(((char *)(v26)) + 28));
                    if ((uint32_t)v27 >= *(uint32_u *)&local_98[28]) break;
                    v28 = *(uint128_t *)v26;
                    v29 = 0;
                    for (;;) {
                        v30 = ((char *)(a2)) + v29;
                        v31 = v_fsub32x4(v28, *(uint128_u *)v30);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v34 = v_fsub32x4(*(uint128_t *)(((char *)(v26)) + 16), *(uint128_u *)(((char *)(v30)) + 16));
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        }
                        v29 = v29 + 48;
                        if (v24 == v29) {
                            v37 = *(v256_u *)v26;
                            v38 = *(uint64_u *)&local_98[40] + (uint64_t)(uint32_t)v8 * 48;
                            *(v256_u *)(v38 + 16) = *(v256_u *)(((char *)(v26)) + 16);
                            *(v256_u *)v38 = v37;
                            v8 = (uint32_t)v8 + 1;
                            break;
                        }
                    }
                    v25 = v25 + 1;
                    if (v25 >= *(uint64_u *)&local_98[32]) break;
                    if ((uint32_t)v8 >= v5) break;
                }
            }
        }
    }
    v39 = ((struct s_1410ca610_1 *)(*(ptr_u *)&local_98[8]));
    v40 = ((struct s_1410c9e70_0 *)(*(ptr_u *)&local_98[16]));
    if (*(int32_u *)&local_98[32] >= 1) {
        sub_1410ca610(v40, v39);
    }
    if ((uint32_t)v8 != 0) {
        v41 = (uint32_t)v8;
        v42 = (void *)sub_1410ca5d0(v40, (uint32_t)v8);
        if (v42 != NULL) {
            v39->f0x0_64 = (uint64_t)v42;
            v39->f0x8_32 = v8;
            memcpy(v42, ((void *)(*(uint64_u *)&local_98[40])), (v41 << 4) + (v41 << 5));
            if (v39->f0xc_8 == 1) {
                sub_143a6c3a0(v39); return;
            }
        }
    }
    return;
}

void sub_143a6c810(void)
{
    uint128_t xmm7;
    struct class_1465261c0 *v1;
    uint64_t v2, v6, v7, v8, v11, v15, v37, v47, v57, v61, v64, v67, v93, v95, v98, v100, v103, v105,
        v108, v111, v113, v116, v119, v122, v124, v127, v130, v133, v136;
    struct s_141d84190_0 *v3;
    void *v4, *v16, *v23, *v38, *v46, *v48, *v58, *v62, *v65, *v68;
    uint32_t v5, v9, v10, v97, v102, v107, v110, v115, v118, v121, v126, v129, v132, v135, v138;
    struct class_1465263e0 *v12;
    uint128_t v13, v14, v19, v20, v28, v29, v33, v34, v42, v43, v51, v52, v70, v71, v75, v76, v80, v81,
        v85, v86;
    v256_t v17, v18, v21, v22, v30, v31, v35, v36, v44, v45, v53, v54, v55, v56, v59, v60, v63, v66, v72,
        v73, v77, v78, v82, v83, v87, v88;
    struct class_146526470 *v24;
    struct class_1465264e0 *v25;
    struct class_146526550 *v26;
    struct class_1465265c0 *v27;
    struct class_146526650 *v32;
    struct class_1465266e0 *v39;
    struct class_146526770 *v40;
    struct class_146526800 *v41;
    struct class_146526870 *v49;
    struct class_146526900 *v50;
    struct class_146526970 *v69;
    struct class_1465269e0 *v74;
    struct class_146526a50 *v79;
    struct class_146526ac0 *v84;
    struct class_146526b30 *v89;
    struct class_146526bc0 *v90;
    struct class_146526c30 *v91;
    struct class_1465263e0 *v92;
    struct class_146526470 *v94;
    struct class_1465264e0 *v96;
    struct class_146526550 *v99;
    struct class_1465265c0 *v101;
    struct class_146526650 *v104;
    struct class_1465266e0 *v106;
    struct class_146526770 *v109;
    struct class_146526800 *v112;
    struct class_146526870 *v114;
    struct class_146526900 *v117;
    struct class_146526970 *v120;
    struct class_1465269e0 *v123;
    struct class_146526a50 *v125;
    struct class_146526ac0 *v128;
    struct class_146526b30 *v131;
    struct class_146526bc0 *v134;
    struct class_146526c30 *v137;
    struct class_1465262a8 *v139;
    struct s_145a29cf0_0 *v140;
    struct s_145a29cf0_0 *v141;
    struct s_145a29cf0_0 *v142;
    struct s_145a29cf0_0 *v143;
    struct s_145a29cf0_0 *v144;
    struct s_145a29cf0_0 *v145;
    struct s_145a29cf0_0 *v146;
    struct s_145a29cf0_0 *v147;

    sub_145cb0c60();
    if (*(uint64_u *)&g_14924f9a0 == 0) {
        v1 = (struct class_1465261c0 *)sub_144f97130(0x8550);
        if (v1 != NULL) {
            ((struct class_1465261c0 *)(v1))->ctor();
        }
        *(ptr_u *)&g_14924f9a0 = v1;
    }
    *(ptr_u *)&g_1491f9010 = (void *)&g_146842f48;
    sub_142573400();
    v2 = *(uint64_u *)&g_14a9e8898;
    *(uint8_t *)&g_1491c1bc8 = 1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    sub_145c2fcf0();
    sub_145a82bf0();
    if (*(uint64_u *)&g_14ab7f678 == 0) {
        v3 = (struct s_141d84190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x14ed0, 16);
        if (v3 != NULL) {
            sub_141d84190(v3);
        }
        *(ptr_u *)&g_14ab7f678 = v3;
    }
    v4 = *(ptr_u *)&g_149df79c8;
    v5 = *(uint32_u *)&g_149df79c4;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            if (*(uint64_u *)(((char *)(v4)) + v7) == (uint64_t)sub_143a6e340) goto L_b21;
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    if (v5 != *(uint32_u *)&g_149df79c0) {
        v8 = v5;
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = *(uint32_u *)&g_149df79c4;
        if (v10 != 0) {
            memcpy(v4, ((void *)(*(uint64_u *)&g_149df79c8)), (uint64_t)v10 << 3);
        }
        v11 = *(uint64_u *)&g_149df79c8;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_149df79c8 = v4;
        *(uint32_u *)&g_149df79c0 = v9;
        v8 = *(uint32_u *)&g_149df79c4;
    }
    *(uint32_u *)&g_149df79c4 = (uint32_t)v8 + 1;
    *(ptr_u *)(((char *)(v4)) + (v8 << 3)) = (void *)sub_143a6e340;
L_b21:
    v12 = (struct class_1465263e0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(0x1bc430,   &v13,   &v14);
    if (v12 != NULL) {
        v12->f0x8_64 = 0;
        v12->f0x10_32 = 0;
        v12->vt = ((struct class_1465263e0_vtbl *)((void *)&g_1465263e0));
        v15 = 32;
        do {
            v16 = ((char *)((void *)v12)) + v15;
            v17 = concat256_128(v13, v14);
            v18 = v_eq32x8(v17, v17);
            *(uint32_u *)(((char *)(v16)) + 40) = 0;
            *(v256_u *)(((char *)(v16)) + 56) = v18;
            *(v256_u *)(((char *)(v16)) + 88) = v18;
            *(v256_u *)(((char *)(v16)) + 120) = v18;
            *(v256_u *)(((char *)(v16)) + 152) = v18;
            *(uint64_u *)(((char *)(v16)) + 184) = 0x1ffff0001ffff;
            *(uint16_u *)(((char *)(v16)) + 204) = 0;
            *(uint8_t *)(((char *)(v16)) + 206) = 0;
            *(ptr_u *)v16 = (void *)&g_146526450;
            *(uint64_u *)(((char *)(v16)) + 424) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v16)) + 432) = 0;
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 2704)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 2800)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 2896)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 2992)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3088)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3184)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3280)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3376)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3472)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3568)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3664)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3760)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3856)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 3952)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4048)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4144)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4240)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4336)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4432)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4528)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4624)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4720)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4816)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 4912)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5008)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5104)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5200)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5296)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5392)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5488)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v16)) + 5584)));
            ((struct s_1454cd600_0 * (*)(FD_ANYARGS))sub_1454cd600)(((char *)(v16)) + 5680,   &v19,   &v20);
            v21 = concat256_128(v19, v20);
            v22 = v_eq32x8(v21, v21);
            *(uint16_u *)(((char *)(v16)) + 6102) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 5808) = 0;
            *(uint64_u *)(((char *)(v16)) + 6080) = 0;
            *(uint8_t *)(((char *)(v16)) + 6100) = 0;
            *(uint16_u *)(((char *)(v16)) + 6438) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 6144) = 0;
            *(uint64_u *)(((char *)(v16)) + 6416) = 0;
            *(uint8_t *)(((char *)(v16)) + 6436) = 0;
            *(uint16_u *)(((char *)(v16)) + 6774) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 6480) = 0;
            *(uint64_u *)(((char *)(v16)) + 6752) = 0;
            *(uint8_t *)(((char *)(v16)) + 6772) = 0;
            *(uint16_u *)(((char *)(v16)) + 7110) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 6816) = 0;
            *(uint64_u *)(((char *)(v16)) + 7088) = 0;
            *(uint8_t *)(((char *)(v16)) + 7108) = 0;
            *(uint16_u *)(((char *)(v16)) + 7446) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 7152) = 0;
            *(uint64_u *)(((char *)(v16)) + 7424) = 0;
            *(uint8_t *)(((char *)(v16)) + 7444) = 0;
            *(uint16_u *)(((char *)(v16)) + 7782) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 7488) = 0;
            *(uint64_u *)(((char *)(v16)) + 7760) = 0;
            *(uint8_t *)(((char *)(v16)) + 7780) = 0;
            *(uint16_u *)(((char *)(v16)) + 8118) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 7824) = 0;
            *(uint64_u *)(((char *)(v16)) + 8096) = 0;
            *(uint8_t *)(((char *)(v16)) + 8116) = 0;
            *(uint16_u *)(((char *)(v16)) + 8454) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 8160) = 0;
            *(uint64_u *)(((char *)(v16)) + 8432) = 0;
            *(uint8_t *)(((char *)(v16)) + 8452) = 0;
            *(uint16_u *)(((char *)(v16)) + 8790) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 8496) = 0;
            *(uint64_u *)(((char *)(v16)) + 8768) = 0;
            *(uint8_t *)(((char *)(v16)) + 8788) = 0;
            *(uint16_u *)(((char *)(v16)) + 9126) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 8832) = 0;
            *(uint64_u *)(((char *)(v16)) + 9104) = 0;
            *(uint8_t *)(((char *)(v16)) + 9124) = 0;
            *(uint16_u *)(((char *)(v16)) + 9462) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 9168) = 0;
            *(uint64_u *)(((char *)(v16)) + 9440) = 0;
            *(uint8_t *)(((char *)(v16)) + 9460) = 0;
            *(uint16_u *)(((char *)(v16)) + 9798) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 9504) = 0;
            *(uint64_u *)(((char *)(v16)) + 9776) = 0;
            *(uint8_t *)(((char *)(v16)) + 9796) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x2796) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 9840) = 0;
            *(uint64_u *)(((char *)(v16)) + 0x2780) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x2794) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x28e6) = 0xffff;
            *(uint128_t *)(((char *)(v16)) + 0x27c0) = 0;
            *(uint64_u *)(((char *)(v16)) + 0x28d0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x28e4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x2a36) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x2a24) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x2910) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x2a20) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x2a34) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x2b86) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x2b74) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x2a60) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x2b70) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x2b84) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x2cd6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x2cc4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x2bb0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x2cc0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x2cd4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x2e26) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x2e14) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x2d00) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x2e10) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x2e24) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x2f76) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x2f64) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x2e50) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x2f60) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x2f74) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x30c6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x30b4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x2fa0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x30b0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x30c4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3216) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3204) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x30f0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3200) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3214) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3366) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3354) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3240) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3350) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3364) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x34b6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x34a4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3390) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x34a0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x34b4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3606) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x35f4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x34e0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x35f0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3604) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3756) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3744) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3630) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3740) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3754) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x38a6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3894) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3780) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3890) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x38a4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x39f6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x39e4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x38d0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x39e0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x39f4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3b46) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3b34) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3a20) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3b30) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3b44) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3c96) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3c84) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3b70) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3c80) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3c94) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3de6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3dd4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3cc0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3dd0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3de4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x3f36) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x3f24) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3e10) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x3f20) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x3f34) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4086) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4074) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x3f60) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4070) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4084) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x41d6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x41c4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x40b0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x41c0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x41d4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4326) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4314) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4200) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4310) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4324) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4476) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4464) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4350) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4460) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4474) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x45c6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x45b4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x44a0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x45b0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x45c4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4716) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4704) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x45f0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4700) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4714) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4866) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4854) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4740) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4850) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4864) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x49b6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x49a4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4890) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x49a0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x49b4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4b06) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4af4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x49e0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4af0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4b04) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4c56) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4c44) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4b30) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4c40) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4c54) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4da6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4d94) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4c80) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4d90) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4da4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x4ef6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x4ee4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4dd0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x4ee0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x4ef4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x5046) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x5034) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x4f20) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x5030) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x5044) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x5196) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x5184) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x5070) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x5180) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x5194) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x52e6) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x52d4) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x51c0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x52d0) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x52e4) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x5436) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x5424) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x5310) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x5420) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x5434) = 0;
            *(uint16_u *)(((char *)(v16)) + 0x5586) = 0xffff;
            *(uint32_u *)(((char *)(v16)) + 0x5574) = 0;
            *(uint128_t *)(((char *)(v16)) + 0x5460) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x5570) = 0;
            *(uint8_t *)(((char *)(v16)) + 0x5584) = 0;
            *(uint128_u *)(((char *)(v16)) + 0x55a4) = v_eq32x4(xmm7, xmm7);
            *(uint32_u *)(((char *)(v16)) + 0x6460) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x64b0) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x6540) = 0;
            *(v256_u *)(((char *)(v16)) + 0x65b4) = v22;
            *(v256_u *)(((char *)(v16)) + 0x6594) = v22;
            *(v256_u *)(((char *)(v16)) + 0x6574) = v22;
            *(v256_u *)(((char *)(v16)) + 0x6554) = v22;
            v23 = ((char *)(v16)) + 0x6550;
            *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xfffffc00) + 1;
            *(uint32_u *)(((char *)(v16)) + 0x65d4) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x6e10) = 0;
            *(uint32_u *)(((char *)(v16)) + 0x6f08) = 0x1ffff;
            *(ptr_u *)v16 = (void *)&g_146526430;
            v15 = v15 + 0x6f10;
            v14 = trunc128_256(v22);
            v13 = extract128_256(v22, 128);
        } while (v15 != 0x1bc420);
        v12->f0x18_32 = 0;
        *(uint8_t *)((uint64_t)v12 + 0x1bc420) = 0;
    }
    *(ptr_u *)&g_1491f9020 = v12;
    v24 = (struct class_146526470 *)sub_144f97130(0x19030);
    if (v24 != NULL) {
        ((struct class_146526470 *)(v24))->ctor();
    }
    *(ptr_u *)&g_1491f9028 = v24;
    v25 = (struct class_1465264e0 *)sub_144f97130(0x3d30);
    if (v25 != NULL) {
        ((struct class_1465264e0 *)(v25))->ctor();
    }
    *(ptr_u *)&g_1491f9030 = v25;
    v26 = (struct class_146526550 *)sub_144f97130(0x688b0);
    if (v26 != NULL) {
        ((struct class_146526550 *)(v26))->ctor();
    }
    *(ptr_u *)&g_1491f9038 = v26;
    v27 = (struct class_1465265c0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(6000,   &v28,   &v29);
    if (v27 != NULL) {
        v30 = concat256_128(v28, v29);
        v31 = v_eq32x8(v30, v30);
        v27->f0x8_64 = 0;
        v27->f0x10_32 = 0;
        v27->vt = ((struct class_1465265c0_vtbl *)((void *)&g_1465265c0));
        v27->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 88) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 120) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 152) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 184) = v31;
        v27->f0xd8_64 = 0x1ffff0001ffff;
        v27->f0xec_16 = 0;
        v27->f0xee_8 = 0;
        v27->f0x5d0_32 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 328) = 0;
        v27->f0x158_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 376) = 0;
        v27->f0x188_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 424) = 0;
        v27->f0x1b8_64 = 0;
        v27->f0x20_64 = (uint64_t)&g_146526610;
        v27->f0x618_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 1576) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 1608) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 1640) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 1672) = v31;
        v27->f0x6a8_64 = 0x1ffff0001ffff;
        v27->f0x6bc_16 = 0;
        v27->f0x6be_8 = 0;
        v27->f0xba0_32 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 1816) = 0;
        v27->f0x728_64 = 0;
        v27->f0x758_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 1864) = 0;
        v27->f0x788_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 1912) = 0;
        v27->f0x5f0_64 = (uint64_t)&g_146526610;
        v27->f0xbe8_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 3160) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 3128) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 3096) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 3064) = v31;
        v27->f0xc78_64 = 0x1ffff0001ffff;
        v27->f0xc8c_16 = 0;
        v27->f0xc8e_8 = 0;
        v27->f0x1170_32 = 0;
        v27->f0xcf8_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 3304) = 0;
        v27->f0xd28_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 3352) = 0;
        v27->f0xd58_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 3400) = 0;
        v27->f0xbc0_64 = (uint64_t)&g_146526610;
        v27->f0x11b8_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 4648) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 4616) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 4584) = v31;
        *(v256_u *)(((char *)((void *)v27)) + 4552) = v31;
        v27->f0x1248_64 = 0x1ffff0001ffff;
        v27->f0x125c_16 = 0;
        v27->f0x125e_8 = 0;
        v27->f0x1740_32 = 0;
        v27->f0x12c8_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 4792) = 0;
        v27->f0x12f8_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 4840) = 0;
        v27->f0x1328_64 = 0;
        *(uint128_u *)(((char *)((void *)v27)) + 4888) = 0;
        v27->f0x1190_64 = (uint64_t)&g_146526610;
        v27->f0x18_32 = 0;
        v27->f0x1760_8 = 0;
    }
    *(ptr_u *)&g_1491f9040 = v27;
    v32 = (struct class_146526650 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(0xc230,   &v33,   &v34);
    if (v32 != NULL) {
        v32->f0x8_64 = 0;
        v32->f0x10_32 = 0;
        v35 = concat256_128(v33, v34);
        v36 = v_eq32x8(v35, v35);
        v32->vt = ((struct class_146526650_vtbl *)((void *)&g_146526650));
        v37 = 1528;
        do {
            v38 = ((char *)((void *)v32)) + v37;
            *(uint32_u *)(((char *)(v38)) - 1456) = 0;
            *(v256_u *)(((char *)(v38)) - 1440) = v36;
            *(v256_u *)(((char *)(v38)) - 1408) = v36;
            *(v256_u *)(((char *)(v38)) - 1376) = v36;
            *(v256_u *)(((char *)(v38)) - 1344) = v36;
            *(uint64_u *)(((char *)(v38)) - 1312) = 0x1ffff0001ffff;
            *(uint16_u *)(((char *)(v38)) - 1292) = 0;
            *(uint8_t *)(((char *)(v38)) - 1290) = 0;
            *(uint32_u *)(((char *)(v38)) - 1288) = 0x1ffff;
            *(uint64_u *)(((char *)(v38)) - 1112) = 0;
            *(uint32_u *)(((char *)(v38)) - 1104) = 0;
            *(v256_u *)(((char *)(v38)) - 1096) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v38)) - 1064) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v38)) - 984) = 0x1ffff;
            *(uint64_u *)(((char *)(v38)) - 968) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 960) = 0;
            *(uint64_u *)(((char *)(v38)) - 904) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 896) = 0;
            *(uint64_u *)(((char *)(v38)) - 840) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 832) = 0;
            *(uint64_u *)(((char *)(v38)) - 776) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 768) = 0;
            *(uint64_u *)(((char *)(v38)) - 712) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 704) = 0;
            *(uint64_u *)(((char *)(v38)) - 648) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 640) = 0;
            *(uint64_u *)(((char *)(v38)) - 584) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 576) = 0;
            *(uint64_u *)(((char *)(v38)) - 520) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 512) = 0;
            *(uint64_u *)(((char *)(v38)) - 456) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 448) = 0;
            *(uint64_u *)(((char *)(v38)) - 392) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 384) = 0;
            *(uint64_u *)(((char *)(v38)) - 328) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 320) = 0;
            *(uint64_u *)(((char *)(v38)) - 264) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 256) = 0;
            *(uint64_u *)(((char *)(v38)) - 200) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 192) = 0;
            *(uint64_u *)(((char *)(v38)) - 136) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 128) = 0;
            *(uint64_u *)(((char *)(v38)) - 72) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v38)) - 64) = 0;
            *(uint64_u *)(((char *)(v38)) - 8) = 0xffffffffffff;
            *(uint32_u *)v38 = 0;
            *(ptr_u *)(((char *)(v38)) - 1496) = (void *)&g_1465266a0;
            v37 = v37 + 1552;
        } while (v37 != 0xc7f8);
        v32->f0x18_32 = 0;
        v32->f0xc220_8 = 0;
    }
    *(ptr_u *)&g_1491f9048 = v32;
    v39 = (struct class_1465266e0 *)sub_144f97130(1136);
    if (v39 != NULL) {
        ((struct class_1465266e0 *)(v39))->ctor();
    }
    *(ptr_u *)&g_1491f9050 = v39;
    v40 = (struct class_146526770 *)sub_144f97130(0x8a30);
    if (v40 != NULL) {
        v40->f0x8_64 = 0;
        v40->f0x10_32 = 0;
        v40->vt = ((struct class_146526770_vtbl *)((void *)&g_146526770));
        ((struct class_1465267e0 *)((struct class_1465267e0 *)&v40->f0x20_64))->ctor();
        v40->f0x20_64 = (uint64_t)&g_1465267c0;
        ((struct class_1465267e0 *)((struct class_1465267e0 *)&v40->f0x4520_64))->ctor();
        v40->f0x4520_64 = (uint64_t)&g_1465267c0;
        v40->f0x18_32 = 0;
        v40->f0x8a20_8 = 0;
    }
    *(ptr_u *)&g_1491f9058 = v40;
    v41 = (struct class_146526800 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(0xa430,   &v42,   &v43);
    if (v41 != NULL) {
        v41->f0x8_64 = 0;
        v41->f0x10_32 = 0;
        v44 = concat256_128(v42, v43);
        v45 = v_eq32x8(v44, v44);
        v41->vt = ((struct class_146526800_vtbl *)((void *)&g_146526800));
        v46 = ((char *)((void *)v41)) + 32;
        v47 = 0;
        do {
            v48 = ((char *)(v46)) + v47;
            *(uint32_u *)(((char *)(v48)) + 40) = 0;
            *(v256_u *)(((char *)(v48)) + 56) = v45;
            *(v256_u *)(((char *)(v48)) + 88) = v45;
            *(v256_u *)(((char *)(v48)) + 120) = v45;
            *(v256_u *)(((char *)(v48)) + 152) = v45;
            *(uint64_u *)(((char *)(v48)) + 184) = 0x1ffff0001ffff;
            *(uint16_u *)(((char *)(v48)) + 204) = 0;
            *(uint8_t *)(((char *)(v48)) + 206) = 0;
            *(uint32_u *)(((char *)(v48)) + 464) = 0;
            *(uint32_u *)(((char *)(v48)) + 1248) = 0;
            *(uint32_u *)(((char *)(v48)) + 1296) = 0xffffffff;
            *(uint8_t *)(((char *)(v48)) + 1308) = 0;
            *(uint64_u *)(((char *)(v48)) + 1300) = 0;
            *(ptr_u *)v48 = (void *)&g_146526850;
            v47 = v47 + 1312;
        } while (v47 != 0xa400);
        v41->f0x18_32 = 0;
        v41->f0xa420_8 = 0;
    }
    *(ptr_u *)&g_1491f9060 = v41;
    v49 = (struct class_146526870 *)sub_144f97130(0x2aeb0);
    if (v49 != NULL) {
        v49->f0x8_64 = 0;
        v49->f0x10_32 = 0;
        v49->vt = ((struct class_146526870_vtbl *)((void *)&g_146526870));
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x20_64))->ctor();
        v49->f0x20_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x55f0_64))->ctor();
        v49->f0x55f0_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0xabc0_64))->ctor();
        v49->f0xabc0_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x10190_64))->ctor();
        v49->f0x10190_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x15760_64))->ctor();
        v49->f0x15760_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x1ad30_64))->ctor();
        v49->f0x1ad30_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x20300_64))->ctor();
        v49->f0x20300_64 = (uint64_t)&g_1465268c0;
        ((struct class_1465268e0 *)((struct class_1465268e0 *)&v49->f0x258d0_64))->ctor();
        v49->f0x258d0_64 = (uint64_t)&g_1465268c0;
        v49->f0x18_32 = 0;
        v49->f0x2aea0_8 = 0;
    }
    *(ptr_u *)&g_1491f9068 = v49;
    v50 = (struct class_146526900 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(0x1c3f0,   &v51,   &v52);
    if (v50 != NULL) {
        v53 = concat256_128(v51, v52);
        v54 = v_eq32x8(v53, v53);
        v50->f0x8_64 = 0;
        v56 = *(v256_t *)&g_14615d2c0;
        v55 = *(v256_t *)&g_14615d2a0;
        v50->f0x10_32 = 0;
        v50->vt = ((struct class_146526900_vtbl *)((void *)&g_146526900));
        v50->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v50)) + 88) = v54;
        *(v256_u *)(((char *)((void *)v50)) + 120) = v54;
        *(v256_u *)(((char *)((void *)v50)) + 152) = v54;
        *(v256_u *)(((char *)((void *)v50)) + 184) = v54;
        v50->f0xd8_64 = 0x1ffff0001ffff;
        v50->f0xec_16 = 0;
        v50->f0xee_8 = 0;
        v50->f0x40f0_32 = 0;
        v57 = 0;
        do {
            v58 = ((char *)((void *)v50)) + v57;
            *(v256_u *)(((char *)(v58)) + 0x4140) = v256(0xffff, 0xffffffff00000000, 0xffffffffffff, 0xffff);
            *(v256_u *)(((char *)(v58)) + 0x4120) = v55;
            *(v256_u *)(((char *)(v58)) + 0x4100) = v56;
            v57 = v57 + 96;
        } while (v57 != 0x3000);
        v59 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v60 = v_eq32x8(v59, v59);
        v50->f0x7100_32 = 0;
        v50->f0x20_64 = (uint64_t)&g_146526950;
        v50->f0x7138_32 = 0;
        *(v256_u *)(((char *)((void *)v50)) + 0x7148) = v60;
        *(v256_u *)(((char *)((void *)v50)) + 0x7168) = v60;
        *(v256_u *)(((char *)((void *)v50)) + 0x7188) = v60;
        *(v256_u *)(((char *)((void *)v50)) + 0x71a8) = v60;
        v50->f0x71c8_64 = 0x1ffff0001ffff;
        v50->f0x71dc_16 = 0;
        v50->f0x71de_8 = 0;
        v50->f0xb1e0_32 = 0;
        v61 = 0;
        do {
            v62 = ((char *)((void *)v50)) + v61;
            *(v256_u *)(((char *)(v62)) + 0xb230) = v256(0xffff, 0xffffffff00000000, 0xffffffffffff, 0xffff);
            *(v256_u *)(((char *)(v62)) + 0xb210) = v55;
            *(v256_u *)(((char *)(v62)) + 0xb1f0) = v56;
            v61 = v61 + 96;
        } while (v61 != 0x3000);
        v63 = v_eq32x8(v60, v60);
        v50->f0xe1f0_32 = 0;
        v50->f0x7110_64 = (uint64_t)&g_146526950;
        v50->f0xe228_32 = 0;
        *(v256_u *)(((char *)((void *)v50)) + 0xe238) = v63;
        *(v256_u *)(((char *)((void *)v50)) + 0xe258) = v63;
        *(v256_u *)(((char *)((void *)v50)) + 0xe278) = v63;
        *(v256_u *)(((char *)((void *)v50)) + 0xe298) = v63;
        v50->f0xe2b8_64 = 0x1ffff0001ffff;
        v50->f0xe2cc_16 = 0;
        v50->f0xe2ce_8 = 0;
        v50->f0x122d0_32 = 0;
        v64 = 0;
        do {
            v65 = ((char *)((void *)v50)) + v64;
            *(v256_u *)(((char *)(v65)) + 0x12320) = v256(0xffff, 0xffffffff00000000, 0xffffffffffff, 0xffff);
            *(v256_u *)(((char *)(v65)) + 0x12300) = v55;
            *(v256_u *)(((char *)(v65)) + 0x122e0) = v56;
            v64 = v64 + 96;
        } while (v64 != 0x3000);
        v66 = v_eq32x8(v63, v63);
        v50->f0x152e0_32 = 0;
        v50->f0xe200_64 = (uint64_t)&g_146526950;
        v50->f0x15318_32 = 0;
        *(v256_u *)(((char *)((void *)v50)) + 0x15328) = v66;
        *(v256_u *)(((char *)((void *)v50)) + 0x15348) = v66;
        *(v256_u *)(((char *)((void *)v50)) + 0x15368) = v66;
        *(v256_u *)(((char *)((void *)v50)) + 0x15388) = v66;
        v50->f0x153a8_64 = 0x1ffff0001ffff;
        v50->f0x153bc_16 = 0;
        v50->f0x153be_8 = 0;
        v50->f0x193c0_32 = 0;
        v67 = 0;
        do {
            v68 = ((char *)((void *)v50)) + v67;
            *(v256_u *)(((char *)(v68)) + 0x19410) = v256(0xffff, 0xffffffff00000000, 0xffffffffffff, 0xffff);
            *(v256_u *)(((char *)(v68)) + 0x193f0) = v55;
            *(v256_u *)(((char *)(v68)) + 0x193d0) = v56;
            v67 = v67 + 96;
        } while (v67 != 0x3000);
        v50->f0x1c3d0_32 = 0;
        v50->f0x152f0_64 = (uint64_t)&g_146526950;
        v50->f0x18_32 = 0;
        v50->f0x1c3e0_8 = 0;
    }
    *(ptr_u *)&g_1491f9070 = v50;
    v69 = (struct class_146526970 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(248,   &v70,   &v71);
    if (v69 != NULL) {
        v72 = concat256_128(v70, v71);
        v73 = v_eq32x8(v72, v72);
        v69->f0x8_64 = 0;
        v69->f0x10_32 = 0;
        v69->vt = ((struct class_146526970_vtbl *)((void *)&g_146526970));
        v69->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v69)) + 88) = v73;
        *(v256_u *)(((char *)((void *)v69)) + 120) = v73;
        *(v256_u *)(((char *)((void *)v69)) + 152) = v73;
        *(v256_u *)(((char *)((void *)v69)) + 184) = v73;
        v69->f0xd8_64 = 0x1ffff0001ffff;
        v69->f0xec_16 = 0;
        v69->f0xee_8 = 0;
        v69->f0x20_64 = (uint64_t)&g_1465269c0;
        v69->f0x18_32 = 0;
        v69->f0xf0_8 = 0;
    }
    *(ptr_u *)&g_1491f9078 = v69;
    v74 = (struct class_1465269e0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(768,   &v75,   &v76);
    if (v74 != NULL) {
        v77 = concat256_128(v75, v76);
        v78 = v_eq32x8(v77, v77);
        v74->f0x8_64 = 0;
        v74->f0x10_32 = 0;
        v74->vt = ((struct class_1465269e0_vtbl *)((void *)&g_1465269e0));
        v74->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v74)) + 88) = v78;
        *(v256_u *)(((char *)((void *)v74)) + 120) = v78;
        *(v256_u *)(((char *)((void *)v74)) + 152) = v78;
        *(v256_u *)(((char *)((void *)v74)) + 184) = v78;
        v74->f0xd8_64 = 0x1ffff0001ffff;
        v74->f0xec_16 = 0;
        v74->f0xee_8 = 0;
        v74->f0x2f0_32 = 0;
        v74->f0x20_64 = (uint64_t)&g_146526a30;
        v74->f0x18_32 = 0;
        v74->f0x2f8_8 = 0;
    }
    *(ptr_u *)&g_1491f9080 = v74;
    v79 = (struct class_146526a50 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(264,   &v80,   &v81);
    if (v79 != NULL) {
        v82 = concat256_128(v80, v81);
        v83 = v_eq32x8(v82, v82);
        v79->f0x8_64 = 0;
        v79->f0x10_32 = 0;
        v79->vt = ((struct class_146526a50_vtbl *)((void *)&g_146526a50));
        v79->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v79)) + 88) = v83;
        *(v256_u *)(((char *)((void *)v79)) + 120) = v83;
        *(v256_u *)(((char *)((void *)v79)) + 152) = v83;
        *(v256_u *)(((char *)((void *)v79)) + 184) = v83;
        v79->f0xd8_64 = 0x1ffff0001ffff;
        v79->f0xec_16 = 0;
        v79->f0xee_8 = 0;
        v79->f0xf8_32 = 0;
        v79->f0xfc_8 = 0;
        v79->f0x20_64 = (uint64_t)&g_146526aa0;
        v79->f0x18_32 = 0;
        v79->f0x100_8 = 0;
    }
    *(ptr_u *)&g_1491f9088 = v79;
    v84 = (struct class_146526ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(304,   &v85,   &v86);
    if (v84 != NULL) {
        v87 = concat256_128(v85, v86);
        v88 = v_eq32x8(v87, v87);
        v84->f0x8_64 = 0;
        v84->f0x10_32 = 0;
        v84->vt = ((struct class_146526ac0_vtbl *)((void *)&g_146526ac0));
        v84->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v84)) + 88) = v88;
        *(v256_u *)(((char *)((void *)v84)) + 120) = v88;
        *(v256_u *)(((char *)((void *)v84)) + 152) = v88;
        *(v256_u *)(((char *)((void *)v84)) + 184) = v88;
        v84->f0xd8_64 = 0x1ffff0001ffff;
        v84->f0xec_16 = 0;
        v84->f0xee_8 = 0;
        v84->f0x20_64 = (uint64_t)&g_146526b10;
        v84->f0x18_32 = 0;
        v84->f0x120_8 = 0;
    }
    *(ptr_u *)&g_1491f9090 = v84;
    v89 = (struct class_146526b30 *)sub_144f97130(0xc4f0);
    if (v89 != NULL) {
        v89->f0x8_64 = 0;
        v89->f0x10_32 = 0;
        v89->vt = ((struct class_146526b30_vtbl *)((void *)&g_146526b30));
        ((struct class_146526ba0 *)((struct class_146526ba0 *)&v89->f0x20_64))->ctor();
        v89->f0x20_64 = (uint64_t)&g_146526b80;
        ((struct class_146526ba0 *)((struct class_146526ba0 *)&v89->f0x3150_64))->ctor();
        v89->f0x3150_64 = (uint64_t)&g_146526b80;
        ((struct class_146526ba0 *)((struct class_146526ba0 *)&v89->f0x6280_64))->ctor();
        v89->f0x6280_64 = (uint64_t)&g_146526b80;
        ((struct class_146526ba0 *)((struct class_146526ba0 *)&v89->f0x93b0_64))->ctor();
        v89->f0x93b0_64 = (uint64_t)&g_146526b80;
        v89->f0x18_32 = 0;
        v89->f0xc4e0_8 = 0;
    }
    *(ptr_u *)&g_1491f9098 = v89;
    v90 = (struct class_146526bc0 *)sub_144f97130(1264);
    if (v90 != NULL) {
        ((struct class_146526bc0 *)(v90))->ctor();
    }
    *(ptr_u *)&g_1491f90a0 = v90;
    v91 = (struct class_146526c30 *)sub_144f97130(0x1a410);
    if (v91 != NULL) {
        v91->f0x8_64 = 0;
        v91->f0x10_32 = 0;
        v91->vt = ((struct class_146526c30_vtbl *)((void *)&g_146526c30));
        ((struct class_146526ca0 *)((struct class_146526ca0 *)&v91->f0x20_64))->ctor();
        v91->f0x20_64 = (uint64_t)&g_146526c80;
        v91->f0x18_32 = 0;
        v91->f0x1a400_8 = 0;
    }
    *(ptr_u *)&g_1491f90a8 = v91;
    v92 = ((struct class_1465263e0 *)(*(ptr_u *)&g_1491f9020));
    v93 = v92->vt->vf6(v92);
    v94 = ((struct class_146526470 *)(*(ptr_u *)&g_1491f9028));
    v95 = v94->vt->vf6(v94);
    v96 = ((struct class_1465264e0 *)(*(ptr_u *)&g_1491f9030));
    v97 = (uint32_t)v93 + (uint32_t)v95;
    v98 = v96->vt->vf6(v96);
    v99 = ((struct class_146526550 *)(*(ptr_u *)&g_1491f9038));
    v100 = v99->vt->vf6(v99);
    v101 = ((struct class_1465265c0 *)(*(ptr_u *)&g_1491f9040));
    v102 = (uint32_t)v98 + (uint32_t)v100 + v97;
    v103 = v101->vt->vf6(v101);
    v104 = ((struct class_146526650 *)(*(ptr_u *)&g_1491f9048));
    v105 = v104->vt->vf6(v104);
    v106 = ((struct class_1465266e0 *)(*(ptr_u *)&g_1491f9050));
    v107 = (uint32_t)v103 + (uint32_t)v105;
    v108 = v106->vt->vf6(v106);
    v109 = ((struct class_146526770 *)(*(ptr_u *)&g_1491f9058));
    v110 = v107 + (uint32_t)v108 + v102;
    v111 = v109->vt->vf6(v109);
    v112 = ((struct class_146526800 *)(*(ptr_u *)&g_1491f9060));
    v113 = v112->vt->vf6(v112);
    v114 = ((struct class_146526870 *)(*(ptr_u *)&g_1491f9068));
    v115 = (uint32_t)v111 + (uint32_t)v113;
    v116 = v114->vt->vf6(v114);
    v117 = ((struct class_146526900 *)(*(ptr_u *)&g_1491f9070));
    v118 = v115 + (uint32_t)v116;
    v119 = v117->vt->vf6(v117);
    v120 = ((struct class_146526970 *)(*(ptr_u *)&g_1491f9078));
    v121 = v118 + (uint32_t)v119 + v110;
    v122 = v120->vt->vf6(v120);
    v123 = ((struct class_1465269e0 *)(*(ptr_u *)&g_1491f9080));
    v124 = v123->vt->vf6(v123);
    v125 = ((struct class_146526a50 *)(*(ptr_u *)&g_1491f9088));
    v126 = (uint32_t)v122 + (uint32_t)v124;
    v127 = v125->vt->vf6(v125);
    v128 = ((struct class_146526ac0 *)(*(ptr_u *)&g_1491f9090));
    v129 = v126 + (uint32_t)v127;
    v130 = v128->vt->vf6(v128);
    v131 = ((struct class_146526b30 *)(*(ptr_u *)&g_1491f9098));
    v132 = v129 + (uint32_t)v130;
    v133 = v131->vt->vf6(v131);
    v134 = ((struct class_146526bc0 *)(*(ptr_u *)&g_1491f90a0));
    v135 = v132 + (uint32_t)v133 + v121;
    v136 = v134->vt->vf6(v134);
    v137 = ((struct class_146526c30 *)(*(ptr_u *)&g_1491f90a8));
    v138 = (uint32_t)v136 + ((uint32_t (*)(FD_ANYARGS))v137->vt->vf6)(v137)   + v135;
    sub_145cb0c80(v138);
    *(uint64_u *)&g_1491f90b8 = sub_141662430(0);
    v139 = (struct class_1465262a8 *)sub_144f97130(40);
    v139->f0x20_64 = 0;
    *(v256_u *)v139 = v256(0, 0, 0, 0);
    ((struct class_1461fd3d0 *)((struct class_1461fd3d0 *)v139))->ctor();
    *(ptr_u *)&g_1491f90c0 = v139;
    v139->vt = ((struct class_1465262a8_vtbl *)((void *)&g_1465262a8));
    sub_145a29960(v139);
    sub_145cb0bf0();
    sub_145cb0c10();
    v140 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v140 != NULL) {
        sub_145a29cf0(v140, 256);
    }
    *(ptr_u *)&g_1491ccf50 = v140;
    v141 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v141 != NULL) {
        sub_145a29cf0(v141, 256);
    }
    *(ptr_u *)&g_1491ccf60 = v141;
    v142 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v142 != NULL) {
        sub_145a29cf0(v142, 256);
    }
    *(ptr_u *)&g_1491ccf70 = v142;
    v143 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v143 != NULL) {
        sub_145a29cf0(v143, 256);
    }
    *(ptr_u *)&g_1491ccf80 = v143;
    v144 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v144 != NULL) {
        sub_145a29cf0(v144, 256);
    }
    *(ptr_u *)&g_1491ccf90 = v144;
    v145 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v145 != NULL) {
        sub_145a29cf0(v145, 256);
    }
    *(ptr_u *)&g_1491ccfa0 = v145;
    v146 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v146 != NULL) {
        sub_145a29cf0(v146, 256);
    }
    *(ptr_u *)&g_1491ccfb0 = v146;
    v147 = (struct s_145a29cf0_0 *)sub_144f97130(16);
    if (v147 != NULL) {
        sub_145a29cf0(v147, 256);
    }
    *(ptr_u *)&g_1491ccfc0 = v147;
    sub_1419f0ba0(0); return;
}

struct class_1465261c0 *class_1465261c0::ctor()
{
    ((struct class_146188928 *)((struct class_146188928 *)this))->ctor_4();
    this->vt = ((struct class_1465261c0_vtbl *)((void *)&g_1465261c0));
    sub_144e523e0(((char *)((void *)this)) + 16, 1);
    ((struct s_140cb2360_0 * (*)(FD_ANYARGS))sub_140cb2360)(((char *)((void *)this)) + 32, 1);
    this->f0x6040_64 = 512;
    sub_145802f00(this);
    sub_145802f00(this);
    return this;
}

uint64_t sub_143a6e340(uint64_t a1, uint8_t a2)
{
    struct s_143a6e340_32 *v1;
    uint32_t v2, v4, v8, v14, v18;
    void *v3, *v6, *v11, *v15, *v17;
    uint64_t v5, v7, v10, v12, v13, v16;
    struct s_143a6e340_33 *v9;
    uint8_t local_50[12];

    v1 = (struct s_143a6e340_32 *)sub_143a6b410(a1);
    if (a2 != 3) {
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if (__builtin_expect(!!((v1->f0x0_8 & 3) == 0), 1)) {
            return (uint64_t)v1;
        }
        v2 = *(uint32_u *)&g_149247e1c;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v1 = NULL;
        } else {
            v3 = *(ptr_u *)&g_149247e20;
            v1 = NULL;
            while (*(uint64_u *)v3 != a1) {
                v1 = ((struct s_140bb2c30_34 *)(((char *)((void *)v1)) + 1));
                if (v2 == (uint64_t)v1) goto L_143a6e412;
                v3 = ((char *)(v3)) + 24;
            }
        }
        if ((uint32_t)(uint64_t)v1 != v2) {
            return (uint64_t)v1;
        }
    L_143a6e412:
        sub_1423d75d0(((struct s_14001b020_1 *)(local_50)), a1);
        v4 = *(uint32_u *)&local_50[8];
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)local_50;
            v7 = 0;
            v5 = 0;
            do {
                v8 = *(uint32_u *)(((char *)(v6)) + (v7 << 2));
                if ((~v8 & 0x3fffff) == 0) goto continue_b25;
                v9 = (struct s_143a6e340_33 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v8);
                if (v9 != NULL) {
                    v5 = v5 | ((v9->f0x28_8 & 1) != 0 ? (uint64_t)1 << ((uint8_t)v7 & 0x3f) : 0);
                }
            continue_b25:
                v7 = v7 + 1;
            } while (v4 != v7);
        }
        if (v2 == *(uint32_u *)&g_149247e18) {
            sub_145d9ec70((v2 > 1 ? v2 >> 1 : 1) + v2);
            v10 = *(uint32_u *)&g_149247e1c;
        } else {
            v10 = v2;
        }
        v1 = ((struct s_140bb2c30_34 *)(*(ptr_u *)&g_149247e20));
        *(uint32_u *)&g_149247e1c = v10 + 1;
        v11 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v10 * 24;
        *(uint64_u *)v11 = a1;
        *(uint64_u *)(((char *)(v11)) + 8) = 0;
        *(uint64_u *)(((char *)(v11)) + 16) = v5;
    } else {
        if (v1 == NULL || (v1->f0x0_8 & 3) == 0) {
            return (uint64_t)v1;
        }
        if (v1->f0x10_16 != 0) {
            v12 = 0;
            do {
                sub_140c3b900(*(uint16_u *)(v1->f0x8_64 + (v12 << 1)));
                v13 = v1->f0x10_16;
                v12 = v12 + 1;
            } while (v12 < v13);
            v1->f0x10_16 = 0;
            v1 = (struct s_143a6e340_32 *)v13;
        }
        v14 = *(uint32_u *)&g_149247e1c;
        if (v14 == 0) {
            return (uint64_t)v1;
        }
        v1 = ((struct s_140bb2c30_34 *)(*(ptr_u *)&g_149247e20));
        v15 = (void *)v1;
        v16 = v14;
        while (*(uint64_u *)v15 != a1) {
            if (v16 == 1) {
                return (uint64_t)v1;
            }
            v15 = ((char *)(v15)) + 24;
            v16 = v16 - 1;
        }
        v17 = ((char *)(v15)) + 24;
        memmove(v15, v17, ((uint64_t)(((char *)((void *)v1)) + (uint64_t)v14 * 24 - (uint64_t)v17)));
        v18 = v14 - 1;
        *(uint32_u *)&g_149247e1c = v18;
        v1 = (struct s_143a6e340_32 *)(uint64_t)v18;
    }
    return (uint64_t)v1;
}

struct class_146526470 *class_146526470::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint64_t v3;
    void *v4;

    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->vt = ((struct class_146526470_vtbl *)((void *)&g_146526470));
    v3 = 0;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint32_u *)(((char *)(v4)) + 72) = 0;
        *(v256_u *)(((char *)(v4)) + 88) = v2;
        *(v256_u *)(((char *)(v4)) + 120) = v2;
        *(v256_u *)(((char *)(v4)) + 152) = v2;
        *(v256_u *)(((char *)(v4)) + 184) = v2;
        *(uint64_u *)(((char *)(v4)) + 216) = 0x1ffff0001ffff;
        *(uint16_u *)(((char *)(v4)) + 236) = 0;
        *(uint8_t *)(((char *)(v4)) + 238) = 0;
        *(uint64_u *)(((char *)(v4)) + 1536) = 0xffffffffffff;
        *(uint32_u *)(((char *)(v4)) + 1544) = 0;
        *(uint64_u *)(((char *)(v4)) + 1576) = 0;
        *(ptr_u *)(((char *)(v4)) + 32) = (void *)&g_1465264c0;
        v3 = v3 + 1600;
    } while (v3 != 0x19000);
    this->f0x18_32 = 0;
    this->f0x19020_8 = 0;
    return this;
}

struct class_1465264e0 *class_1465264e0::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint64_t v3;
    void *v4;

    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->vt = ((struct class_1465264e0_vtbl *)((void *)&g_1465264e0));
    v3 = 280;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint32_u *)(((char *)(v4)) - 208) = 0;
        *(v256_u *)(((char *)(v4)) - 192) = v2;
        *(v256_u *)(((char *)(v4)) - 160) = v2;
        *(v256_u *)(((char *)(v4)) - 128) = v2;
        *(v256_u *)(((char *)(v4)) - 96) = v2;
        *(uint64_u *)(((char *)(v4)) - 64) = 0x1ffff0001ffff;
        *(uint16_u *)(((char *)(v4)) - 44) = 0;
        *(uint8_t *)(((char *)(v4)) - 42) = 0;
        *(uint64_u *)(((char *)(v4)) - 8) = 0xffffffffffff;
        *(uint32_u *)v4 = 0;
        *(ptr_u *)(((char *)(v4)) - 248) = (void *)&g_146526530;
        v3 = v3 + 976;
    } while (v3 != 0x3e18);
    this->f0x18_32 = 0;
    this->f0x3d20_8 = 0;
    return this;
}

struct class_146526550 *class_146526550::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint64_t v3;
    void *v4;

    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->vt = ((struct class_146526550_vtbl *)((void *)&g_146526550));
    v3 = 288;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint32_u *)(((char *)(v4)) - 216) = 0;
        *(v256_u *)(((char *)(v4)) - 200) = v2;
        *(v256_u *)(((char *)(v4)) - 168) = v2;
        *(v256_u *)(((char *)(v4)) - 136) = v2;
        *(v256_u *)(((char *)(v4)) - 104) = v2;
        *(uint64_u *)(((char *)(v4)) - 72) = 0x1ffff0001ffff;
        *(uint16_u *)(((char *)(v4)) - 52) = 0;
        *(uint8_t *)(((char *)(v4)) - 50) = 0;
        *(uint64_u *)v4 = 0;
        *(ptr_u *)(((char *)(v4)) - 256) = (void *)&g_1465265a0;
        v3 = v3 + 0x45b0;
    } while (v3 != 0x689a0);
    this->f0x18_32 = 0;
    this->f0x688a0_8 = 0;
    return this;
}

struct class_1465267e0 *class_1465267e0::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v2;
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v2;
    *(v256_u *)(((char *)((void *)this)) + 152) = v2;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xcc_16 = 0;
    this->f0xce_8 = 0;
    this->vt = ((struct class_1465267e0_vtbl *)((void *)&g_1465267e0));
    v3 = 240;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint64_u *)(((char *)(v4)) - 16) = 0;
        *(uint32_u *)v4 = 0xffffffff;
        v3 = v3 + 64;
    } while (v3 != 8432);
    this->f0x20d0_32 = 0;
    v5 = 8448;
    do {
        v6 = ((char *)((void *)this)) + v5;
        *(uint64_u *)(((char *)(v6)) - 16) = 0;
        *(uint32_u *)v6 = 0xffffffff;
        v5 = v5 + 64;
    } while (v5 != 0x4100);
    this->f0x40e0_32 = 0;
    this->f0x44f0_32 = 0;
    return this;
}

void sub_143a6e7e0(void *a1)
{
    uint64_t v1;
    uint64_t local_8;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, a1,   &v1);
    local_8 = v1;
    sub_141be32c0(&local_8);
    return;
}

void sub_143a6e810(void *a1)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, a1,   &v1);
    sub_143a6e830(v1); return;
}

int32_t sub_143a6e830(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v5;
    uint32_t v4;

    v1 = *(uint16_u *)&g_14a9e88b0;
    if (v1 != *(uint16_u *)&g_14a9e88b8) {
        v2 = v1;
    } else {
        sub_145d9e240((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14a9e88b0;
    }
    v3 = *(ptr_u *)&g_14a9e88a8;
    v4 = (uint32_t)(uint16_t)v2 << 4;
    *(uint16_u *)&g_14a9e88b0 = v2 + 1;
    v5 = ((char *)(v3)) + v4;
    *(uint64_u *)v5 = a1;
    *(uint8_t *)(((char *)(v5)) + 8) = 0;
    return v4;
}

int8_t sub_143a6e880(uint64_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492496d8;
        if (*(uint64_u *)*(uint64_u *)v2 == a1) {
            return 1;
        }
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v4 << 3) + 8) == a1) break;
            v4 = v5;
        }
        return v5 < v1;
    }
    return 0;
}

int32_t sub_143a6e8d0(uint32_t a1, struct s_143a6e8d0_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v4, v9, v10;
    uint32_t v5, v11;
    struct s_143a6e8d0_32 *v6;

    a2->f0x200_32 = 0;
    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492496d8;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_143a6e8d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if ((v6->f0x28_8 & 1) == 0) goto continue_b3;
        v7 = v6->f0x20_16;
        if (v7 == 0) goto continue_b3;
        v8 = (void *)v6->f0x18_64;
        v9 = (uint32_t)v7 << 4;
        v10 = 0;
        while (*(uint32_u *)(((char *)(v8)) + v10) != a1) {
            v10 = v10 + 16;
            if (v9 == v10) goto continue_b3;
        }
        if (__builtin_expect(!!((uint32_t)v4 == 64), 0)) {
            v4 = 64;
        } else {
            v11 = v4 + 1;
            a2->f0x200_32 = v11;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v4 << 3)) = v6;
            v4 = v11;
            v5 = v11;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != v1);
    return v5;
}

int8_t class_1465262c0__vf3(void)
{
    uint64_t v1;

    for (;;) {
        Sleep(1000);
        if (*(uint8_t *)&g_14abbe2e0 != 0) continue;
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            return v1;
        }
    }
}

struct class_146526ca0 *class_146526ca0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146526ca0_vtbl *)((void *)&g_146526ca0));
    this->f0x1a280_64 = 8;
    this->f0x10270_64 = 512;
    this->f0x4260_64 = 1536;
    this->f0x41d0_64 = 8;
    this->f0x31c8_64 = 512;
    this->f0x21c0_64 = 512;
    this->f0x1b0_64 = 512;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t sub_143a6ea00(uint64_t a1, uint64_t a2)
{
    uint8_t local_38[56];

    *(uint64_u *)&local_38[40] = a1;
    *(uint64_u *)&local_38[48] = a2;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return sub_144f048e0(((struct s_144f048e0_0 *)(local_38)));
}

void sub_143a6ea30(struct s_143a6ea30_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v13, *v20, *v21, *v26, *v27, *v37, *v38, *v39, *v40, *v45, *v47, *v51;
    int64_t v2;
    float v4, v5, v14, v19, v28, v32, v33, v41, v42, v44, v46;
    uint128_t v6, v8, v9, v16, v17, v18, v22, v24, v25, v29, v30, v31, v34, v35, v36, v43, v48, v49, v50,
        v52, v53, v54;
    uint64_t v10, v11, v12, v15, v23;

    v1 = ((char *)(a3)) - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (!(v2 < 41)) {
        v10 = (uint64_t)(v2 + 1) >> 3;
        v11 = v10 << 4;
        v12 = v10 << 5;
        v13 = ((char *)(a2)) + v11;
        v14 = *(float_u *)v13;
        v15 = v12 + (uint64_t)a2;
        if (*(float_u *)a2 > v14) {
            v16 = *(uint128_u *)v13;
            *(uint128_u *)v13 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v16;
            v14 = *(float_u *)v13;
        }
        if (v14 > *(float_u *)v15) {
            *(uint128_u *)v15 = *(uint128_u *)v13;
            v17 = *(uint128_u *)v15;
            *(uint128_u *)v13 = v17;
            if (*(float_u *)a2 > *(float_u *)v13) {
                v18 = *(uint128_u *)v13;
                *(uint128_u *)v13 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v18;
            }
        }
        v19 = *(float_u *)v3;
        v20 = ((char *)(v3)) + v11;
        v21 = ((char *)(v3)) - v11;
        if (*(float_u *)v21 > v19) {
            v22 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v21;
            *(uint128_u *)v21 = v22;
            v19 = *(float_u *)v3;
        }
        v23 = -v10;
        if (v19 > *(float_u *)v20) {
            *(uint128_u *)v20 = *(uint128_u *)v3;
            v24 = *(uint128_u *)v20;
            *(uint128_u *)v3 = v24;
            if (*(float_u *)v21 > *(float_u *)v3) {
                v25 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v21;
                *(uint128_u *)v21 = v25;
            }
        }
        v26 = ((char *)(v1)) - v12;
        v27 = ((char *)(v1)) + (v23 << 4);
        v28 = *(float_u *)v27;
        if (*(float_u *)v26 > v28) {
            *(uint128_u *)v27 = *(uint128_u *)v26;
            v29 = *(uint128_u *)v27;
            *(uint128_u *)v26 = v29;
            v28 = *(float_u *)v27;
        }
        if (v28 > *(float_u *)v1) {
            *(uint128_u *)v1 = *(uint128_u *)v27;
            v30 = *(uint128_u *)v1;
            *(uint128_u *)v27 = v30;
            if (*(float_u *)v26 > *(float_u *)v27) {
                *(uint128_u *)v27 = *(uint128_u *)v26;
                v31 = *(uint128_u *)v27;
                *(uint128_u *)v26 = v31;
            }
        }
        v32 = *(float_u *)v3;
        if (!(*(float_u *)v13 > v32)) {
            v33 = v32;
        } else {
            v34 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v13;
            *(uint128_u *)v13 = v34;
            v33 = *(float_u *)v3;
        }
        if (!(v33 > *(float_u *)v27)) {
            v7 = v3;
        } else {
            v35 = *(uint128_u *)v27;
            *(uint128_u *)v27 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v35;
            if (!(*(float_u *)v13 > *(float_u *)v3)) {
                v7 = v3;
            } else {
                v36 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v13;
                *(uint128_u *)v13 = v36;
                v7 = v3;
            }
        }
    } else {
        v4 = *(float_u *)v3;
        if (__builtin_expect(!!(!(*(float_u *)v13 > v32)), 0)) {
            v5 = v4;
        } else {
            v6 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v6;
            v5 = *(float_u *)v3;
        }
        if (__builtin_expect(!!(!(v33 > *(float_u *)v27)), 0)) {
            v7 = v3;
        } else {
            v8 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v8;
            if (!(*(float_u *)a2 > *(float_u *)v3)) {
                v7 = v3;
            } else {
                v9 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v9;
                v7 = v3;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v37 = ((char *)(v7)) - 16;
        if (f32_lessgreater(*(float_u *)v37, *(float_u *)v7)) break;
        v7 = v37;
    }
    v38 = ((char *)(v3)) + 16;
    while ((uint64_t)v38 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v38, *(float_u *)v7)) break;
        v38 = ((char *)(v38)) + 16;
    }
    v39 = v38;
    v40 = v7;
    for (;;) {
        if ((uint64_t)v38 < (uint64_t)a3) {
            v41 = *(float_u *)v7;
            v42 = *(float_u *)v38;
            if (!(v42 > v41)) {
                if (v41 > v42) goto L_b39;
                if (v38 != v39) {
                    *(uint128_u *)v39 = *(uint128_u *)v38;
                    v43 = *(uint128_u *)v39;
                    *(uint128_u *)v38 = v43;
                }
                v39 = ((char *)(v39)) + 16;
            }
            v38 = ((char *)(v38)) + 16;
            continue;
        }
    L_b39:
        if ((uint64_t)v40 > (uint64_t)a2) {
            for (;;) {
                v44 = *(float_u *)v7;
                v45 = ((char *)(v40)) - 16;
                v46 = *(float_u *)v45;
                if (!(v44 > v46)) {
                    if (v46 > v44) break;
                    v47 = ((char *)(v7)) - 16;
                    if (v40 == v7) {
                        v7 = v47;
                    } else {
                        *(uint128_u *)v47 = *(uint128_u *)v45;
                        v48 = *(uint128_u *)v47;
                        *(uint128_u *)v45 = v48;
                        v7 = v47;
                    }
                }
                if ((uint64_t)v45 <= (uint64_t)a2) goto L_b49;
                v40 = v45;
            }
        }
        v45 = v40;
    L_b49:
        if (v38 == a3 && v45 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v39;
            return;
        }
        if (v45 == a2) {
            if (v39 != v38) {
                v49 = *(uint128_u *)v7;
                *(uint128_u *)v7 = *(uint128_u *)v39;
                *(uint128_u *)v39 = v49;
            }
            v50 = *(uint128_u *)v7;
            *(uint128_u *)v7 = *(uint128_u *)v38;
            *(uint128_u *)v38 = v50;
            v38 = ((char *)(v38)) + 16;
            v7 = ((char *)(v7)) + 16;
            v39 = ((char *)(v39)) + 16;
            v40 = a2;
        } else {
            v40 = ((char *)(v45)) - 16;
            if (v38 == a3) {
                v51 = ((char *)(v7)) - 16;
                if (v45 != v7) {
                    *(uint128_u *)v40 = *(uint128_u *)v51;
                    v52 = *(uint128_u *)v40;
                    *(uint128_u *)v51 = v52;
                }
                v53 = *(uint128_u *)v51;
                v39 = ((char *)(v39)) - 16;
                *(uint128_u *)v51 = *(uint128_u *)v39;
                *(uint128_u *)v39 = v53;
                v7 = v51;
            } else {
                *(uint128_u *)v38 = *(uint128_u *)v40;
                v54 = *(uint128_u *)v38;
                *(uint128_u *)v40 = v54;
                v38 = ((char *)(v38)) + 16;
            }
        }
    }
}

int8_t sub_143a6eef0(uint64_t a1, struct s_143a6eef0_1 *a2, struct s_143a6eef0_2 *a3, uint16_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v5, v17, v20;
    bool v3, v8;
    uint64_t v4;
    uint8_t v6, v18, v21;
    uint16_t v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (uint32_t)a1 == 1;
    v4 = v3 ? (uint64_t)72 : 16;
    if (*(uint16_u *)(((char *)((void *)a2)) + v4) >= (int32_t)v2) {
        v5 = (uint32_t)(a1 + 1) & 0x80000001;
        v6 = *(uint16_u *)(v5 == 1 ? (uint64_t)a2 + 72 : (uint64_t)a2 + 16) != a4;
    } else {
        v6 = 1;
    }
    if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)a3)) + v4) != a4 || *(uint16_u *)(((uint32_t)(a1 + 1) & 0x80000001) == 1 ? (uint64_t)a3 + 72 : (uint64_t)a3 + 16) >= (int32_t)v2), 1)) {
        return 0;
    }
    v7 = *(uint16_u *)(v3 ? (uint64_t)a3 + 74 : (uint64_t)a3 + 18);
    v8 = v7 >= v2;
    if (v7 == a4) {
        return 0;
    }
    if ((v6 | v8) != 0) {
        return 0;
    }
    v9 = *(uint128_t *)(((char *)(v1)) + (((uint32_t)a2->f0x0_16 & 0x3fff) << 4));
    v10 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + (((uint32_t)a2->f0x4_16 & 0x3fff) << 4)), v9);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v11 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v12 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v10 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v10, 0, 1, -1, 5);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v11 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v12);
    }
    v15 = *(uint128_t *)(((char *)(v1)) + (((uint32_t)a3->f0x0_16 & 0x3fff) << 4));
    v16 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + (((uint32_t)a3->f0x4_16 & 0x3fff) << 4)), v15);
    v17 = movemask32x4(v_fcmp_oeq32x4(v16, 0));
    v18 = ~(uint8_t)v17;
    if ((v18 & 7) == 0) {
        v19 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v20 = movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v21 = ~(uint8_t)v20;
        if ((v21 & 7) != 0) {
            v19 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v22 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v16, 0, 1, -1, 5);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v19 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), v22);
        }
    }
    v25 = v_shuffle32x4(v_fmul32x4(v19, v11), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) >= 0.975f) {
        v27 = v_fsub32x4(v15, v9);
        v28 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_shuffle32x4(v_fmul32x4(v27, v10), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v16, v27), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fmuladd32x4(v_fneg32x4(v30), v30, v_fmul32x4(v38, v41));
        v43 = v_fadd32x4(v30, v35);
        v44 = rcpps(v42);
        v45 = rcpps(v38);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v44, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v_fmuladd32x4(v30, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v41, v35))));
        v47 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
        v48 = v_fmul32x4(v47, v_fmin_x86_32x4(v35, v43));
        v49 = v_select32x4(v_fcmp_olt32x4(v48, v46), v_fmin_x86_32x4(v46, v_fmul32x4(v47, v_fmax_x86_32x4(v35, v43))), v48);
        v50 = v_fmuladd32x4(v10, v_fmin_x86_32x4(v49, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v49), v9);
        v51 = rcpps(v41);
        v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, v15), v16), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v55 = v_fadd32x4(v50, v_fmuladd32x4(v_fneg32x4(v16), v_fcmp_olt32x4(0, v54) & v_fmin_x86_32x4(v54, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v15)));
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        return 0.005625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    }
    return 0;
}

void sub_143a6f2b0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint16_t v4;

    v1 = (void *)a5;
    if (a2 <= a3) {
        v2 = a2;
        *(uint16_u *)(((char *)(a1)) + (v2 << 1)) = *(uint16_u *)a4;
        return;
    }
    do {
        v3 = a2 - 1;
        v4 = *(uint16_u *)(((char *)(a1)) + (v3 & 0xfffffffffffffffe));
        if (!(*(float_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)a4 << 2)) > *(float_u *)(((char *)(v1)) + ((uint64_t)v4 << 2)))) {
            v2 = a2;
            *(uint16_u *)(((char *)(a1)) + (v2 << 1)) = *(uint16_u *)a4;
            return;
        }
        v2 = v3 >> 1;
        *(uint16_u *)(((char *)(a1)) + (a2 << 1)) = v4;
        a2 = v2;
    } while (a2 > a3);
    *(uint16_u *)(((char *)(a1)) + (v2 << 1)) = *(uint16_u *)a4;
    return;
}

int8_t sub_143a6f300(struct s_143a6f300_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v9, v12, v14, v16, v17, v18, v22, v25, v26, v27, v30, v38, v39, v40;
    struct s_143a6f300_37 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v21, v29, v34, v35;
    uint8_t v10;
    float v11, v33, v36;
    uint64_t v13, v20;
    void *v15, *v23, *v24, *v31, *v32;
    uint16_t v19, v28;
    struct s_143a6f300_36 *v37;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0xc4_32;
    *(uint64_u *)&local_f8[24] = a4;
    local_108 = a3;
    local_100 = a2;
    if (v1 == 0) {
        v2 = (struct s_143a6f300_37 *)local_108;
        return (v2->f0x4_32 != 0xffff) & (v2->f0x0_32 != -1);
    }
    v3 = *(uint128_t *)local_100;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmul32x4(v3, u128(0x4248000042480000, 0x4248000042480000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7));
    v9 = 0;
    v10 = a5;
    v11 = 3.4028235e38f;
    v12 = v1;
    do {
        v13 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v9 / 372) << 4)) + (uint64_t)(v9 % 372) * 44;
        v14 = *(uint32_u *)(v13 + 24);
        if ((v14 >> 11) & 1) goto continue_b20;
        if (((uint8_t)(v14 >> 10) & v10) != 0) goto continue_b20;
        v15 = (void *)(v13 + 4);
        v16 = *(uint32_u *)v15;
        v17 = v16 & 0xf;
        v18 = v17 + (uint64_t)((v16 >> 4) & 0xfffff) - 1;
        v19 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v18 >> 13 << 4)) + ((uint64_t)(v18 & 0x1fff) << 1));
        if ((a1->f0x10_8 & 1) == 0) {
            v20 = (uint32_t)v19 << 4;
            v21 = *(uint128_t *)(a1->f0x78_64 + v20);
        } else {
            v22 = (((uint32_t)v19 >> 1) * 0xc00d) >> 26;
            v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v22 << 4));
            if (v23 == NULL) {
                v20 = (uint32_t)v19 << 4;
                v21 = *(uint128_t *)(a1->f0x78_64 + v20);
            } else {
                v24 = ((char *)(v23)) + (uint64_t)(v19 + v22 * 0xfffff556) * 6;
                v20 = a1->f0xe0_64;
                v21 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(((char *)(v24)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a1)) + 96)), *(uint128_u *)v20);
            }
        }
        if (v17 == 0) goto continue_b20;
        v25 = v16;
        v26 = 0;
        do {
            v27 = ((v25 >> 4) & 0xfffff) + v26;
            v28 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v27 >> 13 << 4)) + ((uint64_t)(v27 & 0x1fff) << 1));
            if ((a1->f0x10_8 & 1) == 0) {
                v29 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v28 << 4));
            } else {
                v30 = (((uint32_t)v28 >> 1) * 0xc00d) >> 26;
                v20 = v30 << 4;
                v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + v20);
                if (v31 == NULL) {
                    v29 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v28 << 4));
                } else {
                    v32 = ((char *)(v31)) + (uint64_t)(v28 + v30 * 0xfffff556) * 6;
                    v29 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v32, *(uint16_u *)(((char *)(v32)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a1)) + 96)), *(uint128_u *)a1->f0xe0_64);
                    v20 = 0xfffff556;
                }
            }
            local_c8 = 0;
            local_d8 = v8;
            if ((uint32_t)sub_145446060(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3), v20, v_shuffle32x4(v29, v29, 1, 1, 3, 3), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(local_f8))) != 1) goto continue_b18;
            v33 = *(float_u *)&local_f8[8] - *(float_u *)(local_100 + 8);
            if (!(1.5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33))) goto continue_b18;
            v34 = v_fsub32x4(v8, *(uint128_u *)local_f8);
            v35 = v_fmul32x4(v34, v34);
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v11 > v36), 0)) {
                v37 = (struct s_143a6f300_36 *)local_108;
                v37->f0x0_32 = a1->f0xc8_32;
                v37->f0x4_32 = v9;
                *(uint128_t *)*(uint64_u *)&local_f8[24] = *(uint128_t *)local_f8;
                v11 = v36;
            }
        continue_b18:
            v38 = *(uint32_u *)v15;
            v39 = v26 + 1;
            v25 = v38;
            v21 = v29;
            v26 = v39;
            v20 = __clobbered_r8;
        } while (v26 < (v25 & 0xf));
        v12 = a1->f0xc4_32;
        v10 = a5;
    continue_b20:
        v40 = v9 + 1;
        v9 = v40;
    } while (v9 < v12);
    v2 = (struct s_143a6f300_37 *)local_108;
    return (v2->f0x4_32 != 0xffff) & (v2->f0x0_32 != -1);
}

struct class_146526c30 *class_146526c30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146526c30_vtbl *)((void *)&g_146526c30));
    this->f0x20_64 = (uint64_t)&g_146526ca0;
    this->f0x1a2a0_64 = 8;
    this->f0x10290_64 = 512;
    this->f0x4280_64 = 1536;
    this->f0x41f0_64 = 8;
    this->f0x31e8_64 = 512;
    this->f0x21e0_64 = 512;
    this->f0x1d0_64 = 512;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16, &g_146526ca0);
    }
    return this;
}
