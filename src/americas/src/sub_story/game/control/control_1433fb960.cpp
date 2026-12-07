#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433fb960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_140300170.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c220.h"
#include "americas/src/sub_story/game/stats/stats_1408d8770.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8070.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"
#include "americas/src/sub_story/game/network/network_1451c3710.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bdb0.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e70.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e90.h"
#include "americas/src/sub_story/game/physics/physics_1455b9eb0.h"

int16_t class_146401850::vf7(int8_t a2)
{
    uint64_t r15;
    uint64_t v1, v14, v18, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v53;
    bool v2;
    uint32_t v3, v6, v23, v38, v50;
    uint8_t v4, v5, v7, v8, v9, v10, v12, v13, v17, v19, v21, v22;
    struct s_144ffb0b0_0 *v11;
    struct s_1433fb960_32 *v15;
    struct s_144e4e1b0_0 *v16;
    uint128_t v24, v25, v51, v52;
    uint8_t local_98[16];

    v1 = this->vt->vf10(this);
    this->f0x188_8 = (this->f0x188_8 & 0xfe) | (uint8_t)v1;
    v2 = (uint8_t)this->sub_14529be30((uint8_t)a2) == 0;
    if (v2) {
        if (!(((uint32_t)this->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) goto L_b35;
        v3 = 1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (int32_t)this->f0x15c_32 > 0;
        v6 = (r15 & 0xffffffffffffff00) | v7;
        v8 = (int32_t)this->f0x160_32 > 0;
        v5 = v8;
        v9 = v7 | v8;
        v4 = v9;
        if (v9 == (uint8_t)(((uint32_t)this->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
            if (v9 == 0) goto L_b15;
            goto L_b13;
        }
        v3 = 1;
    }
    v10 = v3 << (a2 & 0x1f);
    v11 = (struct s_144ffb0b0_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)a2);
    v12 = v4 & 1;
    sub_144ffb0b0(v11, 0x50b2f415, v12);
    v13 = this->f0x11_8;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        this->f0x11_8 = v13 & ~v10;
        if (this->f0x164_8 == (uint8_t)a2) {
            this->f0x164_8 = 254;
        }
        if (v2) goto L_b35;
        goto L_b15;
    }
    this->f0x11_8 = v13 | v10;
    this->f0x164_8 = a2;
    v14 = (uint64_t)this + a2 + 24;
    if (*(uint8_t *)v14 == 0) {
        *(uint8_t *)v14 = (uint8_t)sub_1433fc130(3);
    }
L_b13:
    v15 = (struct s_1433fb960_32 *)this->f0x8_64;
    v16 = (struct s_144e4e1b0_0 *)sub_145306040(((void *)(v15->f0x8_64)), (uint8_t)a2);
    if (a2 > 2) {
        v17 = (v15->f0x642_8 & 4) >> 2;
    } else {
        v17 = 0;
    }
    sub_144e4e150(v16, 0x601716da, (this->f0x160_32 - 1 < 2) | (this->f0x15c_32 - 1 < 2));
    v18 = sub_1451c36f0(this, 0);
    v19 = (((uint32_t)v18 | (uint32_t)sub_1451c36f0(this, 1)) & 0x10) >> 4;
    sub_144e4e150(v16, 0xfe35fc31, v19);
    v20 = sub_1433fc160(this->f0x15c_32);
    v21 = ((uint32_t)sub_1451c36f0(this, (uint32_t)v20) >> 9) & 1;
    sub_144e4e150(v16, 0xd4d6c565, v21);
    if (this->f0x160_32 - 1 > 1) {
        v22 = v6;
    } else {
        v23 = this->f0x15c_32;
        if (v23 != 3) {
            v22 = (v23 != 0) & (uint8_t)v6;
        } else {
            v22 = 0;
        }
    }
    sub_144f99290(v16, 0xd57f9591, v22 + ((uint64_t)v5 << 1));
    if ((uint8_t)v6 == 0) {
        if (__builtin_expect(!!(v17 != 0), 1)) {
            sub_144f99290(v16, 0x1763a00d, 512);
        }
        v24 = 0;
        v25 = 0;
    } else {
        this->sub_1433fc170(v16, 0);
        if (this->f0x15c_32 == 3) {
            this->sub_140a19350(0);
        }
        this->sub_14047c670(local_98, 0);
        sub_144fe4850(v16, 0xe92d35fd, local_98);
        v26 = sub_1455b9e70(this->f0x8c_8);
        sub_144e4e110(v16, 0xa554cb15, (uint32_t)v26);
        v27 = sub_1455b9e70(this->f0x8d_8);
        sub_144e4e110(v16, 0x12e9a968, (uint32_t)v27);
        v28 = sub_1455b9e70(this->f0x8e_8);
        sub_144e4e110(v16, 0xfc0ade7b, (uint32_t)v28);
        v29 = sub_1431a8070(this->f0x90_8);
        sub_144e4e110(v16, 0x22b23383, (uint32_t)v29);
        v30 = sub_1455b9e90(this->f0x91_8);
        sub_144e4e110(v16, 0x26b15a15, (uint32_t)v30);
        v31 = sub_1455b9e90(this->f0x92_8);
        sub_144e4e110(v16, 0xec95a30b, (uint32_t)v31);
        v32 = sub_1455b9eb0(this->f0x94_8);
        sub_144e4e110(v16, 0xdf40970b, (uint32_t)v32);
        v33 = sub_1455b9eb0(this->f0x95_8);
        sub_144e4e110(v16, 0xb98629cd, (uint32_t)v33);
        v34 = sub_1455b9eb0(this->f0x96_8);
        sub_144e4e110(v16, 0xaa524dd2, (uint32_t)v34);
        v35 = sub_1455b9eb0(this->f0x97_8);
        sub_144e4e110(v16, 0xc038d2b0, (uint32_t)v35);
        v36 = sub_1455b9eb0(this->f0x98_8);
        sub_144e4e110(v16, 0x25e4a431, (uint32_t)v36);
        v37 = sub_1455b9eb0(this->f0x99_8);
        sub_144e4e110(v16, 0x6f19acb5, (uint32_t)v37);
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)local_98 = v_zext8to32x4((uint32_t)this->f0x9a_16);
        sub_144e4e490(v16, 0xe834d387, local_98);
        v38 = this->f0x7c_32;
        v25 = (uint32_t)((int32_t)(v38 << 25) >> 31);
        v24 = -(v38 & 1);
        v39 = this->sub_140300170(0, (uint8_t)a2);
        sub_144f99290(v16, 0x1763a00d, v17 == 0 ? (uint32_t)v39 : (uint32_t)(v39 + 512));
    }
    if (v5 != 0) {
        this->sub_1433fc170(v16, 1);
        if (this->f0x160_32 == 3) {
            this->sub_140a19350(1);
        }
        v40 = sub_1455b9e90(this->f0xe6_8);
        sub_144e4e110(v16, 0x296f59ee, (uint32_t)v40);
        v41 = sub_1455b9e90(this->f0xe7_8);
        sub_144e4e110(v16, 0x5ce5ab4, (uint32_t)v41);
        v42 = sub_1431a8070(this->f0xe5_8);
        sub_144e4e110(v16, 0xfec5cdc3, (uint32_t)v42);
        v43 = this->sub_140300170(1, (uint8_t)a2);
        sub_144f99290(v16, 0x5b8a79e0, (uint32_t)v43);
        this->sub_14047c670(local_98, 1);
        sub_144fe4850(v16, 0x9e1b62a, local_98);
        if (((uint8_t)v6 & (this->f0x15c_32 != 3)) == 0) {
            v44 = sub_1455b9eb0(0);
            sub_144e4e110(v16, 0xdf40970b, (uint32_t)v44);
            v45 = sub_1455b9eb0(0);
            sub_144e4e110(v16, 0xb98629cd, (uint32_t)v45);
            v46 = sub_1455b9eb0(0);
            sub_144e4e110(v16, 0xaa524dd2, (uint32_t)v46);
            v47 = sub_1455b9eb0(0);
            sub_144e4e110(v16, 0xc038d2b0, (uint32_t)v47);
            v48 = sub_1455b9eb0(0);
            sub_144e4e110(v16, 0x25e4a431, (uint32_t)v48);
            v49 = sub_1455b9eb0(0);
            sub_144e4e110(v16, 0x6f19acb5, (uint32_t)v49);
        }
        v50 = this->f0xd8_32;
        v51 = -(v50 & 1);
        v52 = (uint32_t)((int32_t)(v50 << 25) >> 31);
        v24 = v_shuffle32x4(v24, v_shuffle32x4(v51, v51, 0, 0, 0, 0), 0, 5, 2, 3);
        v25 = v_shuffle32x4(v25, v_shuffle32x4(v52, v52, 0, 0, 0, 0), 0, 5, 2, 3);
    }
    *(uint128_t *)local_98 = v_select32x4(v24, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(v16, 0xb47bd2cc, local_98);
    *(uint128_t *)local_98 = v_select32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(v16, 0xdfbae9cd, local_98);
    goto L_b35;
L_b15:
    this->f0x158_8 = 0;
    this->f0x150_64 = 0;
L_b35:
    if ((uint16_t)this->sub_1451c3710(0) == 0xffff) {
        this->f0x15c_32 = 2;
    }
    v53 = this->sub_1451c3710(1);
    if ((uint16_t)v53 == 0xffff) {
        this->f0x160_32 = 2;
    }
    return v53;
}

int8_t class_146401850::vf9()
{
    int8_t v1;

    v1 = this->f0x165_8;
    if (__builtin_expect(!!((uint8_t)v1 == this->f0x164_8), 1)) {
        return 0;
    }
    if (this->f0x17e_8 != 0 || (int32_t)this->f0x15c_32 > 0 || this->f0x17f_8 != 0 || (int32_t)this->f0x160_32 >= 1) {
        *(uint8_t *)(((char *)((void *)this)) + v1 + 24) = 1;
        return 1;
    }
    return 0;
}

void sub_1433fc040(struct s_1433fc040_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v6, v8, v10;
    struct s_1433fc040_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf98));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    a1->f0xc_32 = 3;
    a1->f0x8_8 = a3;
    a1->f0x0_64 = a2;
    return;
}

int8_t sub_1433fc130(uint32_t a1)
{
    uint64_t v1;
    uint16_t v2;

    v1 = ((uint64_t)a1 << 1) + (uint64_t)g_14875f030;
    v2 = *(uint16_u *)v1;
    if (v2 != 0) {
        *(uint16_u *)v1 = v2 - 1;
    }
    return v2 != 0;
}

int8_t sub_1433fc160(int32_t a1)
{
    return a1 < 1;
}

void class_146401850::sub_1433fc170(struct s_14003bdc0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_1433fc170_32 *v3;
    uint32_t v4, v7;
    uint8_t v5, v8;
    struct s_1433fc170_33 *v6;
    uint128_t local_38;

    v1 = a3;
    v2 = ((char *)((void *)this)) + v1;
    if (*(uint8_t *)(((char *)(v2)) + 384) != 0) {
        if (*(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 304) == 0) {
            return;
        }
    }
    this->sub_14047bce0(&local_38, a3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        *(uint8_t *)(((char *)(v2)) + 388) = 0;
        return;
    }
    sub_144fe4690(a2, a3 == 0 ? (uint32_t)0xe4fb9054 : 0xa72facf1, &local_38);
    v3 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)this)) + (v1 << 4) + 304)));
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3 = (struct s_1433fc170_32 *)(uint64_t)v7;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    if ((this->f0x188_8 & 1) != 0) {
        v8 = *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 288) != v4;
    } else {
        v8 = 0;
    }
    *(uint8_t *)(((char *)(v2)) + 390) = v8;
    *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 288) = v4;
    return;
}
