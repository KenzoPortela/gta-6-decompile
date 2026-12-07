#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/audio/audio_141077f60.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_14166a200.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1427ed220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4baa0.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_1455dec88.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/network/network_145a75f80.h"
uint64_t std__Yarn_char__operator_assign(FD_ANYARGS);
uint64_t std__Locinfo__Locinfo(FD_ANYARGS);
uint64_t std__Locinfo__dtor(FD_ANYARGS);
uint64_t std__Xruntime_error(FD_ANYARGS);
uint64_t std__locale__Init(FD_ANYARGS);
uint64_t std__locale__Locimp__Makeloc(FD_ANYARGS);
uint64_t std__locale__Locimp__New_Locimp(FD_ANYARGS);

struct s_143e40490_0 *sub_143e40490(struct s_143e40490_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = a4;
    return a1;
}

struct s_143e404a0_0 *sub_143e404a0(struct s_143e404a0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_143e404a0_32 *v1;
    uint64_t v2, v6;
    struct class_14631a6e0 *v3, *v5;
    uint32_t v4;

    v1 = (struct s_143e404a0_32 *)a5;
    v2 = v1->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x50_64 = v1->f0x50_64;
    a1->f0x58_64 = v2;
    a1->f0x60_64 = v1->f0x60_64;
    v3 = ((struct class_14631a6e0 *)(*(ptr_u *)a2));
    a1->f0x68_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->vt->vf1(v3);
    }
    v4 = atomic_add32((uint64_t)&g_1498cc0e8, 1);
    sub_1403df4b0(((char *)((void *)a1)) + 112, v4);
    a1->f0x78_64 = sub_144e4baa0();
    a1->f0x80_8 = 0;
    a1->f0x81_8 = a3;
    a1->f0x82_8 = a4;
    v5 = ((struct class_14631a6e0 *)(*(ptr_u *)a2));
    if (v5 != NULL) {
        v5->vt->vf2_deleting_dtor(v5);
    }
    v6 = v1->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return a1;
}

struct class_1465589a0 *class_1465589a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int8_t class_1465589a0::vf1()
{
    return sub_145a75fd0(((struct s_14002cc50_32 *)(this)), 1);
}

void class_1465589a0::dtor()
{
    struct class_1465589a0 *self = this;
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5, v8, v11, v20;
    struct s_1458fb770_0 *v9;
    struct s_143e405b0_32 *v10, *v15, *v16;
    bool v12;
    struct s_143e405b0_33 *v13;
    struct s_143e405b0_34 *v14;
    struct s_143e405b0_35 *v17, *v18;
    struct s_143e405b0_36 *v19;

    self->vt = ((struct class_1465589a0_vtbl *)((void *)&g_1465589a0));
    v1 = (void *)self->f0x78_64;
    v2 = self->f0x74_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 15;
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            v7 = *(ptr_u *)(((char *)(v6)) + 104);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            v8 = *(uint64_u *)(((char *)(v6)) + 96);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v3 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 136;
        } while (v4 != v5);
        v1 = (void *)self->f0x78_64;
    }
    self->f0x74_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    if (self->f0x40_64 == 0) {
        v9 = (struct s_1458fb770_0 *)self->f0x28_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_1458fb770(v9, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 8))); return;
        }
        return;
    }
    for (;;) {
        v10 = (struct s_143e405b0_32 *)self->f0x30_64;
        if (v10 == NULL) continue;
        v11 = atomic_cas64((uint64_t)&v10->f0x20_64, (uint64_t)&self->f0x30_64, 0);
        v12 = (uint64_t)&self->f0x30_64 == v11;
        if (__builtin_expect(!!((uint64_t)&self->f0x30_64 == (v12 ? (uint64_t)&self->f0x30_64 : v11)), 0)) {
            v13 = (struct s_143e405b0_33 *)self->f0x48_64;
            for (; v13 != NULL; v13 = ((struct s_143e405b0_33 *)(v13->f0x0_64))) {
                v14 = (struct s_143e405b0_34 *)v13->f0x8_64;
                if ((void *)v14 == v10 && (uint64_t)v14 != v13->f0x18_64) {
                    v13->f0x8_64 = v14->f0x10_64;
                    v13->f0x28_8 = v13->f0x28_8 & 0xfe;
                }
            }
            v15 = (struct s_143e405b0_32 *)self->f0x30_64;
            if (v15 == v10) {
                self->f0x30_64 = v15->f0x10_64;
                v10->f0x10_64 = 0;
                v16 = (struct s_143e405b0_32 *)self->f0x30_64;
                if (v16 == NULL) {
                    self->f0x38_64 = 0;
                } else {
                    v16->f0x18_64 = 0;
                }
            } else {
                v17 = (struct s_143e405b0_35 *)self->f0x38_64;
                if ((void *)v17 == v10) {
                    self->f0x38_64 = v17->f0x18_64;
                    v10->f0x18_64 = 0;
                    v18 = (struct s_143e405b0_35 *)self->f0x38_64;
                    if (v18 != NULL) {
                        v18->f0x10_64 = 0;
                    }
                } else {
                    v19 = (struct s_143e405b0_36 *)v10->f0x10_64;
                    *(ptr_u *)(v10->f0x18_64 + 16) = v19;
                    v19->f0x18_64 = v10->f0x18_64;
                    *(uint128_u *)&v10->f0x10_64 = 0;
                }
            }
            v20 = self->f0x40_64 - 1;
            self->f0x40_64 = v20;
        } else {
            v20 = self->f0x40_64;
        }
        if (v20 == 0) break;
    }
    v9 = (struct s_1458fb770_0 *)self->f0x28_64;
    if (v9 != NULL) {
        sub_1458fb770(v9, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 8))); return;
    }
    return;
}

void sub_143e40760(struct s_143e40760_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint32_t v2;
    uint64_t v4, v6, v9;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_143e40810() != 0) {
        if ((uint8_t)sub_143e40830(a1) != 0) {
            sub_143e40860(a1, a1->f0x88_32, (__clobbered_r8 & 0xffffffffffffff00) | 5);
        }
    }
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        a1->f0x74_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x78_64;
    v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 3);
    v5 = ((char *)(v3)) + 15;
    v6 = 0;
    do {
        v7 = ((char *)(v3)) + v6;
        v8 = *(ptr_u *)(((char *)(v7)) + 104);
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
        v9 = *(uint64_u *)(((char *)(v7)) + 96);
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v5 + v6) & 0xfffffffffffffff0);
        }
        v6 = v6 + 136;
    } while (v4 != v6);
    a1->f0x74_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_143e40810(void)
{
    sub_14530d570();
    return *(uint8_t *)&g_1498cc17c & 1;
}

uint64_t sub_143e40830(void *a1)
{
    if ((uint8_t)sub_143e40810() == 0) {
        return 0;
    }
    return VCALL(a1, 5)(a1);
}

int32_t sub_143e40860(struct s_143e40860_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rdi;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10;
    struct s_143e40860_32 *v3;
    uint32_t v4;
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (uint32_t)a3;
    if ((uint8_t)sub_143e40810() == 0) {
        return 0;
    }
    v2 = a2;
    v3 = (struct s_143e40860_32 *)sub_143e40a00(a1->f0x74_32, ((void *)(a1->f0x78_64)), a2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1406d3bd0(a1->f0x88_32, a2) == 0) {
        v4 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v2);
    }
    v5 = v3->f0x58_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = v3->f0x50_64;
        *(uint64_u *)&local_101[65] = v6;
        *(uint64_u *)&local_101[73] = 0;
        v7 = v3->f0x60_64;
        *(uint64_u *)&local_101[81] = v7;
        if ((uint8_t)a3 != 6) goto L_b10;
    } else {
        v8 = (uint64_t)local_101 & 0xfffffffffffffff0;
        ((fn_t)v5)(v8, ((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_101[65] = v3->f0x50_64;
        *(uint64_u *)&local_101[73] = v5;
        *(uint64_u *)&local_101[81] = v3->f0x60_64;
        if ((uint8_t)a3 != 6) goto L_b10;
        ((fn_t)v5)((uint64_t)local_99 & 0xfffffffffffffff0, v8);
        v6 = *(uint64_u *)&local_101[65];
        v7 = *(uint64_u *)&local_101[81];
    }
    *(uint64_u *)&local_99[65] = v6;
    *(uint64_u *)&local_99[73] = v5;
    v1 = (v1 & 0xffffffffffffff00) | 6;
    goto L_b13;
L_b10:
    sub_143e40a50(a1, v3);
    v9 = *(uint64_u *)&local_101[73];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_99 & 0xfffffffffffffff0, (uint64_t)local_101 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_101[81];
    *(uint64_u *)&local_99[65] = *(uint64_u *)&local_101[65];
    *(uint64_u *)&local_99[73] = v9;
L_b13:
    *(uint64_u *)&local_99[81] = v7;
    sub_143e40b80(a2, ((struct s_1402432d0_32 *)(local_a8)), (uint32_t)v1);
    v10 = *(uint64_u *)&local_101[81];
    if (v10 == 0) {
        return v4;
    }
    ((fn_t)v10)((uint64_t)local_101 & 0xfffffffffffffff0);
    return v4;
}

void *sub_143e40a00(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 7) + (v1 << 3);
        do {
            if ((uint8_t)sub_1406d3bd0(*(uint32_u *)(((char *)(a2)) + 112), a3) != 0) {
                return a2;
            }
            a2 = ((char *)(a2)) + 136;
            v2 = v2 - 136;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_143e40a50(struct s_143e40a50_0 *a1, struct s_143e40a50_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v11;
    void *v7, *v10;
    uint32_t local_2c;

    if ((uint8_t)sub_1406d3bd0(a1->f0x88_32, a2->f0x70_32) != 0) {
        sub_141213130(&local_2c);
        sub_1403df4b0(((char *)((void *)a1)) + 136, local_2c);
    }
    v1 = a1->f0x78_64;
    v2 = a1->f0x74_32 - 1;
    v3 = v2 << 7;
    v4 = v3 + (v2 << 3) + v1;
    if (v4 != (uint64_t)a2) {
        v5 = a2->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v3);
        }
        v6 = *(uint64_u *)(v4 + 88);
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, (v4 + 15) & 0xfffffffffffffff0);
        }
        a2->f0x50_64 = *(uint64_u *)(v4 + 80);
        a2->f0x58_64 = v6;
        v7 = (void *)a2->f0x68_64;
        *(uint128_u *)&a2->f0x60_64 = *(uint128_u *)(v4 + 96);
        *(uint64_u *)(v4 + 104) = 0;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7);
        }
        sub_1403df4b0(((char *)((void *)a2)) + 112, *(uint32_u *)(v4 + 112));
        a2->f0x7f_32 = *(uint32_u *)(v4 + 127);
        a2->f0x78_64 = *(uint64_u *)(v4 + 120);
        v2 = a1->f0x74_32 - 1;
        v1 = a1->f0x78_64;
    }
    a1->f0x74_32 = v2;
    v8 = v2 << 7;
    v9 = v1 + (v8 + (v2 << 3));
    v10 = *(ptr_u *)(v9 + 104);
    if (v10 != NULL) {
        VCALL(v10, 2)(v10, v8);
    }
    v11 = *(uint64_u *)(v9 + 96);
    if (v11 != 0) {
        ((fn_t)v11)((v9 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_143e40b80(uint32_t a1, struct s_143e40b80_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a2->f0x50_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, a1, a3);
    }
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}

void sub_143e40bc0(void)
{
    sub_143e40bd0(((struct s_143e40760_0 *)(&g_1498cc0f0))); return;
}

void sub_143e40bd0(struct s_143e40bd0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    sub_143e40c60(((struct s_143e40c60_0 *)(a1)));
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 184)));
    v1 = (void *)a1->f0x98_64;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 656;
            v3 = v3 - 656;
        } while (v3 != 0);
        v1 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    ((struct class_1465589a0 *)((struct class_1465589a0 *)a1))->dtor(); return;
}

void sub_143e40c60(struct s_143e40c60_0 *a1)
{
    if (a1->f0xa0_64 != 0) {
        sub_1455ded5c();
        a1->f0xa0_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    sub_1451c4240(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 184)));
    a1->f0xe4_8 = 0;
    return;
}

struct s_143e40bd0_0 *sub_143e40cb0(struct s_143e40bd0_0 *a1, uint32_t a2)
{
    sub_143e40bd0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 232);
    }
    return a1;
}

void sub_143e40ce0(struct s_143e40ce0_0 *a1)
{
    if (a1->f0xa0_64 == 0) {
        return;
    }
    sub_143e40c60(a1);
    sub_145a75fd0(((struct s_14002cc50_32 *)(a1)), 0); return;
}

int32_t sub_143e40d10(struct s_143e40d10_0 *a1, struct s_143e40d10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v8, v13, v14, v16;
    void *v5, *v12;
    uint64_t v7, v9, v10, v11, v15;

    v1 = a1->f0x94_32;
    v2 = a2->f0x0_32;
    if (v2 >= v1) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v1;
        v3 = a1->f0x94_32;
        v4 = v1;
    }
    if (v3 == 0) {
        return v4;
    }
    v8 = a2->f0x4_32;
    v10 = (uint64_t)v3 * 656;
    v9 = a1->f0x98_64;
    do {
        if (v8 != v4) {
            v11 = v8;
            v12 = (void *)a2->f0x8_64;
        } else {
            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
            v14 = a2->f0x4_32;
            if (v14 != 0) {
                memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
            }
            v15 = a2->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a2->f0x8_64 = (uint64_t)v12;
            a2->f0x0_32 = v13;
            v11 = a2->f0x4_32;
            v4 = v13;
        }
        v16 = v11 + 1;
        a2->f0x4_32 = v16;
        if (v12 != NULL) {
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
        }
        v8 = v16;
        v9 = v9 + 656;
        v10 = v10 - 656;
    } while (v10 != 0);
    return v4;
}

int32_t sub_143e40e40(struct s_143e40e40_0 *a1)
{
    uint64_t v1;

    v1 = sub_14255ec60(((void *)(a1->f0xa8_64)), ((void *)(a1->f0xb0_64)));
    if ((uint8_t)v1 != 0) {
        sub_143e41b50(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_143e40e80(struct class_1465a4360 *a1, struct s_143e40e80_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v9, *v12, *v13, *v20;
    uint64_t v3, v5, v6, v8, v10, v11, v14, v15, v16, v17, v18, v19;
    struct s_143e40e80_32 *v4;
    bool v7;
    uint8_t local_1088[40];
    uint8_t local_1060[32];
    uint16_t local_1040;
    uint8_t local_103e[94];
    uint8_t local_fe0[1];
    uint8_t local_fdf[4007];

    __chkstk();
    v1 = (void *)a2->f0x68_64;
    v2 = (void *)VCALL(v1, 3)(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (*(uint8_t *)v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_143e412b0(a1, a3) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_143e40e80_32 *)std__locale__Locimp__New_Locimp(0);
    *(uint64_u *)local_1060 = 0;
    *(uint64_u *)&local_1060[16] = 0;
    *(uint64_u *)&local_1060[24] = 15;
    *(uint8_t *)local_1060 = 0;
    sub_1420098f0(((struct s_1420098f0_0 *)(local_1060)), ((void *)(&g_14678d1bb)));
    std__locale__Init(0);
    if (*(uint64_u *)&local_1060[24] < 16) {
        v5 = (uint64_t)local_1060;
    } else {
        v5 = *(uint64_u *)local_1060;
    }
    std__Locinfo__Locinfo(&local_1040, 63, v5);
    v6 = *(uint64_u *)&local_103e[86];
    v7 = v6 != 0;
    if (*(uint8_t *)(v7 ? v6 : (uint64_t)local_fe0) == 42) {
        v8 = v7 ? v6 + 1 : (uint64_t)local_fdf;
        if (*(uint8_t *)v8 == 0) {
            std__Locinfo__dtor(&local_1040, v8);
            v9 = (void *)VCALL(v4, 2)(v4);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            std__Xruntime_error("bad locale name");
            _invalid_parameter_noinfo_noreturn();
        }
    }
    std__locale__Locimp__Makeloc(&local_1040, 63, v4, 0);
    v4->f0x20_32 = 63;
    if (*(uint64_u *)&local_1060[24] < 16) {
        v10 = (uint64_t)local_1060;
    } else {
        v10 = *(uint64_u *)local_1060;
    }
    std__Yarn_char__operator_assign(((char *)((void *)v4)) + 40, v10);
    std__Locinfo__dtor(&local_1040);
    v11 = *(uint64_u *)&local_1060[24];
    if (v11 >= 16) {
        v12 = *(ptr_u *)local_1060;
        if (v11 + 1 >= 4096) {
            v13 = ((char *)(v12)) - 8;
            v12 = *(ptr_u *)v13;
            if ((uint64_t)v13 - (uint64_t)v12 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v12)));
    }
    sub_143e41300(((struct s_140143bb0_42 *)(&local_1040)), __noarg, (uint32_t)(((uint64_t)(a1->f0xe0_32 * 5) << 2) - 40));
    v14 = local_1040;
    v15 = (uint64_t)local_1088 + v14 + 74;
    v16 = (uint32_t)sub_143e413c0(v2, ((void *)(v15)), 4078 - v14);
    v3 = v14 + v16;
    v17 = 4096 - v3;
    if (v17 >= 19) {
        sub_143e418e0(((void *)(v15 + v16)), v17);
        if (a1->f0x80_64 == 0) {
            if (*(uint8_t *)&g_1498cc1dc != 0) goto L_b21;
            *(uint8_t *)&g_1498cc1dc = 1;
            if (sub_143e411f0(((struct s_1400e7bc0_33 *)(a1)), 0) == 0) goto L_b21;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143e41a30)(a1->f0xa0_64, __noarg)   != 0) goto L_b22;
    L_b21:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143e41a50)(a1->f0xa0_64)   == 0) {
            v3 = 0;
            goto L_b29;
        }
    L_b22:
        v18 = sub_143e41a70(a1->f0xa0_64, local_103e);
        *(uint64_u *)local_1060 = v18;
        if (v18 == 0) {
            v3 = 0;
        } else {
            v19 = sub_143e41ab0(v18, ((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 184)));
            sub_143e41b40(local_1060);
            if ((uint8_t)v19 == 0) {
                v3 = 0;
            } else if (a3 == 0) {
                v3 = (uint32_t)sub_143e41b90(a1, a2->f0x70_32);
            } else if ((uint8_t)sub_143e40830(a1) == 0) {
                v3 = (uint32_t)sub_143e41b90(a1, a2->f0x70_32);
            } else if ((uint8_t)sub_143e41b50(a1) == 0) {
                v3 = 0;
            } else {
                v3 = (uint32_t)sub_143e41b90(a1, a2->f0x70_32);
            }
        }
    }
L_b29:
    v20 = (void *)VCALL(v4, 2)(v4);
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    if (v17 > 18) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_143e41190(struct s_143e41190_0 *a1)
{
    a1->f0xe4_8 = 1;
    return;
}

void sub_143e411a0(struct s_143e411a0_0 *a1)
{
    a1->f0xe4_8 = 0;
    return;
}

void sub_143e411b0(struct s_143e411b0_0 *a1, uint64_t a2)
{
    if (a1->f0xa8_64 == a2) {
        a1->f0xa8_64 = 0;
    }
    return;
}

void sub_143e411d0(struct s_143e411d0_0 *a1, uint64_t a2)
{
    if (a1->f0xb0_64 == a2) {
        a1->f0xb0_64 = 0;
    }
    return;
}

uint64_t sub_143e411f0(struct s_143e411f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = (uint64_t)v1 * 656;
    do {
        if ((uint32_t)strcmp(((char *)(v2)) + 524, ((void *)("en-US"))) != 0) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == a2) {
            sub_143e41270(((struct s_143e41270_0 *)(a1)), v2);
            return (uint64_t)v2;
        }
    continue_b4:
        v2 = ((char *)(v2)) + 656;
        v3 = v3 - 656;
    } while (v3 != 0);
    return 0;
}

void sub_143e41270(struct s_143e41270_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x80_64 = (uint64_t)a2;
    VCALL(a1, 4)(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_143e412b0(struct class_1465a4360 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0xa0_64 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = sub_14255ec60(((void *)(a1->f0xa8_64)), ((void *)(a1->f0xb0_64)));
        if ((((uint8_t)v1 ^ 1) | a2) == 0) {
            v2 = ((struct class_1465a4360 *)(a1))->vf25();
            v1 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    }
    return v1;
}

struct s_143e41300_0 *sub_143e41300(struct s_143e41300_0 *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_1030;
    uint8_t local_1028[4096];
    uint8_t shadow_2[16];

    __chkstk();
    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    a1->f0x2_8 = 0;
    a1->f0x0_16 = 0;
    local_1030 = (uint64_t)shadow_2;
    v1 = sub_14003bd40();
    __stdio_common_vsprintf(*(uint64_u *)v1 | 2, local_1028, 4096, ((void *)("<\?xml version=\"1.0\" encoding=\"ISO-8859-1\"\?><speak version=\"1.0\" xmlns=\"http://www.w3.org/2001/10/synthesis\" xmlns:xsi=\"http://www.w3.org/2001/XMLSchema-instance\" xsi:schemaLocation=\"http://www.w3.org/2001/10/synthesis http://www.w3.org/TR/speech-synthesis/synthesis.xsd\" xml:lang=\"en-US\"><prosody rate=\"%+d%%\">")), 0, shadow_2);
    *(uint8_t *)&local_1028[4095] = 0;
    v2 = (uint32_t)strlen(local_1028);
    v3 = v2 < 4095 ? (int64_t)(int32_t)v2 : 4095;
    memcpy(((char *)((void *)a1)) + 2, local_1028, v3);
    *(uint8_t *)(((char *)((void *)a1)) + v3 + 2) = 0;
    a1->f0x0_16 = v3;
    return a1;
}

int32_t sub_143e413c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v8, v12, v15, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38;
    uint8_t v2, v4, v7, v13, v14;
    int32_t v3, v5, v10, v11, v19, v22, v25, v36, v37, v40;
    struct s_143e413c0_32 *v6;
    int32_t v9, v21, v42;
    void *v16, *v17, *v18, *v20, *v39, *v41;
    uint8_t local_7c[60];

    v1 = (uint64_t)a2 + a3 - 1;
    *(uint64_u *)&local_7c[36] = v1;
    v2 = *(uint8_t *)a1;
    if (((v1 != (uint64_t)a2) & (v2 != 0)) != 1) {
        v3 = 0;
        *(uint8_t *)a2 = 0;
        return v3;
    }
    *(uint32_u *)&local_7c[4] = 0;
    *(uint64_u *)&local_7c[20] = 0;
    *(uint32_u *)&local_7c[8] = 0;
    *(uint64_u *)&local_7c[28] = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = 1;
    do {
        *(uint32_u *)local_7c = 0;
        v8 = sub_14221f7d0(a1, local_7c);
        v9 = *(uint32_u *)local_7c;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            a1 = ((char *)(a1)) + 1;
        } else {
            if (v9 >= 2 && (uint64_t)a2 + (uint32_t)v9 > *(uint64_u *)&local_7c[36]) break;
            *(uint32_u *)&local_7c[44] = v8;
            *(uint32_u *)&local_7c[16] = (uint32_t)sub_14166a200((uint32_t)v8);
            if ((v4 & 1) != 0) {
                v10 = v5;
            } else if (*(uint8_t *)a1 != *(uint8_t *)(".com" + v5)) {
                v10 = 0;
            } else {
                v4 = v5 == 3;
                v11 = v5 + 1;
                v10 = v11;
            }
            v12 = *(uint64_u *)&local_7c[28];
            v13 = v4 & 1;
            v14 = v13;
            *(uint32_u *)&local_7c[48] = v10;
            if (v6 == NULL) {
                v15 = v9;
            } else {
                if (__builtin_expect(!!(v13 != 0 && v6->f0x11_8 == 0), 0)) {
                    memcpy(a2, a1, (int64_t)v9);
                    v15 = v9;
                    v16 = ((char *)(a2)) + v9;
                    goto L_b42;
                }
                v17 = (void *)(v6->f0x0_64 + v12);
                if (*(uint8_t *)v17 == 0) {
                    v18 = (void *)v6->f0x8_64;
                    *(uint8_t *)&local_7c[15] = v7;
                    *(uint64_u *)&local_7c[52] = v9;
                    if (v18 == NULL || *(uint8_t *)v18 == 0 || *(uint64_u *)&local_7c[20] == *(uint64_u *)&local_7c[36]) {
                        v19 = 0;
                    } else {
                        v20 = *(ptr_u *)&local_7c[20];
                        v19 = 0;
                        do {
                            *(uint32_u *)local_7c = 0;
                            sub_14221f7d0(v18, local_7c);
                            v21 = *(uint32_u *)local_7c;
                            if (v21 == 0) {
                                v18 = ((char *)(v18)) + 1;
                            } else {
                                if (v21 >= 2 && (uint64_t)v20 + (uint32_t)v21 > *(uint64_u *)&local_7c[36]) break;
                                memcpy(v20, v18, (int64_t)v21);
                                v18 = ((char *)(v18)) + v21;
                                v20 = ((char *)(v20)) + v21;
                                v19 = v21 + v19;
                            }
                        } while (*(uint8_t *)v18 != 0 && (uint64_t)v20 != *(uint64_u *)&local_7c[36]);
                    }
                    v22 = v19 + *(uint32_u *)&local_7c[8];
                    a2 = (void *)(v19 + *(uint64_u *)&local_7c[20]);
                    v15 = *(uint64_u *)&local_7c[52];
                    *(uint32_u *)&local_7c[4] = v22;
                    v7 = *(uint8_t *)&local_7c[15];
                } else {
                    *(uint32_u *)local_7c = 0;
                    v23 = sub_14221f7d0(v17, local_7c);
                    if (*(int32_u *)local_7c < 1) {
                        v15 = v9;
                    } else {
                        v24 = sub_14166a200((uint32_t)v23);
                        if ((uint32_t)v24 == *(uint32_u *)&local_7c[16]) {
                            *(uint64_u *)&local_7c[28] = *(uint64_u *)&local_7c[28] + v9;
                            memcpy(a2, a1, (int64_t)v9);
                            v15 = v9;
                            v16 = ((char *)(a2)) + v9;
                            v25 = *(uint32_u *)&local_7c[4];
                            goto L_b52;
                        }
                        v15 = v9;
                    }
                }
            }
            memcpy(a2, a1, v15);
            v16 = ((char *)(a2)) + v9;
            if (v13 == 0) {
                *(uint32_u *)local_7c = 0;
                v26 = sub_14221f7d0(((void *)("GTAVI")), local_7c);
                if (*(int32_u *)local_7c >= 1) {
                    v27 = sub_14166a200((uint32_t)v26);
                    if ((uint32_t)v27 == *(uint32_u *)&local_7c[16]) {
                        v14 = 0;
                        *(uint64_u *)&local_7c[28] = 1;
                        v6 = (struct s_143e413c0_32 *)&g_146558ac0;
                        goto L_b51;
                    }
                }
                *(uint32_u *)local_7c = 0;
                v28 = sub_14221f7d0(((void *)("24/7")), local_7c);
                if (*(int32_u *)local_7c >= 1) {
                    v29 = sub_14166a200((uint32_t)v28);
                    if ((((uint32_t)v29 == *(uint32_u *)&local_7c[16]) & v7) != 0) {
                        v6 = (struct s_143e413c0_32 *)&g_146558ad8;
                        *(uint64_u *)&local_7c[28] = 1;
                        v14 = 0;
                        goto L_b51;
                    }
                }
                *(uint32_u *)local_7c = 0;
                v30 = sub_14221f7d0(((void *)(&g_146789896)), local_7c);
                if (*(int32_u *)local_7c >= 1) {
                    v31 = sub_14166a200((uint32_t)v30);
                    if (((((uint32_t)v31 != *(uint32_u *)&local_7c[16]) | v7) & 1) == 0) {
                        v6 = (struct s_143e413c0_32 *)&g_146558af0;
                        *(uint64_u *)&local_7c[28] = 1;
                        v14 = 0;
                        goto L_b51;
                    }
                }
                *(uint32_u *)local_7c = 0;
                v32 = sub_14221f7d0(((void *)(&g_146789ea7)), local_7c);
                if (*(int32_u *)local_7c >= 1) {
                    v33 = sub_14166a200((uint32_t)v32);
                    if ((uint32_t)v33 == *(uint32_u *)&local_7c[16]) {
                        v6 = (struct s_143e413c0_32 *)&g_146558b08;
                        *(uint64_u *)&local_7c[28] = 1;
                        v14 = 0;
                        goto L_b51;
                    }
                }
                v14 = 0;
                v6 = NULL;
                v25 = *(uint32_u *)&local_7c[4];
                goto L_b52;
            }
        L_b42:
            *(uint32_u *)local_7c = 0;
            v34 = sub_14221f7d0(((void *)("GTAVI")), local_7c);
            if (*(int32_u *)local_7c >= 1) {
                v35 = sub_14166a200((uint32_t)v34);
                if ((uint32_t)v35 == *(uint32_u *)&local_7c[16]) {
                    v14 = 1;
                    *(uint64_u *)&local_7c[28] = 1;
                    v6 = (struct s_143e413c0_32 *)&g_146558ac0;
                    goto L_b51;
                }
            }
            *(uint32_u *)local_7c = 0;
            sub_14221f7d0(((void *)("24/7")), local_7c);
            *(uint32_u *)local_7c = 0;
            sub_14221f7d0(((void *)(&g_146789896)), local_7c);
            *(uint32_u *)local_7c = 0;
            sub_14221f7d0(((void *)(&g_146789ea7)), local_7c);
            v25 = *(uint32_u *)&local_7c[4];
            v14 = 1;
            v6 = NULL;
            goto L_b52;
        L_b51:
            v36 = *(uint32_u *)&local_7c[4];
            *(ptr_u *)&local_7c[20] = a2;
            *(uint32_u *)&local_7c[8] = v36;
            v25 = v36;
        L_b52:
            v37 = *(uint32_u *)&local_7c[44];
            a1 = ((char *)(a1)) + v15;
            *(uint32_u *)&local_7c[4] = v25 + v9;
            v38 = sub_14221fc20(v37);
            a2 = v16;
            v4 = (uint8_t)v38 != 0 ? 0 : (uint32_t)v14;
            v5 = *(uint32_u *)&local_7c[48];
            v7 = v38;
        }
    } while (*(uint8_t *)a1 != 0 && (uint64_t)a2 != *(uint64_u *)&local_7c[36]);
    if (v6 == NULL) {
        v3 = *(uint32_u *)&local_7c[4];
    } else {
        v3 = *(uint32_u *)&local_7c[4];
        if (((v4 & 1) != 0 && v6->f0x11_8 != 1) || *(uint8_t *)(v6->f0x0_64 + *(uint64_u *)&local_7c[28]) != 0) {
            *(uint8_t *)a2 = 0;
            return v3;
        }
        v39 = (void *)v6->f0x8_64;
        if (v39 == NULL || *(uint8_t *)v39 == 0 || *(uint64_u *)&local_7c[20] == *(uint64_u *)&local_7c[36]) {
            v40 = 0;
            a2 = (void *)(*(uint64_u *)&local_7c[20] + v40);
            v3 = *(uint32_u *)&local_7c[8] + v40;
            *(uint8_t *)a2 = 0;
            return v3;
        }
        v41 = *(ptr_u *)&local_7c[20];
        v40 = 0;
        do {
            *(uint32_u *)local_7c = 0;
            sub_14221f7d0(v39, local_7c);
            v42 = *(uint32_u *)local_7c;
            if (v42 == 0) {
                v39 = ((char *)(v39)) + 1;
            } else {
                if (v42 >= 2 && (uint64_t)v41 + (uint32_t)v42 > *(uint64_u *)&local_7c[36]) break;
                memcpy(v41, v39, (int64_t)v42);
                v39 = ((char *)(v39)) + v42;
                v41 = ((char *)(v41)) + v42;
                v40 = v42 + v40;
            }
        } while (*(uint8_t *)v39 != 0 && (uint64_t)v41 != *(uint64_u *)&local_7c[36]);
        a2 = (void *)(*(uint64_u *)&local_7c[20] + v40);
        v3 = *(uint32_u *)&local_7c[8] + v40;
    }
    *(uint8_t *)a2 = 0;
    return v3;
}

void *sub_143e418e0(void *a1, uint64_t a2)
{
    void *v1;

    if (a2 == 1) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    *(uint8_t *)a1 = 60;
    if (a2 != 2) {
        *(uint8_t *)(((char *)(a1)) + 1) = 47;
        if (a2 != 3) {
            *(uint8_t *)(((char *)(a1)) + 2) = 112;
            if (a2 != 4) {
                *(uint8_t *)(((char *)(a1)) + 3) = 114;
                if (a2 != 5) {
                    *(uint8_t *)(((char *)(a1)) + 4) = 111;
                    if (a2 != 6) {
                        *(uint8_t *)(((char *)(a1)) + 5) = 115;
                        if (a2 != 7) {
                            *(uint8_t *)(((char *)(a1)) + 6) = 111;
                            if (a2 != 8) {
                                *(uint8_t *)(((char *)(a1)) + 7) = 100;
                                if (a2 != 9) {
                                    *(uint8_t *)(((char *)(a1)) + 8) = 121;
                                    if (a2 != 10) {
                                        *(uint8_t *)(((char *)(a1)) + 9) = 62;
                                        if (a2 != 11) {
                                            *(uint8_t *)(((char *)(a1)) + 10) = 60;
                                            if (a2 != 12) {
                                                *(uint8_t *)(((char *)(a1)) + 11) = 47;
                                                if (a2 != 13) {
                                                    *(uint8_t *)(((char *)(a1)) + 12) = 115;
                                                    if (a2 != 14) {
                                                        *(uint8_t *)(((char *)(a1)) + 13) = 112;
                                                        if (a2 != 15) {
                                                            *(uint8_t *)(((char *)(a1)) + 14) = 101;
                                                            if (a2 != 16) {
                                                                *(uint8_t *)(((char *)(a1)) + 15) = 97;
                                                                if (a2 != 17) {
                                                                    *(uint8_t *)(((char *)(a1)) + 16) = 107;
                                                                    if (a2 != 18) {
                                                                        *(uint8_t *)(((char *)(a1)) + 17) = 62;
                                                                        v1 = ((char *)(a1)) + 18;
                                                                    } else {
                                                                        v1 = ((char *)(a1)) + 17;
                                                                    }
                                                                } else {
                                                                    v1 = ((char *)(a1)) + 16;
                                                                }
                                                            } else {
                                                                v1 = ((char *)(a1)) + 15;
                                                            }
                                                        } else {
                                                            v1 = ((char *)(a1)) + 14;
                                                        }
                                                    } else {
                                                        v1 = ((char *)(a1)) + 13;
                                                    }
                                                } else {
                                                    v1 = ((char *)(a1)) + 12;
                                                }
                                            } else {
                                                v1 = ((char *)(a1)) + 11;
                                            }
                                        } else {
                                            v1 = ((char *)(a1)) + 10;
                                        }
                                    } else {
                                        v1 = ((char *)(a1)) + 9;
                                    }
                                } else {
                                    v1 = ((char *)(a1)) + 8;
                                }
                            } else {
                                v1 = ((char *)(a1)) + 7;
                            }
                        } else {
                            v1 = ((char *)(a1)) + 6;
                        }
                    } else {
                        v1 = ((char *)(a1)) + 5;
                    }
                } else {
                    v1 = ((char *)(a1)) + 4;
                }
            } else {
                v1 = ((char *)(a1)) + 3;
            }
        } else {
            v1 = ((char *)(a1)) + 2;
        }
    } else {
        v1 = ((char *)(a1)) + 1;
    }
    *(uint8_t *)v1 = 0;
    return a1;
}

int8_t sub_143e41a30(void)
{
    bool v1;

    v1 = (int32_t)sub_1455dee44() > -1;
    return v1;
}

int8_t sub_143e41a50(void)
{
    bool v1;

    v1 = (int32_t)sub_1455dedd0() > -1;
    return v1;
}

uint64_t sub_143e41a70(uint64_t a1, void *a2)
{
    uint64_t local_8;

    local_8 = 0;
    if (*(uint8_t *)a2 != 60) {
        sub_1455deec8();
    } else {
        sub_1455def5c();
    }
    return local_8;
}

int8_t sub_143e41ab0(uint64_t a1, struct s_143e41ab0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_20[8];
    uint8_t local_18[8];

    *(uint64_u *)local_20 = 0;
    if ((int32_t)sub_1455df064() < 0) {
        return 0;
    }
    sub_1451c4240(a2);
    if ((uint8_t)sub_144f8dcf0(a2, *(uint32_u *)local_20) == 0) {
        return 0;
    }
    v1 = *(uint64_u *)local_20;
    *(uint64_u *)local_18 = 0;
    if ((int32_t)sub_1455df0e8(a1, v1, a2->f0x0_64, ((uint64_t)(local_18))) >= 0) {
        v2 = sub_1416e9b30(a2, *(uint32_u *)local_18);
        if ((uint8_t)v2 != 0) {
            if (__builtin_expect(!!(*(uint64_u *)local_18 == *(uint64_u *)local_20), 0)) {
                return 1;
            }
        }
    }
    sub_1451c4240(a2);
    return 0;
}

void sub_143e41b40(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    ((int32_t (*)(FD_ANYARGS))sub_1455deff0)(*(uint64_u *)a1); return;
}

int8_t sub_143e41b50(struct s_143e41b50_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xb0_64;
    if ((uint8_t)sub_14255ec60(((void *)(a1->f0xa8_64)), ((void *)(v1))) != 0) {
        if (a1->f0xe4_8 == 1) {
            ((fn_t)v1)(__noarg);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143e41b90(struct class_1465a4360 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t local_38[24];

    v1 = a1->f0xa8_64;
    if ((uint8_t)sub_14255ec60(((void *)(v1)), ((void *)(a1->f0xb0_64))) == 0 || a1->f0xe4_8 != 0) {
        v2 = 0;
    } else {
        v3 = a1->f0xd4_32;
        v4 = ((uint64_t)(sub_140c01760(a1->f0xb8_64, v3)));
        sub_143e40490(((struct s_140ddc690_0 *)(local_38)), a2, v4, v3);
        v2 = ((fn_t)v1)(local_38, a2, v4, v3);
    }
    return v2;
}
