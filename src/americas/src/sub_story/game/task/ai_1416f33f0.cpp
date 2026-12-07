#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/network/network_141fd4400.h"
#include "americas/src/sub_story/game/task/ai_143450f50.h"
#include "americas/src/sub_story/game/task/ai_143450ff0.h"
#include "americas/src/sub_story/game/camera/camera_144a4be20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e23e0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b20.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b60.h"
#include "americas/src/sub_story/game/peds/peds_1457b7c40.h"
#include "americas/src/sub_story/game/frontend/frontend_145801880.h"

int32_t class_1464036a0::vf28()
{
    struct s_1416f33f0_32 *v1;
    uint32_t v2, v5, v10, v12, v13, v16;
    struct s_1416f33f0_33 *v3;
    uint64_t v4;
    struct s_1416f33f0_34 *v6;
    struct s_1406b8d70_0 *v7;
    uint8_t v8, v9;
    struct s_1416f33f0_35 *v11;
    struct s_140cb97b0_2 *v14;
    uint128_t v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1416f33f0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1416f33f0_33 *)sub_144e371c0(v2);
    v4 = sub_144f3aef0(v2);
    if (v4 == 0) {
        v5 = v2;
    } else {
        sub_145478af0(((void *)(v4 + 16)), 13, *(uint32_u *)&g_14abbef40);
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_1416f33f0_34 *)sub_144f03110(v5);
    v7 = (struct s_1406b8d70_0 *)sub_144fab120(v5);
    if (this->f0x184_8 == 1) {
        v8 = this->f0x180_8;
        if (v8 != 0) {
            v9 = v8;
            goto L_b10;
        }
    }
    if (v6 != NULL) {
        v10 = v6->f0x50_32;
        if (v10 == 0x1ffff) goto L_b4;
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
        if ((~v12 & v11->f0x30_32) != 0) goto L_b4;
        v13 = v10 & 0xfffe0000;
        if ((v12 & 0x7fe0000) != v13 || v11->f0x0_64 == 0) goto L_b4;
        v9 = this->f0x180_8;
    L_b10:
        if ((v9 & 1) != 0) {
            v3->f0x14_8 = v3->f0x14_8 | 2;
        }
        v14 = (struct s_140cb97b0_2 *)sub_144f200a0(this->f0x158_32);
        if (((v7 == NULL) | (v14 == NULL)) == 0) {
            v15 = sub_140cb97b0(((struct s_1402f3050_36 *)(sub_1406b8d70(v7))), v1, v14);
            if ((uint8_t)sub_143450f50(this, v15, 1) != 0) {
                v16 = 1;
                sub_144ecf9b0();
                return v16;
            }
        }
    }
L_b4:
    if (this->f0x180_8 == 1) {
        sub_143450ff0(this);
    }
    if (v7 != NULL) {
        sub_1416f3590(((struct s_1416f3590_0 *)(((char *)((void *)v7)) + 24)));
    }
    v3->f0x14_8 = v3->f0x14_8 | 1;
    v16 = 0;
    sub_144ecf9b0();
    return v16;
}

void sub_1416f3590(struct s_1416f3590_0 *a1)
{
    struct s_1452cd0d0_0 *v1;
    struct s_145801a90_1 *v2;
    void *v3, *v4;

    v1 = (struct s_1452cd0d0_0 *)sub_145311f50(*(uint32_u *)(a1->f0x150_64 + 156));
    if (v1 == NULL) {
        sub_1416f3610(((struct s_1416f3610_0 *)(((char *)((void *)a1)) + 160))); return;
    }
    v2 = (struct s_145801a90_1 *)sub_1404c2c70(v1);
    v3 = (void *)a1->f0xb0_64;
    if (v2 != v3 && v2 != NULL && v3 != NULL) {
        v4 = ((char *)((void *)a1)) + 160;
        sub_1456e2510(((struct s_1416f3610_0 *)(v4)));
        sub_145801a90(((struct s_1416f3610_0 *)(v4)), v2);
    }
    sub_1416f3610(((struct s_1416f3610_0 *)(((char *)((void *)a1)) + 160))); return;
}

void sub_1416f3610(struct s_1416f3610_0 *a1)
{
    uint64_t v1, v7;
    struct s_1416f3610_32 *v2;
    struct s_1416f3610_33 *v3;
    struct s_1416f3610_34 *v4;
    uint32_t v5, v6, v8;
    struct s_1416f3610_35 *v9;
    struct s_1416f3610_36 *v10;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1416f3610_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1416f3610_33 *)sub_144da10f0(v2->f0x9c_32);
    local_78 = v1;
    v4 = (struct s_1416f3610_34 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 403);
    if (v4 != NULL) {
        v5 = v4->f0xd0_32 & 0x1fc0000;
        if (v5 == 0x100000 || v5 == 0x80000) {
            sub_1456e2510(a1);
            return;
        }
    }
    if ((uint8_t)sub_1416f3790(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1457b7c40(a1) != 0) {
        return;
    }
    v6 = v2->f0x9c_32;
    v7 = sub_144f3aef0(v6);
    if (v7 == 0) {
        v8 = v6;
    } else {
        sub_145478af0(((void *)(v7 + 16)), 109, *(uint32_u *)&g_14abbef40);
        v8 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_1457b7b20(v8, 19) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v8) != 0) {
        sub_1457b7b60(v2, &local_78);
        v8 = v2->f0x9c_32;
    }
    v9 = (struct s_1416f3610_35 *)sub_144e23bb0(v8);
    if (v9 != NULL && (v9->f0x10_8 & 1) != 0) {
        v10 = (struct s_1416f3610_36 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 114);
        if (v10 != NULL) {
            if (v10->f0x610_32 == 0) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                v10->f0x610_32 = (uint32_t)sub_1404230e0(v2, ((struct s_1401013c0_1 *)(local_68)), &local_6c);
                v10->f0x614_32 = local_6c;
            }
        }
    }
    return;
}

int32_t sub_1416f3790(struct s_1416f3790_0 *a1)
{
    struct s_1416f3790_32 *v1;
    struct s_1416f3790_33 *v2;
    uint32_t v3, v4, v9, v11, v12;
    uint64_t v5, v29;
    struct s_1416f3790_34 *v6;
    struct s_1406b8d70_0 *v7;
    struct s_1416f3790_35 *v8;
    struct s_1416f3790_39 *v10;
    struct s_1416f3790_36 *v13;
    struct s_1416f3790_37 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33, v34;
    void *v30;
    struct s_1416f3790_38 *v31;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1416f3790_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416f3790_33 *)a1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v3) != 0) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    v5 = ((uint64_t)(sub_144f01400(v4)));
    if (v5 != 0) {
        v6 = (struct s_1416f3790_34 *)sub_144f01450(((struct s_1402112f0_0 *)(v5 + 16)));
        if (v6 != NULL) {
            if (((uint64_t)(sub_144f200a0(v6->f0x68_32))) == (uint64_t)v1) {
                return 0;
            }
        }
    }
    v7 = (struct s_1406b8d70_0 *)sub_144fab120(v3);
    v8 = (struct s_1416f3790_35 *)sub_144f03110(v4);
    if (v8 != NULL) {
        v9 = v8->f0x50_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v7 != NULL && v10->f0x0_64 != 0) {
                    if (*(uint8_t *)(((char *)(sub_1406b8d70(v7))) + 41) != 0) {
                        return 0;
                    }
                    v12 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144a4be20(v2, v1, 0) == 1);
                    return v12;
                }
            }
        }
    }
    v12 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if (a1->f0x24_32 == 3) {
        return v12;
    }
    v13 = (struct s_1416f3790_36 *)sub_144fa1860(v3);
    v14 = (struct s_1416f3790_37 *)sub_144d9f7c0(v3);
    if (v13 != NULL && v14 != NULL && ((uint32_t)v13->f0xe58_64 & 2) != 0) {
        v15 = sub_141fd4400(((struct s_1408302b0_1 *)(v14)));
        v16 = cosf(v15);
        v17 = v_shuffle32x4(as_u128(sinf(v15)) ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 4, -1, -1);
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, local_e8);
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, &local_78);
        v18 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_e8, local_78), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(rsqrtps(v21), v18), v17), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v12;
        }
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_88);
    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    v24 = v_fsub32x4(local_98, local_88);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    ((uint64_t (*)(FD_ANYARGS))sub_1416f3b70)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v4)))), v2, v1,   &v27);
    v28 = (uint128_t)as_u32(as_f32((uint32_t)v27) * as_f32((uint32_t)v27));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if (v14 == NULL) {
        if (a1->f0x20_8 != 0) {
            return v12;
        }
    } else {
        v29 = v14->f0x8_64;
        if ((uint8_t)sub_145380a20(v29, v14->f0x14_32) == 0 && a1->f0x20_8 != 0) {
            return v12;
        }
        v30 = ((char *)((void *)v14)) + 5264;
        sub_141083180(v29, ((struct s_140008a30_3 *)(local_e8)), ((struct s_140341340_1 *)(v30)), v14->f0x1318_32);
        if (*(float_u *)&local_e8[4] > 0.0f) {
            return v12;
        }
    }
    v31 = (struct s_1416f3790_38 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v31 != NULL) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v31->f0x9c_32))), local_e8);
        v32 = *(uint128_t *)local_e8;
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v12;
        }
    }
    return 0;
}
