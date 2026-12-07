#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a43c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/network/network_141513d20.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/network/network_14230b9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457508e0.h"
#include "americas/src/sub_story/game/network/network_145865830.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"

int8_t class_1463100a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a44d80)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1463100a0__vf4(uint64_t a1, void *a2)
{
    sub_142a44d80(a2);
    return a2;
}

int8_t class_1463100a0::vf62()
{
    bool v1;

    v1 = sub_140b46190(((void *)(this->f0xe8_64))) > 1;
    return v1;
}

int8_t class_1463100a0::vf63()
{
    bool v1;

    v1 = sub_140b46260(((void *)(this->f0xe8_64))) > 1;
    return v1;
}

int32_t class_1463100a0::vf64()
{
    return sub_140b46190(((void *)(this->f0xe8_64)));
}

int32_t class_1463100a0::vf65()
{
    return sub_140b46260(((void *)(this->f0xe8_64)));
}

uint64_t class_1463100a0::vf67(uint64_t a2, uint64_t a3)
{
    struct s_141b464a0_0 *v1;
    uint8_t local_18[16];

    v1 = (struct s_141b464a0_0 *)sub_142a44c40(this, a2, a3);
    if (v1 != NULL) {
        v1 = (struct s_141b464a0_0 *)sub_141b464a0(v1, ((struct s_140007b80_0 *)(local_18)));
    }
    return (uint64_t)v1;
}

uint64_t class_1463100a0::vf68(uint64_t a2, uint64_t a3)
{
    struct s_141b464a0_0 *v1;
    uint8_t local_18[16];

    v1 = (struct s_141b464a0_0 *)sub_142a44c40(this, a2, a3);
    if (v1 != NULL) {
        v1 = (struct s_141b464a0_0 *)sub_141b464a0(v1, ((struct s_140007b80_0 *)(local_18)));
    }
    return (uint64_t)v1;
}

uint64_t class_1463100a0::vf69(uint64_t a2, uint64_t a3)
{
    struct s_141b464a0_0 *v1;
    uint8_t local_18[16];

    v1 = (struct s_141b464a0_0 *)sub_142a44c40(this, a2, a3);
    if (v1 != NULL) {
        v1 = (struct s_141b464a0_0 *)sub_141b464a0(v1, ((struct s_140007b80_0 *)(local_18)));
    }
    return (uint64_t)v1;
}

uint64_t class_1463100a0::vf70(uint64_t a2, uint64_t a3)
{
    struct s_141b464a0_0 *v1;
    uint8_t local_18[16];

    v1 = (struct s_141b464a0_0 *)sub_142a44c40(this, a2, a3);
    if (v1 != NULL) {
        v1 = (struct s_141b464a0_0 *)sub_141b464a0(v1, ((struct s_140007b80_0 *)(local_18)));
    }
    return (uint64_t)v1;
}

int8_t class_1463100a0::vf71(struct s_1404fbb70_34 *a2, struct s_1403873b0_32 *a3)
{
    uint64_t v1, v4, v8, v9, v10, v14;
    uint32_t v2, v6, v12;
    void *v3;
    struct s_142a43dd0_32 *v5;
    int32_t v7, v13;
    uint8_t v11;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = sub_142a44bb0(this->f0x16c_32, ((void *)(this->f0x170_64)), a2, local_44, ((uint64_t)(local_48)));
    if ((uint8_t)v1 == 0) {
        v2 = this->f0x16c_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = ((char *)((void *)a3)) + 16;
        v4 = 0;
        do {
            v5 = (struct s_142a43dd0_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v4);
            if (v5 == NULL) goto continue_b12;
            sub_14066a3d0(local_4c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, local_4c, v4)   == 0) goto continue_b12;
            v6 = v5->f0x134_32;
            if (v6 != 0) {
                v7 = a3->f0xd0_32;
                a3->f0xd0_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v7 << 2) + 16) = v6;
                v8 = (int32_t)a3->f0xd0_32;
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = v8;
            }
            v9 = VCALL(v5, 71)(v5, a2, a3);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            if (a3->f0x8_64 != 0) {
                v10 = (int64_t)(int32_t)a3->f0xd0_32 - 1;
                a3->f0xd0_32 = v10;
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = v10;
            }
        continue_b12:
            v4 = v4 + 1;
        } while (v2 != v4);
        v11 = 0;
    } else {
        v12 = a2->f0x134_32;
        v11 = 1;
        if (v12 != 0) {
            v13 = a3->f0xd0_32;
            a3->f0xd0_32 = v13 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v13 << 2) + 16) = v12;
            v14 = (int32_t)a3->f0xd0_32;
            a3->f0x0_64 = (uint64_t)a3 + 16;
            a3->f0x8_64 = v14;
        }
    }
    return v11;
}

struct s_142a43f30_1 *class_1463100a0::vf86(struct s_142a43f30_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5;
    struct s_142a43f30_32 *v6;
    struct s_142a43f30_33 *v7;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[24];

    sub_14230ba70(a2);
    v1 = a4;
    v2 = sub_142a2d8d0(this, (uint8_t)a3, v1);
    if ((uint32_t)v2 == -1) {
        sub_142a2d080(this, ((struct s_14230ba90_0 *)(local_48)), a3, v1);
        v3 = *(uint64_u *)&local_48[16];
        v4 = *(uint128_u *)local_48;
    } else {
        sub_142a2d960(((struct s_14230ba90_0 *)(local_48)), (uint32_t)v2, this, (uint8_t)a3, a4);
        a2->f0x10_64 = *(uint64_u *)&local_48[16];
        v5 = *(uint128_u *)local_48;
        v6 = (struct s_142a43f30_32 *)a2->f0x0_64;
        *(uint128_u *)a2 = v5;
        if (v6 == NULL) {
            return a2;
        }
        local_50 = 0xffffffff;
        sub_142a37ce0(this, v6, a4, local_4c, ((uint64_t)(&local_50)));
        v7 = (struct s_142a43f30_33 *)sub_1407be020(((void *)(v6->f0xf8_64)));
        sub_14230ba90(((struct s_14230ba90_0 *)(local_48)), v6, local_50, 0xffffffff, v7->f0x1c_32, v7->f0x18_32);
        v3 = *(uint64_u *)&local_48[16];
        v4 = *(uint128_u *)local_48;
    }
    a2->f0x10_64 = v3;
    *(uint128_u *)a2 = v4;
    return a2;
}

uint64_t class_1463100a0::vf90(struct s_14002e3c0_35 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_142a44040_32 *v3;
    uint32_t v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    sub_142a2d1a0(((struct class_146310470 *)(this)), a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(v2)));
    v3 = (struct s_142a44040_32 *)sub_1407be020(((void *)(a2->f0xf8_64)));
    if (v3 != NULL) {
        *(uint32_u *)v1 = v3->f0x1c_32;
        v4 = v3->f0x18_32;
        *(uint32_u *)v2 = v4;
        v3 = (struct s_142a44040_32 *)(uint64_t)v4;
    }
    return (uint64_t)v3;
}

int32_t class_1463100a0::vf91(struct s_14002e3c0_35 *a2)
{
    struct s_142a44090_32 *v1;
    uint64_t v2;

    v1 = (struct s_142a44090_32 *)sub_1407be020(((void *)(a2->f0xf8_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_140b46080(((void *)(this->f0xe8_64)), (int64_t)(int32_t)v1->f0x1c_32, (int64_t)(int32_t)v1->f0x18_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

struct s_14230ba90_0 *class_1463100a0::vf97(struct s_14230ba90_0 *a2, struct s_142a440e0_2 *a3)
{
    if ((uint8_t)sub_14230b9d0(*(uint16_u *)(a3->f0x0_64 + 224)) == 0) {
        sub_142a44530(this, a2, a3);
    } else {
        sub_142a44190(this, a2, a3);
    }
    return a2;
}

int32_t class_1463100a0::vf100(void *a2, void *a3)
{
    uint64_t v1, v2;
    int32_t v3, v4, v5, v6, v7;

    v1 = sub_140b46260(((void *)(this->f0xe8_64)));
    v2 = sub_140b46190(((void *)(this->f0xe8_64)));
    v3 = *(uint32_u *)a2;
    v4 = (uint32_t)v1 - 1;
    *(uint32_u *)a2 = v3 < 0 ? 0 : (v3 < v4 ? v3 : v4);
    v5 = (uint32_t)v2 - 1;
    v6 = *(uint32_u *)a3;
    v7 = v6 < 0 ? 0 : (v6 < v5 ? v6 : v5);
    *(uint32_u *)a3 = v7;
    return v7;
}

void sub_142a44190(struct class_1463100a0 *a1, struct s_14230ba90_0 *a2, struct s_142a44190_2 *a3)
{
    struct s_142a44190_32 *v1;
    struct s_1405934a0_0 *v2;
    struct s_141b464a0_0 *v3;
    uint32_t v4, v17, v26, v35;
    uint128_t v5, v6, v7, v9, v10, v11, v12;
    uint64_t v8, v18, v19, v20, v24, v25, v30, v34, v39;
    int32_t v13, v22, v23, v27, v28, v29, v31, v32, v33, v36, v37, v38, v40, v41;
    struct s_142a44190_33 *v14;
    bool v15;
    struct s_142a44190_34 *v16;
    void *v21;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142a44190_32 *)a3->f0x0_64;
    v2 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    v3 = (struct s_141b464a0_0 *)sub_141a3f1e0(((void *)(v1->f0x0_64)), v1->f0x8_64, v2);
    v4 = v1->f0xd8_32;
    local_c0 = (uint64_t)v1;
    sub_141b464a0(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_a8)));
    v5 = v_sitof32x4((uint128_t)a3->f0xc_64);
    if (v3 == NULL) {
        sub_1458c8950(((struct s_140007b80_0 *)(local_b8)), ((struct s_140007b80_0 *)(local_a8)));
    } else {
        sub_141b464a0(v3, ((struct s_140007b80_0 *)(local_b8)));
    }
    v6 = *(uint64_u *)local_b8;
    local_78 = *(uint64_u *)&local_b8[8];
    local_68 = v6;
    sub_142a29640(&local_68, &local_78, &local_80);
    v7 = *(uint64_u *)&local_a8[8];
    v8 = local_80;
    v9 = v_fmul32x4(v5, u128(0x3f7c1c5c3f7c1c5c, 0x3f7c1c5c3f7c1c5c));
    v10 = v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 6, 7), u128(0x3e31d0d43e31d0d4, 0x3e31d0d43e31d0d4));
    local_98 = v8;
    v11 = v_fadd32x4(v9, v10);
    v12 = v_fsub32x4(v9, v10);
    local_88 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v12, 0, 5, 2, 3), (uint128_t)v8);
    local_90 = v_fmuladd32x4(v7, v_shuffle32x4(v12, v11, 0, 5, 2, 3), (uint128_t)v8);
    v13 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf74)(a1, &local_98, &local_90, &local_88, v4);
    v14 = (struct s_142a44190_33 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)v13);
    v15 = v14 == NULL;
    if (__builtin_expect(!!(!v15), 1)) {
        if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(v14)), a3->f0x1c_32) != 0) {
            v16 = (struct s_142a44190_34 *)sub_1407be020(((void *)(v14->f0xf8_64)));
            v17 = v13;
            v18 = v16->f0x18_32;
            v19 = v16->f0x1c_32;
            goto L_b31;
        }
    }
    v20 = a3->f0x14_32;
    v21 = (void *)a1->f0xe8_64;
    local_c8 = (uint64_t)v3;
    local_d8 = (uint64_t)a2;
    v22 = a3->f0x18_32;
    v23 = a3->f0xc_32;
    *(uint64_u *)local_d0 = v20;
    v24 = sub_140b46190(v21);
    if (v23 != 0) {
        v25 = *(uint64_u *)local_d0;
        v26 = v23 < 0 ? (uint32_t)(v25 - 1) : (uint32_t)v24 - (uint32_t)v25;
        v27 = v23 + v25;
        if (__builtin_expect(!!((*(uint8_t *)(local_c0 + 224) & 2) != 0), 0)) {
            v28 = v27 < 0 ? (uint32_t)(v24 - 1) : (uint32_t)(v27 < (int32_t)v24 ? v27 : 0);
        } else {
            v24 = v26;
            v28 = v27;
        }
        if ((int32_t)v24 >= 1) {
            v19 = v28;
            v29 = (uint32_t)v24 + 1;
            if (v15) {
                do {
                    v30 = ((uint64_t)(sub_142a449d0(a1, v19, (int64_t)v22)));
                    if (((v30 != 0) & (v30 == local_c8)) != 0) break;
                    v31 = v29 - 1;
                    v19 = v19 + v23;
                    v29 = v31;
                } while (v29 >= 2);
            } else {
                for (;;) {
                    v14 = (struct s_142a44190_33 *)sub_142a449d0(a1, v19, (int64_t)v22);
                    if (v14 == NULL) goto continue_b14;
                    if ((uint64_t)v14 == local_c8) break;
                    if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(v14)), a3->f0x1c_32) == 0) goto continue_b14;
                    v17 = (uint32_t)sub_1405918f0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v14);
                    v18 = (uint32_t)v22;
                    a2 = (struct s_14230ba90_0 *)local_d8;
                    goto L_b31;
                continue_b14:
                    v32 = v29 - 1;
                    if (v32 <= 1) break;
                    v19 = v19 + v23;
                    v29 = v32;
                }
            }
        }
    }
    v33 = a3->f0x10_32;
    v34 = sub_140b46260(((void *)(a1->f0xe8_64)));
    if (v33 == 0) {
        v14 = NULL;
        v17 = 0xffffffff;
        v18 = 0xffffffff;
        v19 = 0xffffffff;
        a2 = (struct s_14230ba90_0 *)local_d8;
    } else {
        v35 = v33 < 0 ? (uint32_t)(v22 - 1) : (uint32_t)v34 - v22;
        v36 = v22 + v33;
        if ((*(uint8_t *)(local_c0 + 224) & 4) != 0) {
            v37 = v34 - 1;
            v38 = v36 < 0 ? v37 : (v36 < v37 ? v36 : 0);
        } else {
            v34 = v35;
            v38 = v36;
        }
        if ((int32_t)v34 < 1) {
            v14 = NULL;
            v17 = 0xffffffff;
            v18 = 0xffffffff;
            v19 = 0xffffffff;
        } else {
            v39 = *(int32_u *)local_d0;
            v18 = v38;
            v40 = (uint32_t)v34 + 1;
            do {
                v14 = (struct s_142a44190_33 *)sub_142a44ac0(a1, v39, v18);
                if (v14 == NULL) goto continue_b27;
                if ((uint64_t)v14 == local_c8) break;
                if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(v14)), a3->f0x1c_32) == 0) goto continue_b27;
                v17 = (uint32_t)sub_1405918f0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v14);
                v19 = *(uint64_u *)local_d0;
                a2 = (struct s_14230ba90_0 *)local_d8;
                goto L_b31;
            continue_b27:
                v41 = v40 - 1;
                v18 = v18 + v33;
                v40 = v41;
            } while (v40 > 1);
            v14 = NULL;
            v17 = 0xffffffff;
            v18 = 0xffffffff;
            v19 = 0xffffffff;
        }
        a2 = (struct s_14230ba90_0 *)local_d8;
    }
L_b31:
    sub_14230ba90(a2, v14, 0xffffffff, v17, (uint32_t)v19, (uint32_t)v18);
    return;
}

void sub_142a44530(struct class_1463100a0 *a1, void *a2, struct s_142a44530_2 *a3)
{
    uint32_t v1, v2, v3, v9, v12, v19, v23, v26, v28, v29, v31;
    struct s_142a44530_32 *v4;
    int32_t v5, v11, v13, v15, v16, v25, v27, v30, v32;
    void *v6;
    int64_t v7, v8;
    struct s_1405934a0_0 *v10;
    uint64_t v14, v22, v34;
    struct s_14230b110_0 *v17;
    struct class_1463100a0 *v18;
    bool v20;
    uint8_t v21;
    struct s_142a44530_34 *v24;
    struct class_1463100a0 *v33;
    uint128_t v35;
    struct s_142a44530_36 *v36;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[4];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_70 = (uint64_t)a2;
    sub_14230ba70(a2);
    v1 = a3->f0x18_32;
    v2 = a3->f0x10_32;
    v3 = a3->f0xc_32;
    v4 = (struct s_142a44530_32 *)a3->f0x0_64;
    v5 = a3->f0x14_32;
    local_60 = (uint64_t)a3;
    local_7c = v1;
    v6 = (void *)a1->f0xe8_64;
    local_90 = v2;
    local_8c = v3;
    v7 = ((int32_t (*)(FD_ANYARGS))sub_140b46260)(v6, (uint8_t)v3);
    v8 = sub_140b46190(((void *)(a1->f0xe8_64)));
    v9 = v4->f0xe0_16;
    local_88 = (uint64_t)a1;
    *(uint32_u *)local_74 = v9;
    v10 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    local_68 = ((uint64_t)(sub_141a3f1e0(((void *)(v4->f0x0_64)), v4->f0x8_64, v10)));
    local_78 = v5;
    if (((v5 > (int32_t)v8) | (v5 < 0)) == 0) {
        v11 = local_7c;
        v12 = 0;
        v13 = local_78;
        v14 = 0;
        do {
            if (v11 < 0) break;
            if (v11 > (int32_t)v7) break;
            if (v12 == 0) {
                v15 = v13 + local_8c;
                v16 = v11 + local_90;
                if (((uint8_t)v14 & 1) != 0) {
                    v13 = v15;
                    v11 = v16;
                    v14 = (v14 & 0xffffffffffffff00) | 1;
                } else if (((v15 > (int32_t)v8) | (v15 < 0)) != 0 || ((v16 > -1) & (v16 <= (int32_t)v7)) == 0) {
                    if ((*(uint8_t *)local_74 & 2) == 0) {
                        v13 = v15;
                    } else {
                        v13 = (int32_t)(v15 + (uint32_t)v8) % (int32_t)v8;
                    }
                    if (__builtin_expect(!!((*(uint8_t *)local_74 & 4) != 0), 0)) {
                        v11 = (int32_t)(v16 + (uint32_t)v7) % (int32_t)v7;
                        v14 = (v14 & 0xffffffffffffff00) | 1;
                    } else {
                        v11 = v16;
                        v14 = (v14 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v11 = v16;
                    v13 = v15;
                    v14 = 0;
                }
            }
            v17 = (struct s_14230b110_0 *)sub_142a44860(((struct class_1463100a0 *)(local_88)), (int64_t)v13, (int64_t)v11, v12, 1);
            if (v17 == NULL) {
                v12 = 0;
            } else {
                v18 = (struct class_1463100a0 *)local_88;
                v19 = (uint32_t)sub_1405918f0(v18->f0x16c_32, ((void *)(v18->f0x170_64)), v17);
                v20 = (uint64_t)v17 != local_68;
                v21 = (uint8_t)sub_14230b110(v17, *(uint32_u *)(local_60 + 28));
                if ((v20 & v21) != 0) {
                    local_a0 = v11;
                    local_a8 = v13;
                    v22 = (uint64_t)local_58;
                    v23 = v19;
                    goto L_b39;
                }
                v11 = v11;
                v12 = v21 != 0 ? 0 : v19 + 1;
                v14 = (uint32_t)v14;
            }
        } while (v13 >= 0 && v13 <= (int32_t)v8);
    }
    v24 = (struct s_142a44530_34 *)sub_14066bb50(((void *)(*(uint64_u *)(local_88 + 232))));
    if (v24 == NULL) {
        return;
    }
    if (v24->f0x38_8 != 1) {
        return;
    }
    if (local_8c == 0) {
        if (__builtin_expect(!!(local_90 == 0 || v8 < 1), 0)) {
            return;
        }
        v25 = local_7c + local_90;
        v26 = 0;
        do {
            v17 = (struct s_14230b110_0 *)sub_142a44860(((struct class_1463100a0 *)(local_88)), v26, (int64_t)v25, 0, 1);
            v27 = (v17 == NULL) + v26;
            v26 = v27;
        } while (v17 == NULL && (int32_t)v26 < (int32_t)v8);
        v28 = v25;
        v29 = v27;
    } else {
        if (v7 < 1) {
            return;
        }
        v30 = local_78 + local_8c;
        v31 = 0;
        do {
            v17 = (struct s_14230b110_0 *)sub_142a44860(((struct class_1463100a0 *)(local_88)), (int64_t)v30, v31, 0, 1);
            v32 = (v17 == NULL) + v31;
            v31 = v32;
        } while (v17 == NULL && (int32_t)v31 < (int32_t)v7);
        v28 = v32;
        v29 = v30;
    }
    if (v17 == NULL) {
        return;
    }
    v33 = (struct class_1463100a0 *)local_88;
    v23 = (uint32_t)sub_1405918f0(v33->f0x16c_32, ((void *)(v33->f0x170_64)), v17);
    v34 = sub_14230b110(v17, *(uint32_u *)(local_60 + 28));
    if ((uint64_t)v17 == local_68 || (uint8_t)v34 == 0) {
        return;
    }
    local_a0 = v28;
    local_a8 = v29;
    v22 = (uint64_t)local_58;
L_b39:
    sub_14230ba90(((struct s_14230ba90_0 *)(v22)), v17, v23, 0xffffffff, local_a8, local_a0);
    v35 = *(uint128_u *)v22;
    v36 = (struct s_142a44530_36 *)local_70;
    v36->f0x10_64 = *(uint64_u *)(v22 + 16);
    *(uint128_u *)v36 = v35;
    return;
}

void *sub_142a44860(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v10, v11;
    struct s_142a44860_32 *v4, *v9;
    struct s_142a44860_34 *v5;
    uint32_t v6, v7;
    struct s_142a44860_35 *v8;
    struct s_142a44860_33 *v12;

    v1 = a5;
    v2 = a1->f0x16c_32;
    v3 = a4;
    if (v3 >= v2) {
        v4 = NULL;
    } else if (v1 == 0) {
        do {
            v5 = (struct s_142a44860_34 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
            if (v5 == NULL) {
                v6 = 0xffffffff;
                v7 = 0xffffffff;
            } else {
                v8 = (struct s_142a44860_35 *)sub_1407be020(((void *)(v5->f0xf8_64)));
                if (v8 == NULL) {
                    v6 = 0xffffffff;
                    v7 = 0xffffffff;
                } else {
                    v6 = v8->f0x1c_32;
                    v7 = v8->f0x18_32;
                }
            }
            if (__builtin_expect(!!(((v7 ^ a3) | (v6 ^ a2)) != 0), 0)) {
                v5 = NULL;
            }
            v4 = (int32_t)(v7 | v6) < 0 ? NULL : (struct s_142a44860_32 *)v5;
            if (v4 != NULL) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v3 < v2);
    } else {
        do {
            v9 = (struct s_142a44860_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
            if (v9 == NULL) {
                v10 = 0xffffffff;
                v11 = 0xffffffff;
                v12 = NULL;
            } else {
                v12 = (struct s_142a44860_33 *)sub_1407be020(((void *)(v9->f0xf8_64)));
                if (v12 == NULL) {
                    v10 = 0xffffffff;
                    v11 = 0xffffffff;
                    v12 = NULL;
                } else {
                    v10 = v12->f0x18_32;
                    v11 = v12->f0x1c_32;
                }
            }
            if ((int32_t)((uint32_t)v10 | (uint32_t)v11) < 0 || (uint32_t)v11 > a2) {
                v4 = NULL;
            } else if ((uint64_t)(int32_t)(v11 + v12->f0x24_32 - 1) < a2) {
                v4 = NULL;
            } else {
                v4 = (struct s_142a44860_32 *)((uint32_t)v10 > a3 ? 0 : ((uint64_t)(int32_t)(v10 + v12->f0x20_32 - 1) < a3 ? 0 : (uint64_t)v9));
            }
            if (v4 != NULL) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    return (void *)v4;
}

void *sub_142a449d0(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v12;
    struct s_142a449d0_32 *v6, *v10;
    int32_t v7, v8, v11;
    struct s_142a449d0_33 *v9;
    bool v13;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0xffffffffffffffff;
        v5 = 0;
        do {
            v6 = (struct s_142a449d0_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
            if (v6 == NULL) {
                v7 = 0xffffffff;
                v8 = 0xffffffff;
            } else {
                v9 = (struct s_142a449d0_33 *)sub_1407be020(((void *)(v6->f0xf8_64)));
                if (v9 == NULL) {
                    v7 = 0xffffffff;
                    v8 = 0xffffffff;
                } else {
                    v7 = v9->f0x1c_32;
                    v8 = v9->f0x18_32;
                }
            }
            if ((uint64_t)v7 != a2) {
                v10 = NULL;
            } else {
                v10 = (uint64_t)v8 == a3 ? v6 : NULL;
                v11 = v8 - (uint32_t)a3;
                v12 = v11 < 0 ? (uint32_t)a3 - v8 : (uint32_t)v11;
                v5 = v4 > v12 ? (uint64_t)v6 : v5;
                v4 = v4 >= v12 ? v12 : v4;
            }
            v13 = v10 != NULL;
            if (v13) break;
            v3 = v3 + 1;
        } while (v3 < v1);
        v2 = (void *)(v13 ? (uint64_t)v10 : v5);
    }
    return v2;
}

void *sub_142a44ac0(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v12;
    struct s_142a44ac0_32 *v6, *v10;
    uint32_t v7, v8, v11;
    struct s_142a44ac0_33 *v9;
    bool v13;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0xffffffffffffffff;
        v5 = 0;
        do {
            v6 = (struct s_142a44ac0_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
            if (v6 == NULL) {
                v7 = 0xffffffff;
                v8 = 0xffffffff;
            } else {
                v9 = (struct s_142a44ac0_33 *)sub_1407be020(((void *)(v6->f0xf8_64)));
                if (v9 == NULL) {
                    v7 = 0xffffffff;
                    v8 = 0xffffffff;
                } else {
                    v7 = v9->f0x18_32;
                    v8 = v9->f0x1c_32;
                }
            }
            if ((uint64_t)v7 != a3) {
                v10 = NULL;
            } else {
                v11 = v8 - (uint32_t)a2;
                v12 = v11 < 0 ? (uint32_t)a2 - v8 : (uint32_t)v11;
                v10 = (uint64_t)v8 == a2 ? v6 : NULL;
                v5 = v4 > v12 ? (uint64_t)v6 : v5;
                v4 = v4 >= v12 ? v12 : v4;
            }
            v13 = v10 != NULL;
            if (v13) break;
            v3 = v3 + 1;
        } while (v3 < v1);
        v2 = (void *)(v13 ? (uint64_t)v10 : v5);
    }
    return v2;
}

int8_t sub_142a44bb0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_142a44bb0_32 *v3;
    struct s_142a44bb0_33 *v4;
    uint32_t v5;

    v1 = (void *)a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_142a44bb0_32 *)sub_1405c63d0(a1, a2, v2);
        if (v3 == a3) break;
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0;
        }
    }
    v4 = (struct s_142a44bb0_33 *)sub_1407be020(((void *)(v3->f0xf8_64)));
    if (!(v4 == NULL)) {
        *(uint32_u *)a4 = v4->f0x1c_32;
        v5 = v4->f0x18_32;
    } else {
        *(uint32_u *)a4 = 0xffffffff;
        v5 = 0xffffffff;
    }
    *(uint32_u *)v1 = v5;
    return 1;
}

void *sub_142a44c40(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3)
{
    return (void *)sub_142a44860(a1, a2, a3, 0, 0);
}

struct s_145865830_0 *sub_142a44c60(void *a1, uint32_t a2)
{
    struct s_145865830_0 *v1;

    v1 = ((struct class_14630f7a0 *)(((char *)(a1)) - 8));
    sub_145865830(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    return v1;
}

struct class_14659e650 *class_14630f7a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146973c40));
}

int8_t class_14630f7a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1407be8d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630f7a0__vf4(uint64_t a1, void *a2)
{
    sub_1407be8d0(a2);
    return a2;
}

uint64_t sub_142a44d10(uint64_t a1, uint32_t a2)
{
    return sub_1457508e0(a1 - 8, a2);
}

int8_t class_14630f6d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1407be060)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630f6d0__vf4(uint64_t a1, void *a2)
{
    sub_1407be060(a2);
    return a2;
}

void sub_142a44d80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974998;
    return;
}
