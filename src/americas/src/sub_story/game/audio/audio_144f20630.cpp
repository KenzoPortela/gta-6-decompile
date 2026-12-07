#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20630.h"
#include "americas/src/sub_story/game/audio/audio_140048330.h"
#include "americas/src/sub_story/game/audio/audio_140048390.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140092580.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa820.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/audio/audio_145e136d0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b8a0.h"

void sub_144f20630(void)
{
    uint16_t v1, v16;
    int64_t v2, v5;
    int32_t v3, v4, v15, v17, v19, v20;
    struct s_144f20630_32 *v6;
    void *v7, *v11, *v12, *v13, *v14;
    uint64_t v8, v9, v10, v21, v23, v25;
    v256_t v18, v22, v24, v26;
    uint128_t v27, v28;

    sub_144f208e0();
    v1 = *(uint16_u *)&g_149ae8950;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = (uint64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = v2 - 1;
        v6 = ((struct class_1465f45d0 *)(*(ptr_u *)(*(uint64_u *)&g_149ae8948 + (v2 << 3) - 8)));
        v7 = (void *)v6->f0x0_64;
        v8 = *(uint64_u *)(((char *)(v7)) + 112);
        if (__builtin_expect(!!(v8 != (uint64_t)sub_1456e7ce0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v6)   == 0) goto continue_b12;
            v7 = (void *)v6->f0x0_64;
        }
        v9 = *(uint64_u *)(((char *)(v7)) + 16);
        if (v9 != (uint64_t)class_1465f4730__vf2) {
            if (v9 != (uint64_t)class_1465f4fc0__vf2) {
                ((fn_t)v9)(v6);
            } else {
                class_1465f4fc0__vf2((struct class_1465f4fc0 *)v6);
            }
        } else {
            class_1465f4730__vf2((struct class_1465f4730 *)v6);
        }
        v10 = *(uint64_u *)v6->f0x0_64;
        if (v10 != (uint64_t)class_1465f4730__deleting_dtor) {
            if (v10 != (uint64_t)class_1465f4fc0__deleting_dtor) {
                ((fn_t)v10)(v6, 0);
            } else {
                v6->f0x0_64 = (uint64_t)&g_1465f4fc0;
                v6->f0x44_32 = 0;
                v11 = ((char *)((void *)v6)) + 80;
                v12 = (void *)v6->f0x48_64;
                if (__builtin_expect(!!((v11 != v12 || v12 == NULL) && v11 != v12 && v12 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                v6->f0x40_32 = 1;
                v6->f0x48_64 = 0;
                ((struct class_1465f45d0 *)((struct class_1465f45d0 *)v6))->dtor();
            }
        } else {
            v6->f0x0_64 = (uint64_t)&g_1465f4730;
            v6->f0x134_32 = 0;
            v13 = ((char *)((void *)v6)) + 320;
            v14 = (void *)v6->f0x138_64;
            if (__builtin_expect(!!((v13 != v14 || v14 == NULL) && v13 != v14 && v14 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v6->f0x130_32 = 1;
            v6->f0x138_64 = 0;
            ((struct class_1465f45d0 *)((struct class_1465f45d0 *)v6))->dtor();
        }
        sub_140093420(((void *)(*(uint64_u *)&g_149ae8938)), ((uint64_t)(v6)));
        v15 = atomic_add32((uint64_t)&g_149ae8930, 0xffffffff);
        v16 = *(uint16_u *)&g_149ae8950;
        v17 = (uint64_t)v16 - 1;
        if (__builtin_expect(!!((int32_t)v17 > (uint16_t)v5), 1)) {
            v18 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v19 = (uint32_t)v2 & 0xffff;
            v20 = (v1 - v4) & 0xffff;
            v21 = *(uint64_u *)&g_149ae8948 + ((uint32_t)(uint16_t)v3 << 3) + 8;
            v22 = zext256_32(v17 < v20 ? 0 : v17 - v20);
            v23 = ((uint64_t)(~(v17 < v19 ? v17 : v19) + v16) + 4) & 0xfffffffffffffffc;
            v24 = or256(v_shuffle64x4(v22, v22, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = 0;
            do {
                v26 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24), v_eq32x8(v18, v18));
                __unknown("unlifted vpmaskmovq mem=read",   v25,   v21,   trunc128_256(v26),   extract128_256(v26, 128),   &v27,   &v28);
                __unknown("unlifted vpmaskmovq mem=rw",   v25,   v21,   trunc128_256(v26),   v28,   extract128_256(v26, 128),   v27);
                v25 = v25 + 4;
            } while (v23 != v25);
        }
        *(uint16_u *)&g_149ae8950 = v17;
    continue_b12:
        if (v2 > 1) {
            v2 = v5;
            v3 = v3 - 1;
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_144f208e0(void)
{
    sub_144f20950(); return;
}

void class_1465f45d0::dtor()
{
    this->vt = ((struct class_1465f45d0_vtbl *)((void *)&g_1465f45d0));
    return;
}

uint64_t class_1465f4730__vf2(struct class_1465f4730 *self)
{
    uint64_t v1;
    uint8_t local_20[12];

    *(uint32_u *)local_20 = 2;
    *(uint32_u *)&local_20[4] = self->f0x5b58_32;
    v1 = *(uint64_u *)&g_149ae8960;
    *(uint32_u *)&local_20[8] = 0;
    XApuEnqueueCommand(v1, local_20, 0);
    return sub_144eaa940(self->f0x5b58_32, 3);
}

void sub_144f20950(void)
{
    uint32_t v1;

    sub_144f20990(((struct s_144f20990_0 *)(&g_149ae8c70)), 0);
    v1 = *(uint32_u *)&g_149ae8c6c;
    if (v1 == 0) {
        return;
    }
    sub_144f20990(((struct s_144f20990_0 *)(&g_149ae8c80)), *(uint32_u *)&g_149ae8c84 > v1); return;
}

void sub_144f20990(struct s_144f20990_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    struct s_144f20990_32 *v2, *v3, *v5;
    void *v6;
    uint32_t v7;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x4_32;
        v2 = (struct s_144f20990_32 *)a1->f0x8_64;
        sub_1443a7770(((struct s_1443a7770_0 *)(v2)), ((struct s_1443a7770_1 *)(((char *)((void *)v2)) + v1 * 40)), v1);
    }
    v3 = (struct s_144f20990_32 *)a1->f0x8_64;
    if (a1->f0x4_32 == 0) {
        v4 = 0;
        v5 = v3;
    } else {
        do {
            if (__builtin_expect(!!((uint8_t)sub_144f20a60(v3->f0x14_32) == 0), 0)) {
                v5 = (struct s_144f20990_32 *)a1->f0x8_64;
                v4 = a1->f0x4_32;
                break;
            }
            sub_144f20ad0(v3);
            v4 = a1->f0x4_32;
            v5 = (struct s_144f20990_32 *)a1->f0x8_64;
            v3 = ((struct s_144f20990_32 *)(((char *)((void *)v3)) + 40));
        } while ((uint64_t)v3 != (uint64_t)v5 + v4 * 40);
    }
    v6 = ((char *)((void *)v5)) + v4 * 40;
    if (v3 != v6) {
        if (v5 == v3) {
            return;
        }
        memmove(v5, v3, ((uint64_t)(((char *)(v6)) - (uint64_t)v3)));
        v7 = (uint32_t)(((uint64_t)v3 - (uint64_t)v5) >> 3) * 0x33333333 + a1->f0x4_32;
    } else {
        v7 = 0;
    }
    a1->f0x4_32 = v7;
    return;
}

int8_t sub_144f20a60(int32_t a1)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;

    v1 = (int64_t)a1 * 12 + (uint64_t)g_149ae8c98;
    if (__builtin_expect(!!(*(uint32_u *)v1 != -1), 0)) {
        return 0;
    }
    v2 = *(uint16_u *)&g_149ae8b6a;
    if (__builtin_expect(!!(v2 != 128), 1)) {
        *(uint16_u *)&g_149ae8b6a = *(uint16_u *)(g_149ae8b6c + ((uint64_t)v2 << 1));
        *(uint32_u *)v1 = v2;
        v3 = *(uint32_u *)&g_149ae8c6c;
        if (v3 != 0) {
            *(uint32_u *)&g_149ae8c6c = v3 - 1;
        }
        return 1;
    }
    *(uint32_u *)v1 = 0xffffffff;
    return 0;
}

void sub_144f20ad0(struct s_144f20ad0_0 *a1)
{
    int32_t v1, v3, v4;
    void *v2;
    uint64_t v5, v6;
    uint8_t local_58[64];

    v1 = *(uint32_u *)(g_149ae8c98 + (int64_t)(int32_t)a1->f0x14_32 * 12);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)((uint32_t)(v1 * 640) + *(uint64_u *)&g_149ae98a8);
    }
    memcpy(v2, ((void *)(a1->f0x0_64 + 2)), a1->f0x8_64 - 2);
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)local_58 = 3;
    v3 = a1->f0x14_32;
    *(uint32_u *)&local_58[4] = v3;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[36] = 960;
    *(ptr_u *)&local_58[44] = v2;
    v4 = *(uint32_u *)(g_149ae8c98 + (int64_t)v3 * 12);
    *(uint32_u *)&local_58[40] = a1->f0x8_32 - 2;
    if (v4 < 0) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)&g_149ae98a8 + (uint32_t)(v4 * 7680) + 0x14000;
    }
    *(uint64_u *)&local_58[56] = v5;
    v6 = *(uint64_u *)&g_149ae8960;
    *(uint32_u *)&local_58[52] = (uint32_t)a1->f0x24_8 * 3840;
    *(float_u *)&local_58[28] = (float)(int64_t)(uint64_t)a1->f0x18_32;
    *(uint32_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[32] = a1->f0x20_32;
    XApuEnqueueCommand(v6, local_58, 0);
    return;
}
