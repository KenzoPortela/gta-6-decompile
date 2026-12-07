#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d3750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/task/ai_142d38440.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/scene/scene_145bbc030.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91f0.h"

int32_t class_1463fd1f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1433d3a30(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1433d3af0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433d3c90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433d3bb0(this);
            return 0;
        case 3:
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
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_1463fd1f0::vf31()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1433d3970(this);
    return ((uint64_t)(sub_144ecf9b0()));
}

int32_t class_1463fd1f0::vf35()
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1433d37f0_32 *v5;
    uint8_t local_108[264];

    if (this->f0x10_64 == 0) {
        return 3;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 3;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 3;
    }
    for (;;) {
        v5 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b14;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b14:
        if (v3 == 0) {
            return 3;
        }
    }
    if ((v5->f0x59c_8 & 0x20) != 0) {
        return 2;
    }
    return 3;
}

uint64_t class_1463fd1f0::vf67(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v1 = (void *)this->f0x20_64;
        v2 = (v1 == NULL) | (this->f0x68_32 == 0);
        if (v2 == 0) {
            return VCALL(v1, 67)(v1, a2, v2);
        }
    }
    return 0;
}

uint64_t class_1463fd1f0::vf68(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v1 = (void *)this->f0x20_64;
        v2 = (v1 == NULL) | (this->f0x68_32 == 0);
        if (v2 == 0) {
            return VCALL(v1, 68)(v1, v2);
        }
    }
    return 0;
}

float class_1463fd1f0::vf94()
{
    uint32_t v1;

    v1 = this->f0x140_32;
    this->f0x164_32 = v1;
    return as_f32(v1);
}

uint128_t class_1463fd1f0::vf95()
{
    uint128_t v1, v2;

    v1 = this->f0x164_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 320) = v2;
    return v2;
}

void sub_1433d3970(struct class_1463fd1f0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1433d3970_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_28[16];

    v1 = a1->f0x218_32;
    if (v1 == 0x1ffff) {
        a1->f0x218_32 = 0x1ffff;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0x218_32 = 0x1ffff;
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x218_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        a1->f0x218_32 = 0x1ffff;
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v8 = ((char *)(v6)) + v7;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
    sub_1453b7c70(((struct s_140090fb0_0 *)(v8)), 128);
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
    }
    a1->f0x218_32 = 0x1ffff;
    return;
}

void sub_1433d3a30(struct class_1463fd1f0 *a1)
{
    struct s_1433d3a30_32 *v1;
    uint64_t v2, v3;
    struct s_1433d3a30_33 *v4;
    uint32_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1433d3a30_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 116) {
        sub_1433d3970(a1);
        if ((uint8_t)sub_1433d3e60(a1->f0x21c_32) == 0) {
            sub_144ecf9b0(); return;
        }
        v2 = sub_1433d3e80(a1);
        if (v2 == 0) {
            a1->f0x218_32 = 0x1ffff;
            v3 = ((uint64_t)a1->f0x1e0_8 << 1) + 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0x218_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_1433d3af0(struct class_1463fd1f0 *a1)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2;
    struct s_1433d3af0_32 *v3;
    struct s_1433d3af0_33 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1433d3e60(a1->f0x21c_32) == 0) {
        v1 = a1->f0x218_32;
    } else {
        sub_1433d3970(a1);
        v2 = sub_1433d3e80(a1);
        if (v2 == 0) {
            v1 = 0x1ffff;
        } else {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
        a1->f0x218_32 = v1;
    }
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v6) <= 0x1ffff) {
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1433d3bb0(struct class_1463fd1f0 *a1)
{
    uint8_t v1, v3, v4;
    struct s_1433d3bb0_32 *v2;
    uint32_t v5, v6, v8, v9, v10;
    struct s_1433d3bb0_33 *v7;
    struct s_1433d3d00_0 *v11;
    struct s_1452dfc40_1 *v12;

    v1 = a1->f0x180_8;
    if (v1 != 0) {
        a1->f0x180_8 = 0;
    }
    v2 = (struct s_1433d3bb0_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v2->f0xd0_32 & 0x7ff) == 116) {
        return;
    }
    v3 = a1->f0x210_8;
    v4 = a1->f0x1f8_8;
    v5 = a1->f0x1c8_32;
    v6 = a1->f0x218_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
            v11 = NULL;
        } else {
            v11 = (struct s_1433d3d00_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    } else {
        v11 = NULL;
    }
    v12 = (struct s_1452dfc40_1 *)sub_1433d3d00(v11, v1, v5, v4, v3);
    if (v12 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v12, 0); return;
    }
    return;
}

void sub_1433d3c90(struct class_1463fd1f0 *a1)
{
    uint64_t v1;
    int32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 3;
    } else {
        v2 = a1->f0x1c8_32;
        if (v2 >= 1) {
            if (a1->f0xd8_f32 > (float)v2 * 0.001f) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
        }
        v1 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void *sub_1433d3d00(struct s_1433d3d00_0 *a1, uint8_t a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11, v14;
    struct s_1433d3d00_32 *v2;
    uint8_t v3;
    bool v4, v12;
    struct s_1433d3d00_33 *v7;
    uint32_t v13;
    void *v15, *v16;
    uint32_t local_3c;
    uint8_t local_38[24];

    v1 = sub_140a2f020(a1->f0x4c_16);
    local_3c = 0;
    v2 = (struct s_1433d3d00_32 *)sub_140a727c0((uint16_t)v1, local_38, &local_3c, a1, a2 ^ 1, a4 ^ 1, a2);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((v2->f0xd0_32 & 0x7ff) == 114) {
            v3 = a5;
            v4 = a3 == 0;
            if (a3 < 0) {
                v5 = v2->f0x598_64;
                if (!((v5 >> 11) & 1)) {
                    v2->f0x598_64 = v5 | 0x800;
                }
            } else if (!v4) {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v2))->vf134((float)a3 * 0.001f, 0, 0);
            }
            if (v3 == 0) {
                v6 = v2->f0x598_64;
                if ((v6 >> 9) & 1) {
                    v2->f0x598_64 = v6 & 0xfffffffffffffdff;
                }
            }
        }
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (__builtin_expect(!!(v8 == v11), 0)) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                ((struct class_1463fc780 *)((struct class_1463fc780 *)v16))->ctor(v2);
                return v16;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    return NULL;
}

int8_t sub_1433d3e60(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 - a1 > *(uint32_u *)&g_14875bf68) | (a1 == 0);
}

uint64_t sub_1433d3e80(struct class_1463fd1f0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t v3, v4, v5, v6, v7;
    struct s_1433d4000_1 *v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x10_64;
    a1->f0x21c_32 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    v3 = a1->f0x198_8;
    v4 = a1->f0x210_8;
    v5 = a1->f0x180_8;
    v6 = a1->f0x1f8_8;
    v7 = a1->f0x1b0_8;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    local_38 = v2;
    v8 = (struct s_1433d4000_1 *)sub_1433d3f30(v1, &local_28, &local_38, v3, v7, v6, v5, v4);
    if (v8 != NULL) {
        if ((uint8_t)sub_1433d4000(a1, v8) != 0) {
            return (uint64_t)v8;
        }
        a1->f0x21c_32 = 0;
    }
    return 0;
}

void *sub_1433d3f30(uint64_t a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v5, v6;
    int32_t v4;
    void *v7;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[51];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_a0 = 0;
    local_98 = *(uint128_t *)a2;
    v4 = *(uint32_u *)a3;
    sub_145ef91f0(((struct s_145ef91f0_0 *)(local_88)), &local_98, v4);
    v5 = a8;
    v6 = v2 ^ 1;
    *(uint16_u *)&local_88[34] = 1;
    *(uint64_u *)&local_88[16] = a1;
    *(uint8_t *)&local_88[38] = v3;
    *(uint8_t *)&local_88[39] = v3;
    *(uint8_t *)&local_88[40] = v6;
    *(uint8_t *)&local_88[41] = v6;
    *(uint8_t *)&local_88[42] = a4;
    *(uint8_t *)&local_88[32] = 0;
    *(uint8_t *)&local_88[44] = v6;
    *(uint8_t *)&local_88[47] = 1;
    *(uint8_t *)&local_88[48] = v1 ^ 1;
    *(uint8_t *)&local_88[50] = v5;
    if ((uint8_t)sub_145bbc030(((struct s_141dc2840_0 *)(local_88)), &local_a0) == 0) {
        v7 = NULL;
    } else {
        v7 = (void *)local_a0;
    }
    return v7;
}

int32_t sub_1433d4000(struct class_1463fd1f0 *a1, struct s_1433d4000_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1433d4000_32 *v4;
    uint8_t local_20[16];

    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_20)));
    if ((uint8_t)sub_1453b7c50(a2) == 0) {
        v1 = a2->f0x48_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = *(uint32_u *)(((char *)((void *)a2)) + (v2 << 2) + 40);
                if ((v3 & 0x3f8000) != 0x48000) goto continue_1433d4054;
                v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) != 0 || v4->f0x0_64 == 0) break;
                if ((uint8_t)sub_140005970(a2->f0x70_32) == 0) break;
                v5 = 0;
                goto L_b7;
            continue_1433d4054:
                v2 = v2 + 1;
            } while (v1 != v2);
        }
        v5 = (uint32_t)sub_1453b78a0(a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 128);
    } else {
        v5 = 0;
    }
L_b7:
    while (*(uint32_u *)local_20 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_20)));
    }
    return v5;
}
