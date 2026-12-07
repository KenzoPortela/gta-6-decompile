#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c6f530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a321f0.h"
#include "americas/src/sub_story/game/audio/audio_140a32350.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/task/ai_143c6f3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1465397c0::vf27(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_143c6f680(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_143c6f840(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6f810(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_143c6f960(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6f950(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_143c6fa10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6f9d0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1465397c0::vf29()
{
    struct s_143c6f5e0_32 *v1;
    struct s_143c6f5e0_33 *v2;

    if (*(uint32_u *)&g_14abbef40 < this->f0x168_32) {
        v1 = (struct s_143c6f5e0_32 *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_143c6f5e0_33 *)sub_1451cada0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x48_8 = v2->f0x48_8 | 1;
            }
        }
    }
    return 0;
}

void class_1465397c0::vf31()
{
    uint64_t v1;

    sub_140c30d70(((struct class_146417b70 *)(this)));
    v1 = sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((char *)((void *)this)) + 352); return;
}

uint64_t class_1465397c0::vf132(uint32_t a2)
{
    this->f0xca_8 = this->f0xca_8 | 0x10;
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), a2);
}

int32_t sub_143c6f680(struct class_1465397c0 *a1)
{
    struct s_143c6f680_32 *v1;
    struct s_143c6f680_33 *v2;
    uint16_t v3;
    uint64_t v4, v5, v7, v11;
    uint128_t v6, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143c6f680_32 *)a1->f0x10_64;
    v2 = (struct s_143c6f680_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return 1;
        }
    }
    v4 = ((uint64_t)(sub_144f200a0(a1->f0x128_32)));
    if (v4 == 0) {
        return 1;
    }
    if (a1->f0x15c_32 >= 3) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v_fsub32x4(local_38, local_48);
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        a1->f0x15c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 100.0f), 0, 32), u128(0x3880000038800000, 0x3880000038800000), u128(0x38c0000038c00000, 0x38c0000038c00000))) * (float)(int32_t)((uint32_t)v7 & 0x7fff));
    }
    v11 = ((uint64_t)(sub_1452da260(v1)));
    if (v11 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v11))))), 54, 5, ((char *)((void *)a1)) + 352, 0);
    }
    ((struct class_1465397c0 *)(a1))->vf132(((uint64_t)(a1->f0x15c_32 > 1) << 1) + 1);
    return 0;
}

void sub_143c6f810(struct class_1465397c0 *a1)
{
    a1->f0xca_8 = a1->f0xca_8 | 4;
    sub_143c6fe60(a1, 0);
    a1->f0x164_8 = a1->f0x164_8 & 0xfe;
    return;
}

void sub_143c6f840(struct class_1465397c0 *a1)
{
    uint32_t v1, v5;
    struct s_143c6f840_32 *v2;
    struct s_143c6f840_33 *v3;
    uint64_t v4;

    if (a1->f0x68_32 < 2) {
        v1 = 4;
        ((struct class_1465397c0 *)(a1))->vf132(v1); return;
    }
    if (a1->f0x28_64 == 0) {
        v1 = 4;
        ((struct class_1465397c0 *)(a1))->vf132(v1); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 1) != 0) {
        v1 = 4;
        ((struct class_1465397c0 *)(a1))->vf132(v1); return;
    }
    v2 = (struct s_143c6f840_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143c6f840_33 *)sub_1451cada0(v2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x48_8 = v3->f0x48_8 | 1;
    }
    if ((uint32_t)sub_143c700c0(a1) == 1) {
        if (a1->f0x15c_32 == 0) {
            v1 = 2;
            ((struct class_1465397c0 *)(a1))->vf132(v1); return;
        }
        a1->f0x168_32 = *(uint32_u *)&g_14abbef40 + 3000;
        v1 = 3;
        ((struct class_1465397c0 *)(a1))->vf132(v1); return;
    }
    if ((a1->f0x164_8 & 1) != 0) {
        v4 = sub_144f3aef0(v2->f0x9c_32);
        if (v4 != 0) {
            v5 = *(uint32_u *)&g_14abbef40;
            if ((float)(int64_t)(uint64_t)(v5 - (uint32_t)sub_1450e52e0(((void *)(v4 + 16)), 42)) * 0.001f > 0.5f) {
                v1 = 3;
                ((struct class_1465397c0 *)(a1))->vf132(v1); return;
            }
        }
    } else if (a1->f0xd4_f32 > 1.0f) {
        v1 = 3;
        ((struct class_1465397c0 *)(a1))->vf132(v1); return;
    }
    return;
}

void sub_143c6f950(struct class_1465397c0 *a1)
{
    a1->f0xca_8 = a1->f0xca_8 | 4;
    sub_143c6fe60(a1, 0); return;
}

void sub_143c6f960(struct class_1465397c0 *a1)
{
    struct s_143c6f960_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c6f960_32 *)a1->f0x28_64;
    if (((v1 == NULL) | (a1->f0x68_32 < 2)) != 0) {
        v2 = 4;
        ((struct class_1465397c0 *)(a1))->vf132(v2); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 1) != 0) {
        v2 = 4;
        ((struct class_1465397c0 *)(a1))->vf132(v2); return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 18) {
        v2 = 4;
        ((struct class_1465397c0 *)(a1))->vf132(v2); return;
    }
    if ((uint32_t)sub_143c700c0(a1) != 0) {
        return;
    }
    v2 = 3;
    ((struct class_1465397c0 *)(a1))->vf132(v2); return;
}

void sub_143c6f9d0(struct class_1465397c0 *a1)
{
    uint8_t local_a0[144];

    sub_143c6fb40(a1, ((struct class_1461bf888 *)(local_a0)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_a0)));
    sub_143c6fe60(a1, 1);
    return;
}

void sub_143c6fa10(struct class_1465397c0 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) != 0) {
            ((struct class_1465397c0 *)(a1))->vf132(4); return;
        }
    }
    sub_143c6fa60(a1); return;
}

void sub_143c6fa60(struct class_1465397c0 *a1)
{
    struct s_1405bd470_0 *v1;
    void *v2;
    uint8_t local_d8[24];
    uint8_t local_c0[16];
    uint8_t local_b0[144];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        *(uint64_u *)local_c0 = 0x3f00000000000000;
        *(uint64_u *)&local_c0[8] = 0;
        sub_143c6fb20(((struct s_140057970_32 *)(local_c0)));
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
        sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_c0)), ((struct class_1461bf888 *)(local_b0)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 320))) & 7) == 0) {
            v2 = ((char *)((void *)a1)) + 368;
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), local_d8);
            sub_1405bd470(v1, local_d8, 0, ((struct class_1461bf888 *)(v2)));
        }
    }
    return;
}

void sub_143c6fb20(struct s_143c6fb20_0 *a1)
{
    a1->f0x8_64 = 0x500000002;
    a1->f0x0_32 = 0x40a00000;
    return;
}

void sub_143c6fb40(struct class_1465397c0 *a1, struct class_1461bf888 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v16, v17;
    float v3, v5, v7, v10, v13;
    uint32_t v4, v8, v9;
    bool v6;
    void *v11, *v15, *v18;
    uint8_t v12;
    uint16_t v14;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_888[16];
    uint128_t local_878;
    uint8_t local_868[16];
    uint128_t local_858;
    uint128_t local_848;
    uint64_t local_838;
    uint8_t local_808[865];
    uint64_t local_488;
    uint8_t local_480[28];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    v2 = ((uint64_t)(sub_144f200a0(a1->f0x128_32)));
    if (v2 == 0) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_848 = 0;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_848);
    *(uint32_u *)&local_808[828] = 0x3f000000;
    *(uint32_u *)&local_808[852] = 0xffffffff;
    *(uint64_u *)local_888 = 0x3f00000000000000;
    *(uint64_u *)&local_888[8] = 0;
    sub_143c6fb20(((struct s_140057970_32 *)(local_888)));
    v3 = *(float_u *)local_888;
    v4 = *(uint32_u *)&local_888[12];
    v5 = *(float_u *)&local_808[48];
    v6 = f32_unordered(v3, v5);
    if (f32_lessgreater(v3, v5) || v6) {
        v7 = *(float_u *)&local_888[4];
        v8 = *(uint32_u *)&local_888[8];
    } else {
        v7 = *(float_u *)&local_888[4];
        v9 = *(uint32_u *)&local_888[8];
        if (v4 != *(uint32_u *)&local_808[60] || v9 != *(uint32_u *)&local_808[56]) {
            v8 = v9;
        } else {
            v10 = *(float_u *)&local_808[52];
            if (f32_lessgreater(v7, v10)) {
                v8 = v9;
            } else {
                if (!f32_unordered(v7, v10)) goto L_143c6fc7c;
                v8 = v9;
            }
        }
    }
    *(float_u *)&local_808[48] = v3;
    *(float_u *)&local_808[52] = v7;
    *(uint32_u *)&local_808[60] = v4;
    *(uint32_u *)&local_808[56] = v8;
L_143c6fc7c:
    v11 = ((char *)((void *)a1)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v11)) & 7) != 0) {
        v12 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_808[16]));
        local_878 = *(uint128_t *)v11;
        if ((v12 & 7) == 0) {
            sub_1451b9ca0(local_808, &local_878);
        }
        *(uint32_u *)&local_808[708] = 0x3f800000;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_838)), 0x130f6deb);
    } else {
        local_858 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_858, local_868);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_808[16])) & 7) == 0) {
            sub_1451b9ca0(local_808, local_868);
        }
        *(uint32_u *)&local_808[708] = 0x3c23d70a;
        *(uint8_t *)&local_808[864] = 1;
        v13 = a1->f0x150_f32;
        *(uint32_u *)&local_808[820] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), (uint128_t)as_u32(v13), u128(0x4170000041700000, 0x4170000041700000));
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_838)), 0x2da59f33);
        *(uint8_t *)&local_480[27] = *(uint8_t *)&local_480[27] | 0x10;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_838)));
    sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_3a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_838 = (uint64_t)&g_1466e1680;
    v14 = *(uint16_u *)&local_480[18];
    if (v14 != 0) {
        v15 = *(ptr_u *)&local_480[8];
        v16 = (uint32_t)v14 << 3;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, v18);
            }
            v17 = v17 + 8;
            *(uint64_u *)v18 = 0;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v21 = (struct s_1450cb0e0_0 *)local_488;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_488);
    }
    return;
}

void sub_143c6fe60(struct class_1465397c0 *a1, uint32_t a2)
{
    struct s_143c6fe60_32 *v1;
    struct s_143c6fe60_34 *v2;
    struct s_143c6fe60_35 *v3;
    struct s_143c6fe60_36 *v4;
    struct s_143c6fe60_37 *v5;
    struct s_143c6fe60_38 *v6;
    struct s_143c6fe60_39 *v7;
    struct s_145224ba0_1 *v8;
    struct s_143c6fe60_41 *v9;
    uint64_t v10, v11, v12, v13, v16, v20, v21, v22, v23, v26;
    bool v14, v24;
    uint32_t v15, v25;
    void *v17, *v27;
    struct class_1463425e0 *v18;
    struct s_143c6fe60_42 *v19;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[104];

    v1 = (struct s_143c6fe60_32 *)a1->f0x28_64;
    if (((v1 == NULL) | (a1->f0x68_32 < 2)) == 0) {
        if ((uint32_t)((int32_t)(v1->f0xd0_32 << 21) >> 21) == (a2 == 0 ? (uint32_t)18 : 343)) {
            return;
        }
    }
    v2 = (struct s_143c6fe60_34 *)sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143c6fe60_35 *)v2->f0x90_64;
    if (v3 != NULL) {
        v4 = (struct s_143c6fe60_36 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_143c6fe60_37 *)v4->f0x28_64;
            if (v5 != NULL) goto L_b9;
        }
    }
    v6 = (struct s_143c6fe60_38 *)v2->f0x88_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143c6fe60_39 *)v6->f0x20_64;
    if (v7 == NULL) {
        return;
    }
    v5 = (struct s_143c6fe60_37 *)v7->f0x28_64;
    if (v5 == NULL) {
        return;
    }
L_b9:
    if ((*(uint8_t *)(v5->f0x10_64 + 840) & 0x10) == 0) {
        return;
    }
    v8 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x128_32);
    if (v8 == NULL) {
        return;
    }
    if (a2 != 0) {
        local_3e8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_3e8, local_3c8);
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((struct class_1463425e0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                local_3d8 = *(uint128_t *)local_3c8;
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v18))->ctor_2(11, v8, &local_3d8);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 1);
                return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint32_u *)&local_3c8[64] != 2) {
        *(uint32_u *)&local_3c8[64] = 2;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(ptr_u *)&local_3c8[96] = v8;
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v18 = ((struct class_1463425e0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v18);
            }
            ((struct class_1463425e0 *)(v18))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 1);
            return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}

int32_t sub_143c700c0(struct class_1465397c0 *a1)
{
    uint32_t v1, v4, v21;
    struct s_143c700c0_33 *v2;
    int32_t v3, v7, v10, v13, v16;
    uint64_t v5, v6, v8, v11, v12, v14, v17, v18, v19;
    struct s_143c700c0_34 *v9;
    struct s_143c700c0_35 *v15;
    struct s_143c700c0_36 *v20;
    uint8_t local_148[304];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_143c700c0_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if (v2->f0x1d40_32 != 0 && v2->f0x1d44_32 != 0) {
            if (v2->f0x1d56_8 != 0) {
                return 2;
            }
        }
    }
    v3 = a1->f0x68_32;
    if (v3 < 1) {
        v4 = v1;
    } else {
        v5 = (int64_t)v3 + 1;
        v6 = v5;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 40) = v8;
                v7 = v7 + 1;
            }
            v6 = v6 - 1;
        } while (v6 > 1);
        while (v7 != 0) {
            v9 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v7 << 3) + 32)));
            if ((v9->f0xd0_32 & 0x7ff) == 340) {
                return 3;
            }
            v10 = v9->f0x68_32;
            v7 = v7 - 1;
            if (v10 < 1) continue;
            v11 = (int64_t)v10 + 1;
            do {
                v12 = *(uint64_u *)(((char *)((void *)v9)) + (v11 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 40) = v12;
                    v7 = v7 + 1;
                }
                v11 = v11 - 1;
            } while (v11 > 1);
        }
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
            if (v14 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v13 << 3) + 40) = v14;
                v13 = v13 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        if (v13 == 0) {
            v4 = v1;
        } else {
            for (;;) {
                v15 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_148 + ((int64_t)v13 << 3) + 32)));
                if ((v15->f0xd0_32 & 0x7ff) == 18) break;
                v16 = v15->f0x68_32;
                v13 = v13 - 1;
                if (v16 < 1) goto continue_b30;
                v17 = (int64_t)v16 + 1;
                do {
                    v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
                    if (v18 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v13 << 3) + 40) = v18;
                        v13 = v13 + 1;
                    }
                    v17 = v17 - 1;
                } while (v17 > 1);
            continue_b30:
                if (v13 == 0) {
                    v4 = v1;
                    goto L_b35;
                }
            }
            if ((uint8_t)sub_140a32350(v15) != 0) {
                return 3;
            }
            v4 = *(uint32_u *)(a1->f0x10_64 + 156);
        }
    }
L_b35:
    v19 = ((uint64_t)(sub_144f3a1d0(v4)));
    if (v19 == 0) {
        return 0;
    }
    v20 = (struct s_143c700c0_36 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v19 + 5136)), 0);
    if (v20 == NULL || (int32_t)v20->f0x11a0_32 < 1) {
        return 0;
    }
    if ((v20->f0x11cb_8 & 2) == 0) {
        return 1;
    }
    v21 = v20->f0x338_32;
    return (uint32_t)(*(int32_u *)((v21 < v20->f0x330_16 ? (uint64_t)v21 * 20 + v20->f0x328_64 : 0) + 12) < 1);
}
