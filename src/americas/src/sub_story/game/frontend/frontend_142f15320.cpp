#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947a0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140094c10.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/streaming/streaming_141094180.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/script/script_1428927d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_1456a49e0.h"

struct class_14639d360 *class_14639d360::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14639d360::vf3()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}

struct class_14639d360 *class_14639d360::vf4()
{
    struct class_14639d360 *v1;

    v1 = (struct class_14639d360 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639d360 *)(v1))->ctor(this);
    }
    return v1;
}

void *sub_142f153a0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x100000001;
    return a2;
}

struct class_14639d360 *class_14639d360::ctor(struct class_14639d360 *a2)
{
    void *v1;
    uint64_t v2;

    this->f0x8_32 = a2->f0x8_32;
    this->vt = ((struct class_14639d360_vtbl *)((void *)&g_14639d360));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    v1 = (void *)a2->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1, a2, &g_14639d360);
    }
    this->f0x30_64 = v2;
    this->f0x38_32 = a2->f0x38_32;
    return this;
}

struct class_14639d3c0 *class_14639d3c0::deleting_dtor(uint32_t a2)
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_14639c3d0::vf2()
{
    uint16_t v1, v4;
    struct class_1463a7800 *v2;
    void *v3, *v5, *v9;
    uint64_t v6, v7, v8, v10, v11, v12, v13;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        v4 = this->f0x28_16;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v5 = (void *)this->f0x20_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v5)) + v7);
                if (v9 == NULL) goto continue_b6;
                v10 = VCALL(v9, 2)(v9);
                if (v10 != 0) {
                    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 3)) = v10;
                    v8 = (uint32_t)(v8 + 1);
                }
            continue_b6:
                v7 = v7 + 8;
            } while (v6 != v7);
            if ((uint16_t)v8 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct class_1463a7800 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->vt = ((struct class_1463a7800_vtbl *)((void *)&g_1463a7800));
                    v2->f0x10_16 = v8;
                    v2->f0x12_16 = v8;
                    v11 = (uint32_t)(uint16_t)v8 << 3;
                    v12 = sub_144d9c140(8, v11);
                    v2->f0x8_64 = v12;
                    v13 = 0;
                    do {
                        *(uint64_u *)(v12 + v13) = *(uint64_u *)(((char *)(v3)) + v13);
                        v13 = v13 + 8;
                    } while (v11 != v13);
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return (uint64_t)v2;
}

void class_14639c3d0::vf4(void *a2)
{
    uint8_t local_18[8];

    if (a2 != NULL) {
        VCALL(a2, 6)(a2, local_18);
        sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(local_18)));
    }
    return;
}

uint128_t class_14639d3c0::vf5()
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf5();
    this->f0x60_32 = 0;
    this->f0x80_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    return 0;
}

int32_t class_14639d3c0::vf6()
{
    uint64_t rdi;
    void *v1, *v4, *v6, *v9, *v11, *v15, *v16, *v19, *v20, *v21;
    struct class_1462e6510 *v2;
    uint8_t v3, v7;
    uint64_t v5, v8, v10, v17;
    uint128_t v12, v13, v14;
    uint32_t v18;
    uint128_t local_48;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        if (this->f0x48_64 != 0) {
            v2 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                return 0;
            }
            v3 = this->f0x80_8;
            this->f0x80_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1);
            v4 = (void *)this->f0x48_64;
            v5 = VCALL(v4, 6)(v4);
            v6 = (void *)this->f0x50_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = VCALL(v6, 6)(v6);
                v7 = (uint8_t)v8 ^ 1;
            }
            v9 = (void *)this->f0x58_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9);
            }
            if (this->f0x60_32 != 0) {
                class_1462e6510__vf39(v2, &local_48);
                v11 = ((char *)((void *)this)) + 112;
                v12 = v_fsub32x4(local_48, *(uint128_u *)v11);
                *(uint128_t *)v11 = local_48;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 2500.0f) {
                    v10 = 0;
                    this->f0x60_32 = 0;
                    return v10;
                }
                if ((v7 | ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x60_32) >= (int32_t)(*(uint32_u *)(this->f0x30_64 + 56) * 1000))) != 0) {
                    v10 = 0;
                    this->f0x60_32 = 0;
                    return v10;
                }
                if ((uint8_t)v5 != 0) {
                    this->vt->vf12__purecall(this);
                    this->vt->vf58__purecall(this);
                    v10 = (v10 & 0xffffffffffffff00) | 1;
                    this->f0x60_32 = 0;
                    return v10;
                }
                if (this->f0x80_8 != 0) {
                    v10 = 0;
                    this->f0x60_32 = 0;
                    return v10;
                }
                v15 = (void *)this->f0x58_64;
                if (v15 == NULL) {
                    return 0;
                }
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v15, 15))(v15, &local_48)   != 0), 0)) {
                    this->f0x60_32 = 0;
                    return v10;
                }
                if ((uint8_t)v10 == 0) {
                    return 0;
                }
                v16 = (void *)this->f0x58_64;
                v17 = VCALL(v16, 20)(v16);
                v10 = (v10 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v17 != 0) {
                    this->f0x60_32 = 0;
                    return v10;
                }
                return v10;
            }
            if (this->f0x80_8 == 1) {
                class_1462e6510__vf39(v2, &local_48);
                *(uint128_t *)(((char *)((void *)this)) + 112) = local_48;
            }
            if ((v7 | (uint8_t)v10) != 0) {
                return 0;
            }
            if (this->f0x80_8 != 0 || v3 == 0) {
                return 0;
            }
            v18 = *(uint32_u *)&g_14a943768;
            this->f0x60_32 = v18 + (v18 == 0);
            v19 = (void *)this->f0x48_64;
            if (v19 != NULL) {
                VCALL(v19, 5)(v19);
            }
            v20 = (void *)this->f0x58_64;
            if (v20 != NULL) {
                VCALL(v20, 5)(v20);
            }
            return 0;
        }
    }
    v21 = (void *)this->f0x38_64;
    if (v21 != NULL) {
        VCALL(v21, 12)(v21);
    }
    this->vt->vf58__purecall(this);
    return (rdi & 0xffffffffffffff00) | 1;
}

void class_14639c3d0::vf9()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 9)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_14639c3d0::vf10(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 10)(v5, a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_14639c3d0::vf11()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 11)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

struct s_1400947e0_0 *class_14639d3c0::vf12()
{
    struct s_1409e4820_0 *v1;
    void *v2;

    v1 = (struct s_1409e4820_0 *)((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf12();
    v2 = (void *)this->f0x38_64;
    if (v2 == NULL) {
        return v1;
    }
    return ((struct s_1400947e0_0 *)(VCALL(v2, 12)(v2)));
}

uint64_t class_14639d3c0::vf15()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 15)(v1);
}

struct s_1400947e0_0 *class_14639bae0::vf17(uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return (struct s_1409e4820_0 *)sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(&local_8)));
}

void *class_14639bae0::vf41(void *a2)
{
    *(uint32_u *)a2 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   == 0 ? (uint32_t)0 : 0xb6a2e7f9;
    return a2;
}

void class_14639c3d0::vf58()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 58)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_14639c3d0::vf62()
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 62)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}

void class_14639c3d0::vf63(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 63)(v2, a2);
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}

void class_14639c3d0::vf64(struct s_140003fc0_0 *a2)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v9, v10;
    uint32_t v3;
    void *v4, *v7, *v8, *v11;

    if (a2->f0x0_32 == 0) {
        v1 = this->f0x28_16;
        if (v1 != 0) {
            v2 = sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                v4 = (void *)a2->f0x8_64;
                v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
                v6 = 0;
                do {
                    v7 = (void *)(v2 + v6);
                    if (v7 != NULL) {
                        v8 = ((char *)(v4)) + v6;
                        *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
                        *(uint128_u *)v7 = *(uint128_u *)v8;
                    }
                    v6 = v6 + 20;
                } while (v5 != v6);
            }
            v9 = a2->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a2->f0x8_64 = v2;
            a2->f0x0_32 = v1;
        }
    }
    if (this->f0x28_16 != 0) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(this->f0x20_64 + (v10 << 3));
            VCALL(v11, 64)(v11);
            v10 = v10 + 1;
        } while (v10 < this->f0x28_16);
    }
    return;
}

void class_14639c3d0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    this->vt = ((struct class_14639c3d0_vtbl *)((void *)&g_14639c3d0));
    v1 = this->f0x28_16;
    if (v1 == 0) {
        if (this->f0x2a_16 != 0) {
            v2 = this->f0x20_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x20_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int8_t sub_142f15b00(uint64_t a1, uint64_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    return sub_142f13000(((struct s_140005030_32 *)(&local_8)), ((struct s_1400947e0_0 *)(&local_10)));
}

int8_t sub_142f15b30(uint64_t a1, uint64_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    return sub_140094c10(((struct s_140005030_32 *)(&local_8)), ((struct s_1400947e0_0 *)(&local_10)));
}

void class_14639d360::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_14639d360_vtbl *)((void *)&g_14639d360));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x28_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1); return;
}
