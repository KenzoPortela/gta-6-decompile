#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144540a60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144540810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t class_14662d370::vf2()
{
    uint32_t v1;
    struct s_144540a60_33 *v2;
    uint64_t v3, v4, v8, v41;
    void *v5, *v9, *v10, *v11, *v12, *v29;
    uint128_t v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39;
    struct s_144540a60_35 *v7;
    struct s_144540a60_36 *v13;
    struct s_144540a60_37 *v23;
    struct s_1409519a0_0 *v40;
    uint128_t local_498;
    uint8_t local_488[772];
    uint8_t local_10e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144540a60_33 *)sub_144ebbf10(v1);
    if (this->f0x7c_32 == 0) {
        return (uint64_t)v2;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(this->f0x80_64 + v4);
        if ((uint8_t)sub_1450568b0(v2, (uint32_t)v3) == 0) {
            v6 = sub_14018fc60(v2->f0x2c4_32, ((void *)(v2->f0x2c8_64)), (uint32_t)v3);
            if (f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)) > 0.0f) {
                v7 = (struct s_144540a60_35 *)sub_144540fe0(((struct s_1401a30f0_1 *)(*(uint64_u *)(this->f0x48_64 + 16))), (uint32_t)v3);
                if (v7 == NULL) goto continue_b11;
                if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
                    v8 = sub_140cd8110(v2->f0x2c4_32, ((void *)(v2->f0x2c8_64)), (uint32_t)v3);
                    *(uint32_u *)&local_488[768] = (uint32_t)sub_141024b60((uint32_t)v8);
                    *(uint8_t *)&local_10e[22] = 0;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v7->f0x4_64, ((struct s_140094bc0_1 *)(v5)), local_488, 1);
                    sub_144de1380(local_10e);
                }
                v9 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
                if (v9 == NULL) goto continue_b11;
                v10 = *(ptr_u *)v9;
                VTCALL(v10, 3)(v9, 0x7c0a9cfd, v10);
                v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
                sub_145057030(v2, (uint32_t)v3);
                VCALL(v11, 3)(v11, 0xe91451aa);
                v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
                sub_140cd8130(v2, (uint32_t)v3);
                VCALL(v12, 3)(v12, 0x4eca26bf);
                v13 = (struct s_144540a60_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
                v14 = *(uint128_t *)&v13->f0x40_32;
                v15 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 96);
                v17 = v13->f0x40_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v13->f0x54_32;
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v13->f0x68_32;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = (struct s_144540a60_37 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
                v24 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
                v25 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
                v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
                v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
                v28 = v_fadd32x4(v27, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
                v29 = (void *)(v23->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0));
                v30 = (uint32_t)v_fcmp_olt32x4(0, v28);
                v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v27), v28, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = rsqrtps(v31);
                v33 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
                v34 = v_fadd32x4(v33, v26);
                v35 = v_fsub32x4(v33, v26);
                v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
                v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
                v39 = (uint32_t)v36;
                local_498 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v18, v22) & v_fcmp_olt32x4(v20, v22), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v36, v36, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
                sub_14526a670(((struct s_14501fd90_1 *)(v29)), &local_498);
                goto continue_b11;
            }
        }
        v40 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        if (v40 != NULL) {
            sub_1409519a0(v40, 1, 0x7585d45d);
        }
    continue_b11:
        v41 = this->f0x7c_32;
        v3 = v3 + 1;
        v4 = v4 + 8;
    } while (v3 < v41);
    return v41;
}

void *class_14662d370__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa42096e4;
    return a2;
}

uint64_t class_14662d370__vf8(void)
{
    return 0xf3fdd92a;
}

uint64_t class_14662d370::vf15(uint32_t a2)
{
    struct s_14241c740_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_14029c7e0_0 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241ae90(v1, a2, local_4);
    }
    return v2;
}

struct s_1400dbe70_16 *class_14662d370::vf29()
{
    uint32_t v1, v4, v5, v6, v8;
    struct s_144540ec0_33 *v2;
    struct s_144540ec0_16 *v3;
    void *v7;
    uint64_t v9, v10, v12;
    struct s_144540ec0_34 *v11;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144540ec0_33 *)sub_144ebbf10(v1);
    if (v2 == NULL) {
        v3 = (struct s_144540ec0_16 *)this->f0x48_64;
        v3->f0x1e_16 = v3->f0x1e_16 | 0x200;
        return v3;
    }
    v5 = this->f0x7c_32;
    v4 = v2->f0x2c4_32;
    if (v5 < v4) {
        if (__builtin_expect(!!(this->f0x78_32 >= v4), 0)) {
            v6 = v5;
            v7 = (void *)this->f0x80_64;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
            v8 = this->f0x7c_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                memcpy(v7, ((void *)(this->f0x80_64)), (uint64_t)v8 << 3);
            }
            v9 = this->f0x80_64;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                sub_144d9c130(v9);
            }
            this->f0x80_64 = (uint64_t)v7;
            this->f0x78_32 = v4;
            v6 = this->f0x7c_32;
        }
        if (v6 != v4) {
            v10 = (uint64_t)v6 << 3;
            v11 = ((struct s_140004ce0_32 *)(((char *)(v7)) + v10));
            v12 = ((uint64_t)v4 << 3) - v10;
            do {
                if (v11 != NULL) {
                    v11->f0x0_32 = 0;
                    v11->f0x4_16 = v11->f0x4_16 | 0x7ff;
                    v11->f0x6_8 = (v11->f0x6_8 & 0xe0) | 0xf;
                }
                v11 = ((struct s_140004ce0_32 *)(((char *)((void *)v11)) + 8));
                v12 = v12 - 8;
            } while (v12 != 0);
        }
    }
    this->f0x7c_32 = v4;
    memset(((void *)(this->f0x80_64)), 0, (uint64_t)v4 << 3);
    v3 = (struct s_144540ec0_16 *)this->f0x48_64;
    v3->f0x1e_16 = v3->f0x1e_16 | 0x200;
    return v3;
}

uint64_t sub_144540fe0(struct s_144540fe0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1->f0x60_32)), &local_18);
    v1 = a1->f0x64_8;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)a1)) + (v2 << 3);
            if (*(uint16_u *)(((char *)(v3)) + 104) == a2) {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v3)) + 108))), &local_14);
                v4 = local_14;
                goto L_b6;
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v4 = local_18;
L_b6:
    if (__builtin_expect(!!((uint32_t)(v4 + 2) > 2), 0)) {
        return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), (uint32_t)v4, 274)));
    }
    return 0;
}
