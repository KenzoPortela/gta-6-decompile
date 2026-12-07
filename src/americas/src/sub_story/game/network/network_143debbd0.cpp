#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/peds/peds_140a05770.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_1410ff8c0.h"
#include "americas/src/sub_story/game/audio/audio_141564b30.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_141d608b0.h"
#include "americas/src/sub_story/game/task/ai_141fec920.h"
#include "americas/src/sub_story/game/stats/stats_142098c60.h"
#include "americas/src/sub_story/game/network/network_1420999e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e090b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ffc50.h"
#include "americas/src/sub_story/game/network/network_145b864b0.h"

int8_t sub_143debbd0(struct s_143debbd0_0 *a1, struct s_143debbd0_1 *a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_143debbd0_32 *v2;

    if (a2->f0x0_32 == 0) {
        v1 = a2->f0x18_64;
        v2 = (struct s_143debbd0_32 *)sub_143debc10(a1->f0xc8_32, ((void *)(a1->f0x100_64)), a2->f0x8_32);
        if (v2 != NULL) {
            rax = v2->f0x8_32;
            if (v1 == rax) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void *sub_143debc10(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 12;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void class_14654fca0::dtor()
{
    struct class_14654fca0 *self = this;
    struct s_143debc30_32 *v1;
    void *v2, *v4, *v7, *v17, *v20, *v22, *v35;
    uint32_t v3, v5, v6, v9, v11, v15, v18, v25, v27, v28, v30, v32, v33, v34;
    struct s_145b864b0_0 *v8;
    uint64_t v10, v12, v13, v14, v16, v19, v21, v23;
    int64_t v24, v26, v29, v31;
    uint8_t local_30[8];

    self->vt = ((struct class_14654fca0_vtbl *)((void *)&g_14654fca0));
    sub_143ddf640(self, 0);
    sub_143ddf950(self, 0);
    v1 = (struct s_143debc30_32 *)self->f0x2a8_64;
    if (v1 != NULL) {
        sub_1420999e0(v1);
        v2 = (void *)v1->f0x28_64;
        v3 = v1->f0x24_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = v2;
            v5 = v3;
            for (;;) {
                if (*(uint64_u *)v4 != 0) {
                    v6 = v5 - 1;
                    *(uint64_u *)v4 = 0;
                    v1->f0x24_32 = v6;
                    v5 = v6;
                }
                v4 = ((char *)(v4)) + 16;
                if (v5 == 0) break;
            }
        }
        if (__builtin_expect(!!((uint64_t)v1 + 48 != (uint64_t)v2 && v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x20_32 = 512;
        v1->f0x28_64 = 0;
        v1->f0x4_32 = 0;
        v7 = (void *)v1->f0x8_64;
        if (__builtin_expect(!!((uint64_t)v1 + 16 != (uint64_t)v7 && v7 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    CloseHandle(((void *)(self->f0x370_64)));
    v8 = (struct s_145b864b0_0 *)self->f0x360_64;
    v9 = self->f0x35c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 216;
        do {
            sub_145b864b0(v8);
            v8 = ((struct s_143e090b0_0 *)(((char *)((void *)v8)) + 216));
            v10 = v10 - 216;
        } while (v10 != 0);
        v8 = (struct s_145b864b0_0 *)self->f0x360_64;
    }
    self->f0x35c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    self->f0x358_32 = 0;
    self->f0x360_64 = 0;
    if (self->f0x300_32 != 0) {
        v11 = self->f0x310_32;
        if (v11 != 4) {
            sub_140644b10(((struct s_140005030_32 *)(local_30)), v11);
            self->f0x310_32 = 4;
            sub_141626580(((void *)(self->f0x308_64)));
            sub_140644920(((struct s_140005030_32 *)(local_30)));
        }
    }
    self->f0x304_32 = 0;
    v12 = self->f0x308_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    self->f0x300_32 = 0;
    self->f0x308_64 = 0;
    v13 = self->f0x2f0_64;
    if (v13 != 0) {
        sub_141626580(((void *)(v13)));
        v14 = self->f0x2f0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint128_u *)&self->f0x2f0_64 = 0;
    }
    if (self->f0x290_32 != 0) {
        v15 = self->f0x2a0_32;
        if (v15 != 4) {
            sub_140644b10(((struct s_140005030_32 *)(local_30)), v15);
            self->f0x2a0_32 = 4;
            sub_141626580(((void *)(self->f0x298_64)));
            sub_140644920(((struct s_140005030_32 *)(local_30)));
        }
    }
    self->f0x294_32 = 0;
    v16 = self->f0x298_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    self->f0x290_32 = 0;
    self->f0x298_64 = 0;
    v17 = (void *)self->f0x288_64;
    v18 = self->f0x284_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 328;
        v20 = ((char *)(v17)) + 239;
        v21 = 0;
        do {
            v22 = ((char *)(v17)) + v21;
            v23 = *(uint64_u *)(((char *)(v22)) + 320);
            if (v23 != 0) {
                ((fn_t)v23)(((uint64_t)v20 + v21) & 0xfffffffffffffff0);
            }
            if (*(uint64_u *)(((char *)(v22)) + 200) != 0) {
                sub_145171ef0(*(uint32_u *)(((char *)(v22)) + 208));
            }
            v21 = v21 + 328;
        } while (v19 != v21);
        v17 = (void *)self->f0x288_64;
    }
    self->f0x284_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0x280_32 = 0;
    self->f0x288_64 = 0;
    v24 = self->f0x260_64;
    v25 = self->f0x25c_32;
    v26 = v24;
    v27 = v25;
    while (v27 != 0) {
        if (*(uint32_u *)v26 != 0) {
            *(uint32_u *)v26 = 0;
            v28 = self->f0x25c_32 - 1;
            self->f0x25c_32 = v28;
            v27 = v28;
        }
        v26 = v26 + 16;
    }
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    self->f0x258_32 = 0;
    self->f0x260_64 = 0;
    v29 = self->f0x250_64;
    v30 = self->f0x24c_32;
    v31 = v29;
    v32 = v30;
    while (v32 != 0) {
        if (*(uint64_u *)v31 != 0) {
            v33 = v32 - 1;
            *(uint64_u *)v31 = 0;
            self->f0x24c_32 = v33;
            v32 = v33;
        }
        v31 = v31 + 16;
    }
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    self->f0x248_32 = 0;
    self->f0x250_64 = 0;
    if (self->f0x8_32 != 0) {
        v34 = self->f0x218_32;
        if (v34 != 4) {
            sub_140644b10(((struct s_140005030_32 *)(local_30)), v34);
            self->f0x218_32 = 4;
            sub_141626580(((void *)(self->f0x10_64)));
            sub_140644920(((struct s_140005030_32 *)(local_30)));
        }
    }
    self->f0xc_32 = 0;
    v35 = (void *)self->f0x10_64;
    if (((v35 == NULL) | ((uint64_t)self + 24 == (uint64_t)v35)) == 0) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    self->f0x8_32 = 64;
    self->f0x10_64 = 0;
    return;
}

int32_t sub_143dec030(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v6;
    uint16_t v5;
    struct s_143dec030_33 *v8;
    uint32_t v9;

    if (a1 == 0) {
        return 0;
    }
    if (*(uint16_u *)&g_149df7860 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(uint64_u *)(*(uint64_u *)&g_149df7858 + v2) + 836;
        if (*(uint8_t *)v3 == 4 || *(uint8_t *)v3 == 5 || *(uint8_t *)v3 == 6) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_149df7858 + v2);
            VCALL(v4, 10)(v4);
        }
        v5 = *(uint16_u *)&g_149df7860;
        v1 = v1 + 1;
    } while (v1 < v5);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149df7858;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_141fec920_0 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
        if (v8->f0x348_32 == 0) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            return 0;
        }
    }
    v9 = *(uint32_u *)&g_146c6a19c;
    *(uint32_u *)&g_146c6a19c = v9 + 1;
    v8->f0x348_32 = v9;
    VCALL(v8, 1)(v8, a1, a2);
    return v8->f0x348_32;
}

uint64_t sub_143dec100(void)
{
    return ((fn_t)*(uint64_u *)&g_146c32278)();
}

void sub_143dec110(uint32_t a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143dec110_32 *v5;
    uint8_t local_98[97];

    sub_140cdd0f0();
    sub_141d608b0();
    *(uint8_t *)&g_1498c1850 = 0;
    v1 = *(uint8_t *)&g_1498c1851;
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_149df7858;
        v3 = *(uint16_u *)&g_149df7860;
        sub_1410ff8c0(v2, ((char *)(v2)) + (v3 << 3), v3);
        *(uint8_t *)&g_1498c1851 = 0;
    }
    if (*(uint16_u *)&g_149df7860 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = ((struct s_141c18200_0 *)(*(ptr_u *)(*(uint64_u *)&g_149df7858 + (v4 << 3))));
        if (v5->f0x348_32 == 0) {
            if (__builtin_expect(!!(*(uint8_t *)&g_1498c1851 == 0), 1)) {
                return;
            }
        } else if (v5->f0x344_8 == 5 || v5->f0x344_8 == 6) {
            VCALL(v5, 10)(v5);
            if (v5->f0x344_8 == 5 || v5->f0x344_8 == 6) {
                *(uint8_t *)&g_1498c1850 = 1;
            }
        } else {
            if (v5->f0x34c_32 == 100) goto continue_b11;
            *(uint16_u *)&local_98[32] = 0;
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_98[96] = 1;
            sub_140066080(v5, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
            if (__builtin_expect(!!(v5->f0x344_8 == 1), 0)) {
                sub_141c18200(v5);
            }
            VCALL(v5, 3)(v5, a1);
            if (*(uint8_t *)&local_98[96] == 1) {
                sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
            }
        }
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < *(uint16_u *)&g_149df7860);
    return;
}

void sub_143dec270(struct s_143dec270_0 *a1, struct s_140051860_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7;
    struct s_143dec270_32 *v4;
    uint128_t local_28;

    local_28 = 0;
    v1 = a1->f0x2e0_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_143dec3d0(((struct s_140007b80_0 *)(&local_28)), a1->f0x2e8_64);
    } else {
        if (v1 == 1) {
            v2 = a1->f0x2e8_64;
            v3 = v2 >> 32;
            if (v3 != 0) {
                v4 = (struct s_143dec270_32 *)sub_1452ffc50(v3);
            } else {
                v4 = NULL;
            }
            v5 = (uint32_t)v2;
        } else {
            if (__builtin_expect(!!(v1 != 0), 0)) {
                return;
            }
            v4 = (struct s_143dec270_32 *)a1->f0x270_64;
            v5 = *(uint32_u *)(((char *)(sub_143debc10(v4->f0xc8_32, ((void *)(v4->f0x100_64)), a1->f0x2e8_32))) + 4);
        }
        sub_144e70390(((struct s_140003fc0_0 *)(&local_28)), v5, v4);
    }
    sub_140051860(a2, &local_28, a1->f0x2f8_32, ((void *)(a1->f0x2f0_64)), 0, 0);
    v6 = a1->f0x2f0_64;
    if (v6 == 0) {
        return;
    }
    sub_141626580(((void *)(v6)));
    v7 = a1->f0x2f0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_u *)&a1->f0x2f0_64 = 0;
    return;
}

int32_t sub_143dec370(struct s_143dec370_0 *a1)
{
    int8_t v1;
    bool v2;
    uint32_t v3;

    v1 = atomic_cas8((uint64_t)&a1->f0xc4_8, 0, 2);
    v2 = v1 == 0;
    v3 = v2 ? 0 : (uint64_t)v1;
    if (__builtin_expect(!!((uint8_t)v3 == 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return 1;
    }
    if (v3 == 2) {
        do {
            Sleep(1);
        } while (a1->f0xc4_8 == 2);
        return 0;
    }
    return 0;
}

void sub_143dec3c0(struct s_143dec3c0_0 *a1)
{
    uint8_t v1;

    v1 = atomic_cas8((uint64_t)&a1->f0xc4_8, 2, 1);
    return;
}

void sub_143dec3d0(struct s_143dec3d0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0x2000000000000000;
    a1->f0x8_64 = a2;
    return;
}
