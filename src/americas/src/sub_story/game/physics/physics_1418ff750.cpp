#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418ff750.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd050.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/system/system_14175b960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457daf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dafb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457daff0.h"

void class_1466ff390::vf44()
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3, *v11, *v12, *v13;
    uint32_t v8;
    uint128_t v9, v14;
    struct s_1418ff750_32 *v10;
    struct s_1418ff9f0_0 *v15;
    uint64_t local_38;
    uint64_t local_30;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
    v1 = local_30;
    v2 = this->f0x78_64;
    v3 = (void *)(v1 != 0 ? v1 : (v2 == 0 ? v1 : v2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 2), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 42) {
            sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
        }
    }
    v4 = sub_14544ed30(8, 32);
    v5 = sub_14544ed30((uint32_t)v4, 1);
    v6 = sub_14544ed30((uint32_t)v5, 2);
    v7 = sub_14544ed30((uint32_t)v6, 4);
    if ((uint8_t)this->sub_1418ff910((uint64_t)(4))   != 0) {
        v8 = (uint32_t)sub_14544ed30((uint32_t)v7, 16);
    } else {
        v8 = v7;
    }
    this->f0x80_32 = this->f0x80_32 | v8;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v9);
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    v10 = (struct s_1418ff750_32 *)local_30;
    if (v10 == NULL) {
        return;
    }
    for (;;) {
        v11 = (void *)v10->f0x8_64;
        if (v11 == NULL) goto continue_b13;
        if ((uint8_t)sub_140e16550(v11) != 0) break;
        v12 = (void *)v10->f0x8_64;
        if (v12 == NULL) goto continue_b13;
        if ((uint8_t)sub_140e16580(v12) != 0) break;
        v13 = (void *)v10->f0x8_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_1457daf90(v13) != 0) break;
        }
    continue_b13:
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v10,   &v14);
        v9 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v9)), 0, 32);
        sub_145100c00(((struct class_1463cda20 *)(v10->f0x48_64)), &local_38);
        v10 = (struct s_1418ff750_32 *)local_38;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            return;
        }
    }
    sub_140c92be0(v10, 1);
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
    v15 = (struct s_1418ff9f0_0 *)local_38;
    if (v15 != NULL) {
        sub_1418ff9f0(v15, ((uint64_t)(v10)), v9); return;
    }
    return;
}

int8_t class_1466ff390::sub_1418ff910(uint64_t x1)
{
    bool v1;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf55)(this)) > 1e-6f;
    return v1;
}

__regs_t class_1466ff390::vf55(uint64_t x1)
{
    uint64_t rax;
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
        v3 = sub_145100b40(((struct class_146707380 *)(this)));
        rax = ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
        if (__builtin_expect(!!(as_f32((uint32_t)v2) + 0.1f > as_f32((uint32_t)v3) - as_f32((uint32_t)v4)), 0)) {
            ((float (*)(FD_ANYARGS))sub_145100b40)(this,   &v5);
            rax = ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v6);
            v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) + -0.1f - as_f32((uint32_t)v6)), 0, 32);
        }
    }
    return __regs(  rax,   v2);
}

struct class_14668da10 *class_14670d8b0::vf4()
{
    return (struct class_14668da10 *)this->f0x18_64;
}

void sub_1418ff9f0(struct s_1418ff9f0_0 *a1, uint64_t a2, float a3)
{
    uint64_t v1, v2, v6, v7, v9, v11, v14, v17;
    uint32_t v3, v4, v5, v10, v12, v13, v18;
    void *v8, *v15, *v16;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = as_u32(a3);
    if (0.0f > a3) {
        return;
    }
    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (uint32_t)(v2 >> 33) ^ (uint32_t)v2;
    for (;;) {
        v4 = a1->f0x120_32;
        if (v4 == 0) goto continue_b13;
        v5 = v4 - 1;
        v6 = a1->f0x130_64;
        v7 = v5 & v3;
        v8 = (void *)(v6 + (v7 << 7));
        v9 = *(uint64_u *)v8;
        while (v9 != a2) {
            if (v9 != 0) goto continue_1418ffb6a;
            if (a1->f0x124_32 == v4 * 75 / 100) goto continue_b13;
            a1->f0x124_32 = a1->f0x124_32 + 1;
            *(uint64_u *)v8 = a2;
            v6 = a1->f0x130_64;
            v10 = a1->f0x120_32;
            v11 = (uint64_t)v8 - v6;
            v12 = v11 >> 7;
            if (v10 != (uint32_t)(v11 >> 7)) {
                for (;;) {
                    if (*(uint64_u *)(v6 + ((uint64_t)v12 << 7)) != 0) break;
                    v13 = v12 + 1;
                    if (v10 == v13) {
                        v12 = v10;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = v12;
            v15 = (void *)(v6 + (v14 << 7));
            v16 = ((char *)(v15)) + 48;
            *(ptr_u *)(((char *)(v15)) + 32) = v16;
            *(uint64_u *)(((char *)(v15)) + 16) = 1;
            *(uint64_u *)v16 = 0x8080808080808080;
            *(uint64_u *)(((char *)(v16)) + 8) = 0x8080808080808080;
            goto break_b10;
        continue_1418ffb6a:
            v7 = (uint32_t)(((uint64_t)v8 - v6 + 128) >> 7) & v5;
            v8 = (void *)(v6 + (v7 << 7));
            v9 = *(uint64_u *)v8;
        }
        for (;;) {
            if (v4 == (uint32_t)v7) {
                v17 = v4;
                break;
            }
            v17 = (uint32_t)v7;
            if (*(uint64_u *)(v6 + (v17 << 7)) != 0) break;
            v7 = (uint32_t)v7 + 1;
        }
        v14 = (uint32_t)v17;
        break;
    continue_b13:
        sub_1418ffbd0(((struct s_1401a0620_0 *)(((char *)((void *)a1)) + 288)), v4 << 1);
    }
break_b10:
    sub_140bfd0b0(((struct s_1400056a0_0 *)(v6 + (v14 << 7) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v18 = *(uint32_u *)&local_38[12];
        *(uint32_u *)((uint64_t)(v18 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v18 & 0xf) << 2) + 16) = local_3c;
    }
    return;
}

void sub_1418ffbd0(struct s_1418ffbd0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v19, *v21, *v26, *v27;
    uint32_t v2, v3, v24;
    uint64_t v4, v6, v11, v18, v20, v22, v23, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(16, (uint64_t)v3 << 7);
    a1->f0x10_64 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 384);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 384) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 256) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 128) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = ((char *)(v12)) + 512;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v18 = ((uint64_t)v2 << 7) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = *(uint64_u *)v19;
        if (v20 == 0) goto continue_b16;
        v21 = (void *)a1->f0x10_64;
        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = a1->f0x0_32 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        v26 = ((char *)(v21)) + (v25 << 7);
        if (*(uint64_u *)v26 != 0) {
            for (;;) {
                v25 = (uint32_t)(((v25 << 7) + 128) >> 7) & v24;
                v26 = ((char *)(v21)) + (v25 << 7);
                if (*(uint64_u *)v26 == 0) break;
            }
        }
        v27 = ((char *)(v19)) + 16;
        *(uint64_u *)v26 = v20;
        sub_1457daff0(((struct s_1410be730_0 *)(((char *)(v26)) + 16)), ((struct s_1400056a0_0 *)(v27)));
        sub_1457dafb0(((struct s_1400056a0_0 *)(v27)));
        *(uint64_u *)v19 = 0;
    continue_b16:
        v19 = ((char *)(v19)) + 128;
    } while ((uint64_t)v19 != v18);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
