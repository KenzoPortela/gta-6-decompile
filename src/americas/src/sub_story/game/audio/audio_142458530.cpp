#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142458530.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_142458a30.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145173100.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/script/script_145173280.h"
#include "americas/src/sub_story/game/script/script_1451732c0.h"
#include "americas/src/sub_story/game/script/script_145173320.h"

void class_1461da040::vf21(void *a2)
{
    struct class_1461da040 *self = this;
    v256_t v1, v4, v5, v6, v7;
    void *v2, *v3, *v12, *v20, *v28;
    struct s_142458530_32 *v8;
    float v9;
    uint128_t v10;
    uint32_t v11, v19, v27;
    struct s_142458530_33 *v13;
    struct s_142458530_34 *v14;
    struct s_142458530_35 *v15;
    struct s_142458530_36 *v16;
    struct s_142458530_37 *v17;
    struct s_142458530_38 *v18;
    struct s_142458530_39 *v21;
    struct s_142458530_40 *v22;
    struct s_142458530_41 *v23;
    struct s_142458530_42 *v24;
    struct s_142458530_43 *v25;
    struct s_142458530_44 *v26;
    struct s_142458530_45 *v29;

    v1 = *(v256_u *)a2;
    v2 = ((char *)((void *)self)) + 496;
    *(v256_u *)(((char *)((void *)self)) + 208) = *(v256_u *)(((char *)(a2)) + 32);
    v3 = ((char *)((void *)self)) + 176;
    *(v256_u *)v3 = v1;
    v4 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)self)) + 272) = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)(((char *)((void *)self)) + 240) = v4;
    v5 = *(v256_u *)(((char *)(a2)) + 128);
    *(v256_u *)(((char *)((void *)self)) + 336) = *(v256_u *)(((char *)(a2)) + 160);
    *(v256_u *)(((char *)((void *)self)) + 304) = v5;
    v6 = *(v256_u *)(((char *)(a2)) + 192);
    *(v256_u *)(((char *)((void *)self)) + 400) = *(v256_u *)(((char *)(a2)) + 224);
    *(v256_u *)(((char *)((void *)self)) + 368) = v6;
    v7 = *(v256_u *)(((char *)(a2)) + 277);
    *(v256_u *)&self->f0x1b0_32 = *(v256_u *)(((char *)(a2)) + 256);
    *(v256_u *)(((char *)((void *)self)) + 453) = v7;
    v8 = (struct s_142458530_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v8 == NULL) {
        return;
    }
    v9 = self->f0x1b0_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_142458a30)(*(uint64_u *)&g_14ab5cdf8,   &v10);
    v11 = *(uint32_u *)&g_14ab73a8c;
    v12 = *(ptr_u *)&g_14ab73aa0;
    sub_144e63040(((void *)(v8->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v10, as_u32(as_f32((uint32_t)v10) + v9), 0, 32));
    v13 = (struct s_142458530_33 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_145021a20(((void *)(v13->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(self->f0x1b4_f32));
    v14 = (struct s_142458530_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_145173180(((void *)(v14->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), self->f0x1b8_32);
    v15 = (struct s_142458530_35 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_1404a7e20(((void *)(v15->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), self->f0x1bc_32);
    v16 = (struct s_142458530_36 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_145173280(((void *)(v16->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, f32_to_i64_trunc(self->f0x1c0_f32));
    v17 = (struct s_142458530_37 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 0);
    sub_1451732c0(((void *)(v17->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, self->f0x1c4_32);
    v18 = (struct s_142458530_38 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 0);
    v19 = *(uint32_u *)&g_14ab73a8c;
    v20 = *(ptr_u *)&g_14ab73aa0;
    sub_145173320(((void *)(v18->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, self->f0x1c8_32);
    v21 = (struct s_142458530_39 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 0);
    sub_145173280(((void *)(v21->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1, f32_to_i64_trunc(self->f0x1cc_f32));
    v22 = (struct s_142458530_40 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 1);
    sub_1451732c0(((void *)(v22->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1, self->f0x1d0_32);
    v23 = (struct s_142458530_41 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 1);
    sub_145173320(((void *)(v23->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1, self->f0x1d4_32);
    v24 = (struct s_142458530_42 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 1);
    sub_145020b00(((void *)(v24->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(self->f0x1d8_f32));
    v25 = (struct s_142458530_43 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_145173100(((void *)(v25->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), self->f0x1dc_32);
    v26 = (struct s_142458530_44 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    v27 = *(uint32_u *)&g_14ab73a8c;
    v28 = *(ptr_u *)&g_14ab73aa0;
    sub_1404a7e40(((void *)(v26->f0xd4_16 * v27 + *(uint64_u *)(((char *)(v28)) + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0))), self->f0x1e0_32);
    v29 = (struct s_142458530_45 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_1404a8020(((void *)(v29->f0xd4_16 * v27 + *(uint64_u *)(((char *)(v28)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), v3); return;
}
