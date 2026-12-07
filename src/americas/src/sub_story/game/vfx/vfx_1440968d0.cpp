#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194b00.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_14053b7e0.h"
#include "americas/src/sub_story/game/scene/scene_14053b840.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/system/system_1407659f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825f00.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_142fd1030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144087060.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cf0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088d20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088d50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088d80.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440959a0.h"
#include "americas/src/sub_story/game/physics/physics_1440967d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f2a030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d230.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"
#include "americas/src/sub_story/game/vfx/vfx_145177060.h"
#include "americas/src/sub_story/game/vfx/vfx_145177080.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"
#include "americas/src/sub_story/game/network/network_1455db7d0.h"
#include "americas/src/sub_story/game/audio/audio_145de4610.h"

struct s_140150ab0_32 *class_1465a3860::vf1()
{
    struct class_1465a3860 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18;
    struct s_1402a6b20_0 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1402a6b20_0 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        v5 = v4 - v3;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1402a6b20_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 32;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v17 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb),   &v18);
    sub_1404610e0(v2, (uint32_t)v18);
    sub_144096a90(((char *)((void *)v2)) + 24, ((void *)(self->f0x18_64)), self->f0x22_16);
    return v2;
}

struct class_14659e650 *class_1465a3860__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab358));
}

void *sub_144096a90(void *a1, void *a2, uint16_t a3)
{
    int64_t v1, v2, v3, v7, v10, v11, v12, v16;
    int32_t v4, v13;
    struct s_144096a90_32 *v5, *v6;
    uint32_t v8, v17;
    void *v9, *v18;
    struct s_144096a90_33 *v14, *v15;
    uint64_t local_18;

    sub_144096c20(&local_18, a2, a3);
    v1 = *(uint64_u *)a1;
    v2 = v1 + (uint64_t)a1;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 1)) == 0), 1)) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) == 0) {
            sub_144d9c130(v2);
        } else {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        }
    }
    sub_145403670(a1, &local_18);
    sub_140194af0(&local_18);
    v10 = local_18;
    v11 = v10 + (uint64_t)&local_18;
    if (__builtin_expect(!!(((v11 == 0) | (v10 == 1)) != 0), 0)) {
        return a1;
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) == 0) {
        sub_144d9c130(v11);
    } else {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            return a1;
        }
        v14 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            v15 = ((struct s_14000d780_32 *)(((char *)((void *)v15)) + 24));
            v16 = v16 - 24;
        } while (v16 != 0);
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
            if (__builtin_expect(!!(*(uint64_u *)v18 == v11), 0)) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    }
    return a1;
}

void *sub_144096c20(void *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v10, v11, v14, v15, v16, v19, v20;
    void *v4, *v9, *v13, *v17, *v18;
    int32_t v8, v12;
    bool v21;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = __undef64();
    if (__builtin_expect(!!(a3 == 0), 0)) {
        *(uint64_u *)a1 = 1;
        sub_1455db7d0(a1);
    } else {
        v2 = ((uint32_t)a3 + 7) >> 3;
        v3 = v2 + 2;
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v4 = (void *)sub_144d9c140(2, v3);
        } else {
            v5 = *(uint64_u *)&g_149e4ff20;
            local_48 = (uint64_t)a2;
            v6 = (v5 + 1) & 0xfffffffffffffffe;
            v7 = v6 - v5;
            if (v6 + v3 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v4 = (void *)(v6 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v8 = *(uint32_u *)&g_149e4ff10;
            v9 = *(ptr_u *)&g_149e4ff08;
            v10 = v7 + v3;
            local_50 = v3;
            if ((uint32_t)v8 != *(uint32_u *)&g_149e4ff14) {
                v11 = (uint32_t)v8;
            } else {
                v12 = v8 + 16;
                if (v8 == -16) {
                    local_68 = 0;
                    v13 = NULL;
                    v14 = 0;
                } else {
                    local_68 = v12;
                    v13 = (void *)sub_144d9c140(8, ((int64_t)v12 << 3) + ((int64_t)v12 << 4));
                    v14 = v12;
                }
                local_58 = (uint64_t)v9;
                v15 = ((int64_t)v8 << 3) + ((int64_t)v8 << 4);
                memcpy(v13, v9, v15);
                v16 = (v14 << 3) + (v14 << 4);
                do {
                    v17 = ((char *)(v13)) + v15;
                    if (v17 != NULL) {
                        *(uint128_u *)v17 = 0;
                        *(uint8_t *)(((char *)(v17)) + 16) = 0;
                    }
                    v15 = v15 + 24;
                } while (v16 != v15);
                if (__builtin_expect(!!(v9 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)&g_149e4ff14 = v12;
                *(ptr_u *)&g_149e4ff08 = v13;
                v11 = *(uint32_u *)&g_149e4ff10;
                v9 = v13;
            }
            *(uint32_u *)&g_149e4ff10 = v11 + 1;
            v18 = ((char *)(v9)) + (uint64_t)(uint32_t)v11 * 24;
            *(ptr_u *)v18 = v4;
            *(uint64_u *)(((char *)(v18)) + 8) = v10;
            *(uint8_t *)(((char *)(v18)) + 16) = 1;
            *(uint32_u *)(((char *)(v18)) + 17) = v1;
            *(uint32_u *)(((char *)(v18)) + 20) = (uint32_t)(v1 >> 24);
            ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v10;
        }
        memset(v4, 0, v3);
        *(uint64_u *)a1 = 1;
        sub_145177060(a1, v4);
        v19 = *(uint64_u *)a1;
        v20 = v19 + (uint64_t)a1;
        v21 = v19 == 1;
        *(uint16_u *)(v21 ? 0 : v20) = a3;
        memcpy(((void *)(v21 ? 0 : v20 + 2)), a2, v2);
    }
    return a1;
}

struct class_1465a3840 *sub_144096e30(void)
{
    struct class_1465a3840 *v1;

    v1 = (struct class_1465a3840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3840));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)), 0, 0);
    }
    return v1;
}

void sub_144096e90(uint64_t a1, struct class_1465a3840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
    a2->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3840));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)), 0, 0); return;
}

struct class_1465a3840 *class_1465a3840::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3840));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct s_140150ab0_32 *class_1465a3840::vf1()
{
    struct class_1465a3840 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18, v19;
    struct s_1402a6b20_0 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1402a6b20_0 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        v5 = v4 - v3;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1402a6b20_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 32;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v17 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17),   &v18);
    sub_1404610e0(v2, (uint32_t)v18);
    v19 = self->f0x18_64;
    sub_1402a79c0(((char *)((void *)v2)) + 24, ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v19 == 0 ? (uint64_t)&g_14678d1bb : v19))));
    return v2;
}

struct class_14659e650 *class_1465a3840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab2f8));
}

struct class_1465a30b0 *sub_144097100(void)
{
    struct class_1465a30b0 *v1;

    v1 = (struct class_1465a30b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465a30b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144097130(uint64_t a1, struct class_1465a30b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a30b0 *)(a2))->ctor(); return;
}

struct class_1465a30b0 *class_1465a30b0::ctor()
{
    this->vt = ((struct class_1465a30b0_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a30b0_vtbl *)((void *)&g_1465a30b0));
    this->f0x18_64 = 0;
    return this;
}

struct class_14659e650 *class_1465a30b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab2a8));
}

struct class_1465a3090 *sub_144097190(void)
{
    struct class_1465a3090 *v1;

    v1 = (struct class_1465a3090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465a3090 *)(v1))->ctor();
    }
    return v1;
}

void sub_1440971c0(uint64_t a1, struct class_1465a3090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3090 *)(a2))->ctor(); return;
}

struct class_1465a3090 *class_1465a3090::ctor()
{
    this->vt = ((struct class_1465a3090_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3090_vtbl *)((void *)&g_1465a3090));
    this->f0x18_8 = 0;
    return this;
}

struct s_142fd10f0_32 *class_1465a3090::vf1()
{
    struct class_1465a3090 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18;
    struct s_144097210_16 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144097210_16 *)sub_144d9c140(4, 12);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 3) & 0xfffffffffffffffc;
        v5 = v4 - v3;
        if (v4 + 12 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144097210_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 12;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    v2->f0x8_32 = 0;
    v2->f0x0_64 = 0;
    sub_145176470(v2);
    v17 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb),   &v18);
    sub_1404610e0(v2, (uint32_t)v18);
    v2->f0x8_8 = self->f0x18_8;
    return v2;
}

struct class_14659e650 *class_1465a3090__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab258));
}

struct class_1465a3070 *sub_1440973d0(void)
{
    struct class_1465a3070 *v1;

    v1 = (struct class_1465a3070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465a3070 *)(v1))->ctor();
    }
    return v1;
}

void sub_144097400(uint64_t a1, struct class_1465a3070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3070 *)(a2))->ctor(); return;
}

struct class_1465a3070 *class_1465a3070::ctor()
{
    this->vt = ((struct class_1465a3070_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3070_vtbl *)((void *)&g_1465a3070));
    this->f0x18_64 = 0;
    return this;
}

struct class_14659e650 *class_1465a3070__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab208));
}

struct class_1465a3050 *sub_144097460(void)
{
    struct class_1465a3050 *v1;

    v1 = (struct class_1465a3050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465a3050 *)(v1))->ctor();
    }
    return v1;
}

void sub_144097490(uint64_t a1, struct class_1465a3050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3050 *)(a2))->ctor(); return;
}

struct class_1465a3050 *class_1465a3050::ctor()
{
    this->vt = ((struct class_1465a3050_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3050_vtbl *)((void *)&g_1465a3050));
    this->f0x18_32 = 0;
    return this;
}

struct class_14659e650 *class_1465a3050__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab1b8));
}

struct class_1465a3030 *sub_1440974f0(void)
{
    struct class_1465a3030 *v1;

    v1 = (struct class_1465a3030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465a3030 *)(v1))->ctor();
    }
    return v1;
}

void sub_144097520(uint64_t a1, struct class_1465a3030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3030 *)(a2))->ctor(); return;
}

struct class_1465a3030 *class_1465a3030::ctor()
{
    this->vt = ((struct class_1465a3030_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3030_vtbl *)((void *)&g_1465a3030));
    this->f0x18_32 = 0;
    return this;
}

struct s_142fd10f0_32 *class_1465a3030::vf1()
{
    struct class_1465a3030 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18;
    struct s_144097570_16 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144097570_16 *)sub_144d9c140(4, 12);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 3) & 0xfffffffffffffffc;
        v5 = v4 - v3;
        if (v4 + 12 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144097570_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 12;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    v2->f0x8_32 = 0;
    v2->f0x0_64 = 0;
    sub_145176470(v2);
    v17 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb),   &v18);
    sub_1404610e0(v2, (uint32_t)v18);
    v2->f0x8_32 = self->f0x18_32;
    return v2;
}

struct class_14659e650 *class_1465a3030__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab168));
}

struct class_1465a3800 *sub_144097730(void)
{
    struct class_1465a3800 *v1;

    v1 = (struct class_1465a3800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3800_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_144097770(uint64_t a1, struct class_1465a3800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465a3800_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

void *sub_1440977a0(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14;
    void *v5, *v7, *v11, *v15, *v16;
    uint32_t v6, v10;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 24)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    v4 = v3 - v2;
    if (v3 + 24 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 + 24;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        v14 = (v12 << 3) + (v12 << 4);
        do {
            v15 = ((char *)(v11)) + v13;
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint8_t *)(((char *)(v15)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while (v14 != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v16 = v5;
    *(uint64_u *)(((char *)(v16)) + 8) = v8;
    *(uint8_t *)(((char *)(v16)) + 16) = 1;
    *(uint32_u *)(((char *)(v16)) + 17) = v1;
    *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_1465a2f80 *class_1465a2f80::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(22);
    this->vt = ((struct class_1465a2f80_vtbl *)((void *)&g_1465a2f80));
    return this;
}

struct class_1465a2f80 *class_1465a2f80::vf0()
{
    struct class_1465a2f80 *v1;

    v1 = (struct class_1465a2f80 *)sub_1440977a0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2f80_vtbl *)((void *)&g_1465a2f80));
    }
    return v1;
}

int8_t class_1465a2f80::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    }
    return v1 == v2;
}

int8_t class_1465a2f80::vf4(struct s_1400f5270_32 *a2)
{
    return ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2);
}

uint64_t class_1465a2f80__vf7(void)
{
    return (uint64_t)&g_1499a79d0;
}

struct class_14659e650 *class_1465a2f80__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9028));
}

void *sub_1440979c0(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14;
    void *v5, *v7, *v11, *v15, *v16;
    uint32_t v6, v10;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(16, 48)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    v4 = v3 - v2;
    if (v3 + 48 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 + 48;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        v14 = (v12 << 3) + (v12 << 4);
        do {
            v15 = ((char *)(v11)) + v13;
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint8_t *)(((char *)(v15)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while (v14 != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v16 = v5;
    *(uint64_u *)(((char *)(v16)) + 8) = v8;
    *(uint8_t *)(((char *)(v16)) + 16) = 1;
    *(uint32_u *)(((char *)(v16)) + 17) = v1;
    *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_1465a2f30 *class_1465a2f30::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(21);
    this->vt = ((struct class_1465a2f30_vtbl *)((void *)&g_1465a2f30));
    return this;
}

struct class_1465a2f30 *class_1465a2f30::vf0()
{
    struct class_1465a2f30 *v1;

    v1 = (struct class_1465a2f30 *)sub_1440979c0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2f30_vtbl *)((void *)&g_1465a2f30));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
        v1->f0x28_64 = this->f0x28_64;
    }
    return v1;
}

int8_t sub_144097ba0(struct s_144097ba0_0 *a1, struct s_144097ba0_1 *a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        a1->f0x28_64 = a2->f0x28_64;
    }
    return v1 == v2;
}

int32_t class_1465a2f30::vf4(struct s_1400f5270_32 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v1 = (uint8_t)(v_eq32x4(v2, v3) >> 96) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v2)) & 7) == 0);
    }
    return v1;
}

int32_t sub_144097c20(struct class_1465a28e0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((struct class_1465a28e0 *)(a1))->vf6();
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    return sub_14053b7e0(&local_18, (uint32_t)v1);
}

uint64_t class_1465a2f30__vf7(void)
{
    return (uint64_t)&g_1499a79b0;
}

struct class_14659e650 *class_1465a2f30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9008));
}

void *sub_144097c70(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14;
    void *v5, *v7, *v11, *v15, *v16;
    uint32_t v6, v10;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 32)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    v4 = v3 - v2;
    if (v3 + 32 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 + 32;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        v14 = (v12 << 3) + (v12 << 4);
        do {
            v15 = ((char *)(v11)) + v13;
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint8_t *)(((char *)(v15)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while (v14 != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v16 = v5;
    *(uint64_u *)(((char *)(v16)) + 8) = v8;
    *(uint8_t *)(((char *)(v16)) + 16) = 1;
    *(uint32_u *)(((char *)(v16)) + 17) = v1;
    *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_1465a2ee0 *class_1465a2ee0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(20);
    this->vt = ((struct class_1465a2ee0_vtbl *)((void *)&g_1465a2ee0));
    this->f0x18_64 = 0;
    return this;
}

struct class_1465a2ee0 *class_1465a2ee0::vf0()
{
    struct class_1465a2ee0 *v1;

    v1 = (struct class_1465a2ee0 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2ee0_vtbl *)((void *)&g_1465a2ee0));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}

int8_t sub_144097e40(struct s_144097e40_0 *a1, struct s_144097e40_1 *a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return v1 == v2;
}

int8_t sub_144097e70(struct s_144097e70_0 *a1, struct s_144097e70_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_64;
        v1 = v2 == a2->f0x18_64;
    }
    return v1;
}

int32_t sub_144097ea0(struct s_144097ea0_0 *a1)
{
    uint64_t v1;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    return sub_142ba1010(((void *)(a1->f0x18_64)), (uint32_t)v1);
}

uint64_t class_1465a2ee0__vf7(void)
{
    return (uint64_t)&g_1499a7990;
}

struct class_14659e650 *class_1465a2ee0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9450));
}

void *sub_144097ee0(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14;
    void *v5, *v7, *v11, *v15, *v16;
    uint32_t v6, v10;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 40)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    v4 = v3 - v2;
    if (v3 + 40 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 + 40;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        v14 = (v12 << 3) + (v12 << 4);
        do {
            v15 = ((char *)(v11)) + v13;
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint8_t *)(((char *)(v15)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while (v14 != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v16 = v5;
    *(uint64_u *)(((char *)(v16)) + 8) = v8;
    *(uint8_t *)(((char *)(v16)) + 16) = 1;
    *(uint32_u *)(((char *)(v16)) + 17) = v1;
    *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_1465a2e90 *class_1465a2e90::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(14);
    this->vt = ((struct class_1465a2e90_vtbl *)((void *)&g_1465a2e90));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

struct class_1465a2e90 *class_1465a2e90::vf0()
{
    struct class_1465a2e90 *v1;

    v1 = (struct class_1465a2e90 *)sub_144097ee0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2e90_vtbl *)((void *)&g_1465a2e90));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    }
    return v1;
}

int8_t class_1465a2e90::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    }
    return v1 == v2;
}

int8_t class_1465a2e90::vf4(struct s_14066a9f0_32 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0 || this->f0x18_32 != a2->f0x18_32 || this->f0x1c_32 != a2->f0x1c_32 || this->f0x20_32 != a2->f0x20_32) {
        v1 = 0;
    } else {
        v2 = this->f0x24_32;
        v1 = v2 == a2->f0x24_32;
    }
    return v1;
}

int32_t class_1465a2e90::vf6()
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    local_18 = *(uint128_u *)(((char *)((void *)this)) + 24);
    return sub_14053b840(&local_18, (uint32_t)v1);
}

uint64_t class_1465a2e90__vf7(void)
{
    return (uint64_t)&g_1499a7970;
}

struct class_14659e650 *class_1465a2e90__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9208));
}

void *sub_144098180(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14;
    void *v5, *v7, *v11, *v15, *v16;
    uint32_t v6, v10;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 72)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    v4 = v3 - v2;
    if (v3 + 72 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 + 72;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        v14 = (v12 << 3) + (v12 << 4);
        do {
            v15 = ((char *)(v11)) + v13;
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint8_t *)(((char *)(v15)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while (v14 != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v16 = v5;
    *(uint64_u *)(((char *)(v16)) + 8) = v8;
    *(uint8_t *)(((char *)(v16)) + 16) = 1;
    *(uint32_u *)(((char *)(v16)) + 17) = v1;
    *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_14659e650 *class_1465a2e78__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9470));
}

struct class_1465a2e30 *class_1465a2e30::vf0()
{
    struct class_1465a2e30 *v1;

    v1 = (struct class_1465a2e30 *)sub_144098180();
    if (v1 != NULL) {
        ((struct class_1465a2e30 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_1465a2e30::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        sub_144099230(this, ((struct s_14000c2f0_34 *)(a2)));
    }
    return v1 == v2;
}

uint64_t class_1465a2e30::vf4(struct s_1400f5270_32 *a2)
{
    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        return 0;
    }
    return sub_144099170(((struct class_1465a31e8 *)(((char *)((void *)this)) + 24)), ((struct s_14035c1a0_32 *)(((char *)((void *)a2)) + 24)));
}

int32_t class_1465a2e30::vf5(struct s_1400f5270_32 *a2)
{
    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        return 0;
    }
    return sub_144099010(((struct class_1465a31e8 *)(((char *)((void *)this)) + 24)), ((struct s_14035c1a0_32 *)(((char *)((void *)a2)) + 24)));
}

int32_t class_1465a2e30::vf6()
{
    return sub_1440983f0(this);
}

uint64_t class_1465a2e30__vf7(void)
{
    return (uint64_t)&g_1499a7950;
}

int32_t sub_1440983f0(struct class_1465a2e30 *a1)
{
    uint64_t v1, v2;
    uint8_t local_58[64];

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)local_58))->ctor(((struct s_140fe5620_1 *)(((char *)((void *)a1)) + 24)));
    v2 = sub_144f2a030(local_58, (uint32_t)v1);
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)local_58))->dtor();
    return v2;
}

int8_t sub_144098440(struct s_144098440_0 *a1, struct s_144098440_1 *a2)
{
    int8_t v1;
    struct s_144098440_33 *v2;
    uint32_t v3, v9;
    uint64_t v4, v5, v6, v10, v11, v12;
    void *v7, *v13;
    struct s_144098440_32 *v8;

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!(v1 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)v1 & 0x1f)) & 1)), 0)) {
        v2 = (struct s_144098440_33 *)a2->f0x8_64;
        v3 = v2->f0x4_32;
        if (__builtin_expect(!!(v3 == v2->f0x0_32), 0)) {
            sub_145177080(v2, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v4 = v2->f0x4_32;
        } else {
            v4 = v3;
        }
        v5 = v2->f0x8_64;
        v2->f0x4_32 = v4 + 1;
        if (v5 != 1) {
            v6 = v5 + (uint64_t)v2;
            v7 = (void *)(v6 + 8);
            if (v6 != -8) {
                sub_144098580(((struct s_1402a6b50_0 *)(((char *)(v7)) + ((uint64_t)(uint32_t)v4 << 5))), ((struct class_1465a2bb0 *)(a1)));
            }
        }
    } else {
        v8 = (struct s_144098440_32 *)a2->f0x0_64;
        v9 = v8->f0x4_32;
        if (__builtin_expect(!!(v9 == v8->f0x0_32), 0)) {
            sub_1407659f0(v8, (v9 > 1 ? v9 >> 1 : 1) + v9);
            v10 = v8->f0x4_32;
        } else {
            v10 = v9;
        }
        v11 = v8->f0x8_64;
        v8->f0x4_32 = v10 + 1;
        if (v11 != 1) {
            v12 = v11 + (uint64_t)v8;
            v13 = (void *)(v12 + 8);
            if (v12 != -8) {
                sub_144098520(((struct s_1402a6b50_0 *)(((char *)(v13)) + (uint64_t)(uint32_t)v10 * 12)), a1);
            }
        }
    }
    return 1;
}

struct s_144098520_0 *sub_144098520(struct s_144098520_0 *a1, struct s_144098520_1 *a2)
{
    uint8_t v1;

    sub_1402a6b50(a1, a2->f0x14_32, a2->f0x10_8);
    v1 = a1->f0x4_8;
    if (v1 < 3) {
        if (v1 == 1) {
            a1->f0x8_32 = a2->f0x18_32;
            return a1;
        }
        if (v1 != 2) {
            return a1;
        }
    } else {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            a1->f0x8_8 = a2->f0x18_8;
            return a1;
        }
        if (v1 != 12 && v1 != 19) {
            return a1;
        }
    }
    a1->f0x8_32 = a2->f0x18_32;
    return a1;
}

struct s_144098580_0 *sub_144098580(struct s_144098580_0 *a1, struct s_144098580_1 *a2)
{
    uint32_t v1, v7, v28, v29, v42, v45, v50, v53, v58, v65, v68, v71, v74, v77, v80, v84, v92, v95, v98,
        v101, v104;
    uint64_t v2, v8, v10, v13, v14, v15, v18, v19, v22, v23, v24, v26, v30, v33, v35, v36, v37, v41, v46,
        v48, v51, v54, v55, v59, v61, v63, v66, v69, v72, v75, v78, v81, v83, v85, v86, v87, v88, v89,
        v93, v96, v99, v102, v105, v106;
    void *v3, *v5, *v9, *v11, *v17, *v21, *v25, *v27, *v31, *v43, *v47, *v49, *v56, *v60, *v62, *v90,
        *v107;
    v256_t v4;
    struct class_1465a2830 *v6;
    struct class_1465a20d0 *v12;
    uint32_t v16, v20, v34, v38;
    uint16_t v32;
    struct s_144098580_39 *v39, *v40;
    struct s_144098580_45 *v44;
    struct s_144098580_44 *v52;
    struct s_144098580_33 *v57;
    struct s_144098580_34 *v64;
    struct s_144098580_38 *v67;
    struct s_144098580_42 *v70;
    struct s_144098580_35 *v73;
    struct s_144098580_47 *v76;
    struct s_144098580_46 *v79;
    struct s_144098580_37 *v82;
    struct s_144098580_40 *v91;
    struct s_144098580_43 *v94;
    struct s_144098580_41 *v97;
    struct s_144098580_32 *v100;
    struct s_144098580_36 *v103;
    uint8_t local_60[8];
    uint8_t local_58[24];

    sub_1402a6b50(a1, a2->f0x14_32, a2->f0x10_8);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v1 = (uint32_t)a1->f0x4_8 - 4;
    if (__builtin_expect(!!(v1 > 36), 0)) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2->f0x18_64;
        sub_1402a79c0(((char *)((void *)a1)) + 24, ((void *)((int8_t)a2->f0x27_8 < 0 ? (uint64_t)&a2->f0x18_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
        break;
    case 1:
        sub_144096a90(((char *)((void *)a1)) + 24, ((void *)(a2->f0x18_64)), a2->f0x22_16);
        break;
    case 2: case 3: case 4: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x20_16;
        break;
    case 5:
        v3 = (void *)sub_144f97130(64);
        if (v3 != NULL) {
            v4 = *(v256_u *)&a2->f0x20_16;
            *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 64);
            *(v256_u *)v3 = v4;
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v3);
        break;
    case 6:
        v5 = (void *)sub_144f97130(32);
        if (v5 != NULL) {
            *(v256_u *)v5 = *(v256_u *)&a2->f0x20_16;
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v5);
        break;
    case 7:
        v6 = (struct class_1465a2830 *)((void * (*)(FD_ANYARGS))sub_1402a7d90)(152);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            sub_1402a6d50(((char *)((void *)a1)) + 24, v6);
            return a1;
        }
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v6))->ctor_2(a2);
        v6->vt = ((struct class_1465a2830_vtbl *)((void *)&g_1465a2830));
        v6->f0x20_64 = 1;
        v6->f0x18_64 = 0;
        v7 = a2->f0x1c_32;
        if (v7 == 0) {
            sub_1402a6d50(((char *)((void *)a1)) + 24, v6);
            return a1;
        }
        v8 = a2->f0x20_64;
        v9 = (void *)(v8 == 1 ? 0 : v8 + (uint64_t)a2 + 32);
        sub_140825f00(((struct s_140194bd0_0 *)(((char *)((void *)v6)) + 24)), v7);
        v10 = v6->f0x20_64;
        v11 = (void *)(v10 == 1 ? 0 : (uint64_t)&v6->f0x20_64 + v10);
        if (__builtin_expect(!!(v7 != 16), 0)) {
            memcpy(v11, v9, v7);
        } else {
            *(uint128_u *)v11 = *(uint128_u *)v9;
        }
        v6->f0x1c_32 = v7;
        sub_1402a6d50(((char *)((void *)a1)) + 24, v6);
        break;
    case 8: case 15: case 18:
        break;
    case 9:
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v12 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
        } else {
            v13 = *(uint64_u *)&g_149e4ff20;
            v14 = (v13 + 7) & 0xfffffffffffffff8;
            v15 = v14 - v13;
            if (v14 + 64 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v12 = (struct class_1465a20d0 *)(v14 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v16 = *(uint32_u *)&g_149e4ff10;
            v17 = *(ptr_u *)&g_149e4ff08;
            v18 = v15 + 64;
            if ((uint32_t)v16 != *(uint32_u *)&g_149e4ff14) {
                v19 = (uint32_t)v16;
            } else {
                v20 = v16 + 16;
                if (v16 == -16) {
                    *(uint64_u *)&local_58[8] = 0;
                    v21 = NULL;
                } else {
                    *(uint64_u *)&local_58[8] = v20;
                    v21 = (void *)sub_144d9c140(8, ((int64_t)v20 << 3) + ((int64_t)v20 << 4));
                }
                *(ptr_u *)&local_58[16] = v17;
                v22 = ((int64_t)v16 << 3) + ((int64_t)v16 << 4);
                memcpy(v21, v17, v22);
                v23 = *(uint64_u *)&local_58[8];
                v24 = (v23 << 3) + (v23 << 4);
                do {
                    v25 = ((char *)(v21)) + v22;
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        *(uint128_u *)v25 = 0;
                        *(uint8_t *)(((char *)(v25)) + 16) = 0;
                    }
                    v22 = v22 + 24;
                } while (v24 != v22);
                v26 = *(uint64_u *)&local_58[16];
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)&g_149e4ff14 = v20;
                *(ptr_u *)&g_149e4ff08 = v21;
                v19 = *(uint32_u *)&g_149e4ff10;
                v17 = v21;
            }
            *(uint32_u *)&g_149e4ff10 = v19 + 1;
            v27 = ((char *)(v17)) + (uint64_t)(uint32_t)v19 * 24;
            *(ptr_u *)v27 = v12;
            *(uint64_u *)(((char *)(v27)) + 8) = v18;
            *(uint8_t *)(((char *)(v27)) + 16) = 1;
            v28 = *(uint32_u *)local_60;
            v29 = *(uint32_u *)&local_60[3];
            *(uint32_u *)(((char *)(v27)) + 17) = v28;
            *(uint32_u *)(((char *)(v27)) + 20) = v29;
            ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v28, (uint8_t)v29);
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v18;
        }
        if (v12 != NULL) {
            ((struct class_1465a20d0 *)(v12))->ctor(((struct s_140fe5620_1 *)(((char *)((void *)a2)) + 24)));
        }
        sub_145177040(((char *)((void *)a1)) + 24, v12);
        v30 = a1->f0x18_64;
        *(ptr_u *)((v30 != 1 ? (uint64_t)&a1->f0x18_64 + v30 : 0) + 48) = a1;
        break;
    case 10:
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a2->f0x18_64;
        break;
    case 11:
        v31 = (void *)a2->f0x18_64;
        v32 = a2->f0x20_16;
        *(uint64_u *)local_58 = 1;
        *(uint64_u *)local_60 = 0;
        if (v32 != 0) {
            sub_14408c100(((struct s_140194bd0_0 *)(local_60)), v32);
            v33 = *(uint64_u *)local_58;
            memcpy(((void *)(v33 != 1 ? v33 + (uint64_t)local_58 : 0)), v31, v32);
            *(uint32_u *)&local_60[4] = v32;
        }
        sub_14408c730(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140194bd0_0 *)(local_60)));
        v34 = *(uint32_u *)&local_60[4];
        *(uint32_u *)&local_60[4] = (uint32_t)v34 & 0x80000000;
        if (v34 < 0) {
            sub_1402a6d50(local_58, 0);
            *(uint32_u *)&local_60[4] = 0;
        } else {
            v35 = *(uint64_u *)local_58;
            v36 = v35 + (uint64_t)local_58;
            if (((v36 == 0) | (v35 == 1)) == 0) {
                v37 = *(uint64_u *)&g_149e4ff18;
                if (((v37 <= v36) & (v37 != 0) & (v37 + 0x1000000 > v36)) == 0) {
                    sub_144d9c130(v36);
                } else {
                    v38 = *(uint32_u *)&g_149e4ff10;
                    if (__builtin_expect(!!(v38 != 0), 0)) {
                        v39 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                        v40 = v39;
                        v41 = ((uint64_t)(uint32_t)v38 << 3) + ((uint64_t)(uint32_t)v38 << 4);
                        for (;;) {
                            if (v40->f0x0_64 == v36) {
                                v40->f0x10_8 = 0;
                                break;
                            }
                            if (v41 == 24) break;
                            v40 = ((struct s_14000d780_32 *)(((char *)((void *)v40)) + 24));
                            v41 = v41 - 24;
                        }
                        if (v38 >= 1) {
                            v42 = v38 - 1;
                            v43 = ((char *)((void *)v39)) + (uint64_t)v42 * 24;
                            if (*(uint64_u *)v43 == v36) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v43)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v42;
                            }
                        }
                    }
                }
            }
            sub_140194af0(local_58);
        }
        *(uint32_u *)local_60 = 0;
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_60)));
        break;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x18_64;
        break;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x18_64;
        break;
    case 19:
        v44 = (struct s_144098580_45 *)sub_1405926e0(a2);
        if ((void *)v44 == &a1->f0x10_64) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v45 = v44->f0x4_32;
        if (v45 == 0) {
            return a1;
        }
        v46 = v44->f0x8_64;
        v47 = (void *)(v46 == 1 ? 0 : v46 + (uint64_t)v44 + 8);
        sub_140d01950(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v45);
        v48 = a1->f0x18_64;
        v49 = (void *)(v48 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v48);
        if (__builtin_expect(!!(v45 == 1), 0)) {
            *(uint32_u *)v49 = *(uint32_u *)v47;
            v50 = v45;
            a1->f0x14_32 = v50;
            return a1;
        }
        v51 = (uint64_t)v45 << 2;
        v50 = v45;
        memcpy(v49, v47, v51);
        a1->f0x14_32 = v50;
        break;
    case 20:
        v52 = (struct s_144098580_44 *)sub_1405926e0(a2);
        if ((void *)v52 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v53 = v52->f0x4_32;
            if (v53 != 0) {
                v54 = v52->f0x8_64;
                v55 = (uint64_t)v53 << 2;
                v56 = (void *)(v54 == 1 ? 0 : v54 + (uint64_t)v52 + 8);
                sub_1409858d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v53);
                v50 = v53;
                goto L_b87;
            }
        }
        break;
    case 21:
        v57 = (struct s_144098580_33 *)sub_1405926e0(a2);
        if ((void *)v57 == &a1->f0x10_64) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v58 = v57->f0x4_32;
        if (v58 != 0) {
            v59 = v57->f0x8_64;
            v60 = (void *)(v59 == 1 ? 0 : v59 + (uint64_t)v57 + 8);
            sub_14408beb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v58);
            v61 = a1->f0x18_64;
            v62 = (void *)(v61 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v61);
            v63 = v58;
            v50 = v58;
            memcpy(v62, v60, v63);
            a1->f0x14_32 = v50;
        }
        break;
    case 22:
        sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), sub_1405926e0(a2));
        break;
    case 23:
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), sub_1405926e0(a2));
        break;
    case 24:
        v64 = (struct s_144098580_34 *)sub_1405926e0(a2);
        if ((void *)v64 != &a1->f0x10_64) {
            v65 = v64->f0x4_32;
            a1->f0x14_32 = 0;
            if (v65 != 0) {
                v66 = v64->f0x8_64;
                v55 = (uint64_t)v65 << 4;
                v56 = (void *)(v66 == 1 ? 0 : v66 + (uint64_t)v64 + 8);
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v65);
                v50 = v65;
                goto L_b87;
            }
        }
        break;
    case 25:
        v67 = (struct s_144098580_38 *)sub_1405926e0(a2);
        if ((void *)v67 != &a1->f0x10_64) {
            v68 = v67->f0x4_32;
            a1->f0x14_32 = 0;
            if (v68 != 0) {
                v69 = v67->f0x8_64;
                v55 = (uint64_t)v68 << 4;
                v56 = (void *)(v69 == 1 ? 0 : v69 + (uint64_t)v67 + 8);
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v68);
                v50 = v68;
                goto L_b87;
            }
        }
        break;
    case 26:
        sub_145de4610(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(sub_1405926e0(a2))));
        break;
    case 27:
        v70 = (struct s_144098580_42 *)sub_1405926e0(a2);
        if ((void *)v70 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v71 = v70->f0x4_32;
            if (v71 != 0) {
                v72 = v70->f0x8_64;
                v55 = (uint64_t)v71 << 6;
                v56 = (void *)(v72 == 1 ? 0 : v72 + (uint64_t)v70 + 8);
                sub_14408b9d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v71);
                v50 = v71;
                goto L_b87;
            }
        }
        break;
    case 28:
        v73 = (struct s_144098580_35 *)sub_1405926e0(a2);
        if ((void *)v73 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v74 = v73->f0x4_32;
            if (v74 != 0) {
                v75 = v73->f0x8_64;
                v55 = (uint64_t)v74 << 5;
                v56 = (void *)(v75 == 1 ? 0 : v75 + (uint64_t)v73 + 8);
                sub_14408b760(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v74);
                v50 = v74;
                goto L_b87;
            }
        }
        break;
    case 29:
        v76 = (struct s_144098580_47 *)sub_1405926e0(a2);
        if ((void *)v76 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v77 = v76->f0x4_32;
            if (v77 != 0) {
                v78 = v76->f0x8_64;
                v55 = (uint64_t)v77 << 2;
                v56 = (void *)(v78 == 1 ? 0 : v78 + (uint64_t)v76 + 8);
                sub_1402a6c60(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v77);
                v50 = v77;
                goto L_b87;
            }
        }
        break;
    case 30:
        v79 = (struct s_144098580_46 *)sub_1405926e0(a2);
        if ((void *)v79 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v80 = v79->f0x4_32;
            if (v80 != 0) {
                v81 = v79->f0x8_64;
                v55 = (uint64_t)v80 << 4;
                v56 = (void *)(v81 == 1 ? 0 : v81 + (uint64_t)v79 + 8);
                sub_14408b290(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v80);
                v50 = v80;
                goto L_b87;
            }
        }
        break;
    case 31:
        v82 = (struct s_144098580_37 *)sub_1405926e0(a2);
        if ((void *)v82 == &a1->f0x10_64) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v83 = v82->f0x8_64;
        v84 = v82->f0x4_32;
        v85 = v83 != 1 ? v83 + (uint64_t)v82 + 8 : 0;
        if (v84 == 0) {
            return a1;
        }
        sub_14408bc40(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v84);
        v86 = a1->f0x18_64;
        v87 = v86 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v86;
        v88 = (uint64_t)v84 << 3;
        v89 = 0;
        do {
            v90 = (void *)(v87 + v89);
            if (__builtin_expect(!!(v90 != NULL), 0)) {
                *(uint64_u *)v90 = *(uint64_u *)(v85 + v89);
            }
            v89 = v89 + 8;
        } while (v88 != v89);
        v50 = v84;
        a1->f0x14_32 = v50;
        break;
    case 32:
        v91 = (struct s_144098580_40 *)sub_1405926e0(a2);
        if ((void *)v91 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v92 = v91->f0x4_32;
            if (v92 != 0) {
                v93 = v91->f0x8_64;
                v55 = (uint64_t)v92 << 3;
                v56 = (void *)(v93 == 1 ? 0 : v93 + (uint64_t)v91 + 8);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v92);
                v50 = v92;
                goto L_b87;
            }
        }
        break;
    case 33:
        v94 = (struct s_144098580_43 *)sub_1405926e0(a2);
        if ((void *)v94 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v95 = v94->f0x4_32;
            if (v95 != 0) {
                v96 = v94->f0x8_64;
                v55 = (uint64_t)v95 << 3;
                v56 = (void *)(v96 == 1 ? 0 : v96 + (uint64_t)v94 + 8);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v95);
                v50 = v95;
                goto L_b87;
            }
        }
        break;
    case 34:
        v97 = (struct s_144098580_41 *)sub_1405926e0(a2);
        if ((void *)v97 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v98 = v97->f0x4_32;
            if (v98 != 0) {
                v99 = v97->f0x8_64;
                v55 = (uint64_t)v98 << 2;
                v56 = (void *)(v99 == 1 ? 0 : v99 + (uint64_t)v97 + 8);
                sub_14408b4f0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v98);
                v50 = v98;
                goto L_b87;
            }
        }
        break;
    case 35:
        v100 = (struct s_144098580_32 *)sub_1405926e0(a2);
        if ((void *)v100 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v101 = v100->f0x4_32;
            if (v101 != 0) {
                v102 = v100->f0x8_64;
                v55 = (uint64_t)v101 << 3;
                v56 = (void *)(v102 == 1 ? 0 : v102 + (uint64_t)v100 + 8);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v101);
                v50 = v101;
                goto L_b87;
            }
        }
        break;
    case 36:
        v103 = (struct s_144098580_36 *)sub_1405926e0(a2);
        if ((void *)v103 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v104 = v103->f0x4_32;
            if (v104 != 0) {
                v105 = v103->f0x8_64;
                v55 = (uint64_t)v104 << 4;
                v56 = (void *)(v105 == 1 ? 0 : v105 + (uint64_t)v103 + 8);
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v104);
                v50 = v104;
                goto L_b87;
            }
        }
        break;
    default:
        __unreachable();
    }
    return a1;
L_b87:
    v106 = a1->f0x18_64;
    v107 = (void *)(v106 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v106);
    memcpy(v107, v56, v55);
    a1->f0x14_32 = v50;
    return a1;
}

int32_t sub_144099010(struct s_144099010_0 *a1, struct s_1440990b0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    void *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x14_32 & 0x7fffffff) == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x18_64;
        v5 = (v4 == 1 ? 0 : v4 + (uint64_t)&a1->f0x18_64) + v2;
        v6 = *(uint64_u *)v5;
        v7 = (void *)(v6 == 1 ? 0 : v5 + v6);
        v8 = sub_1440990b0(a2, *(uint32_u *)(((char *)(v7)) + 20));
        if (v8 == 0) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, v8)   == 0) break;
        v3 = v3 + 1;
        if (v3 >= (a1->f0x14_32 & 0x7fffffff)) {
            return v1;
        }
        v2 = v2 + 8;
    }
    return 0;
}

uint64_t sub_1440990b0(struct s_1440990b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v9, v10, v11;
    void *v2, *v4, *v7;
    uint8_t v8;

    v1 = a1->f0x18_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0);
    v3 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v3;
        v4 = v2;
        do {
            v6 = v5 >> 1;
            v7 = ((char *)(v4)) + (v6 << 3);
            v8 = (uint8_t)sub_144099150(v7, a2);
            v5 = v8 == 0 ? v6 : ~v6 + v5;
            v4 = (void *)(v8 != 0 ? (uint64_t)v7 + 8 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    if ((uint64_t)v4 == (uint64_t)v2 + (v3 << 3)) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)v4;
        v11 = v10 == 1 ? 0 : (uint64_t)v4 + v10;
        v9 = *(uint32_u *)(v11 + 20) != a2 ? 0 : v11;
    }
    return v9;
}

int8_t sub_144099150(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    return *(uint32_u *)((v1 != 1 ? (uint64_t)a1 + v1 : 0) + 20) < a2;
}

uint64_t sub_144099170(struct s_144099170_0 *a1, struct s_144099170_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11;
    void *v9;

    v1 = a1->f0x14_32;
    if (((a2->f0x14_32 ^ v1) & 0x7fffffff) == 0) {
        if ((v1 & 0x7fffffff) == 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v5 = a1->f0x18_64;
                v6 = a2->f0x18_64;
                v7 = (v5 == 1 ? 0 : v5 + (uint64_t)&a1->f0x18_64) + v3;
                v8 = *(uint64_u *)v7;
                v9 = (void *)(v8 == 1 ? 0 : v7 + v8);
                v10 = (v6 == 1 ? 0 : v6 + (uint64_t)&a2->f0x18_64) + v3;
                v11 = *(uint64_u *)v10;
                v2 = VCALL(v9, 4)(v9, v11 == 1 ? 0 : v10 + v11, v6);
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                v4 = v4 + 1;
                v3 = v3 + 8;
            } while (v4 < (a1->f0x14_32 & 0x7fffffff));
        }
    } else {
        v2 = 0;
    }
    return v2;
}

struct class_1465a2e30 *sub_144099230(struct class_1465a2e30 *a1, struct s_144099230_1 *a2)
{
    sub_144099260(((struct class_1465a31e8 *)(((char *)((void *)a1)) + 24)), ((struct s_144099260_1 *)(((char *)((void *)a2)) + 24)), a2->f0x38_64);
    a1->f0x38_64 = (uint64_t)a1;
    return a1;
}

void sub_144099260(struct s_144099260_0 *a1, struct s_144099260_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v9, v14;
    uint64_t v3, v4, v6, v8, v10, v11, v12, v15, v16, v17;
    void *v5, *v7, *v13;

    sub_141a93570(a1);
    v1 = a2->f0x14_32 & 0x7fffffff;
    if (a1->f0x10_32 >= v1) {
        v2 = v1;
    } else {
        sub_1440993d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v1);
        v2 = a2->f0x14_32 & 0x7fffffff;
    }
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = a2->f0x18_64;
            v5 = (void *)((v4 != 1 ? v4 + (uint64_t)&a2->f0x18_64 : 0) + (v3 << 3));
            v6 = *(uint64_u *)v5;
            if (v6 != 1) {
                v7 = ((char *)(v5)) + v6;
                v8 = VCALL(v7, 0)(v7, v5);
                v9 = a1->f0x14_32;
                if (v9 != a1->f0x10_32) {
                    v10 = v9;
                } else {
                    sub_1440993d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), (v9 < 2 ? 1 : v9 >> 1) + v9);
                    v10 = a1->f0x14_32;
                }
                v11 = a1->f0x18_64;
                a1->f0x14_32 = v10 + 1;
                v12 = v11 + (uint64_t)&a1->f0x18_64;
                if (__builtin_expect(!!(((v12 == 0) | (v11 == 1)) == 0), 1)) {
                    v13 = (void *)(v12 + ((uint64_t)(uint32_t)v10 << 3));
                    *(uint64_u *)v13 = 1;
                    sub_145177060(v13, ((void *)(v8)));
                }
            } else {
                v14 = a1->f0x14_32;
                if (v14 != a1->f0x10_32) {
                    v15 = v14;
                } else {
                    sub_1440993d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), (v14 < 2 ? 1 : v14 >> 1) + v14);
                    v15 = a1->f0x14_32;
                }
                v16 = a1->f0x18_64;
                a1->f0x14_32 = v15 + 1;
                v17 = v16 + (uint64_t)&a1->f0x18_64;
                if (__builtin_expect(!!(((v17 == 0) | (v16 == 1)) == 0), 1)) {
                    *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v15 << 3)) = 1;
                }
            }
            v3 = v3 + 1;
        } while (v3 < (a2->f0x14_32 & 0x7fffffff));
    }
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x20_64 = a3;
    a1->f0x28_8 = a2->f0x28_8;
    return;
}

void sub_1440993d0(struct s_1440993d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v32;
    uint32_t v7, v11, v29;
    void *v8, *v12, *v16, *v17, *v24, *v34;
    uint32_t v18, v33;
    struct s_1440993d0_32 *v30, *v31;
    uint32_t local_4c;

    v1 = __undef64();
    v2 = (uint64_t)a2 << 3;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v3 = sub_144d9c140(8, v2);
    } else {
        v4 = *(uint64_u *)&g_149e4ff20;
        v5 = (v4 + 7) & 0xfffffffffffffff8;
        v6 = v5 - v4;
        if (v5 + v2 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v3 = v5 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v7 = *(uint32_u *)&g_149e4ff10;
        v8 = *(ptr_u *)&g_149e4ff08;
        v9 = v6 + v2;
        if ((uint32_t)v7 != *(uint32_u *)&g_149e4ff14) {
            v10 = (uint32_t)v7;
        } else {
            v11 = v7 + 16;
            local_4c = a2;
            if (v7 == -16) {
                v12 = NULL;
                v13 = 0;
            } else {
                v12 = (void *)sub_144d9c140(8, ((int64_t)v11 << 3) + ((int64_t)v11 << 4));
                v13 = v11;
            }
            v14 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4);
            memcpy(v12, v8, v14);
            v15 = (v13 << 3) + (v13 << 4);
            do {
                v16 = ((char *)(v12)) + v14;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    *(uint128_u *)v16 = 0;
                    *(uint8_t *)(((char *)(v16)) + 16) = 0;
                }
                v14 = v14 + 24;
            } while (v15 != v14);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)&g_149e4ff14 = v11;
            *(ptr_u *)&g_149e4ff08 = v12;
            v10 = *(uint32_u *)&g_149e4ff10;
            v8 = v12;
        }
        *(uint32_u *)&g_149e4ff10 = v10 + 1;
        v17 = ((char *)(v8)) + (uint64_t)(uint32_t)v10 * 24;
        *(uint64_u *)v17 = v3;
        *(uint64_u *)(((char *)(v17)) + 8) = v9;
        *(uint8_t *)(((char *)(v17)) + 16) = 1;
        *(uint32_u *)(((char *)(v17)) + 17) = v1;
        *(uint32_u *)(((char *)(v17)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
    }
    v18 = a1->f0x4_32;
    if (__builtin_expect(!!(v18 != 0), 1)) {
        v19 = a1->f0x8_64;
        v20 = v19 == 1 ? 0 : v19 + (uint64_t)a1 + 8;
        v21 = (uint64_t)v18 << 3;
        v22 = v20 - v3;
        v23 = 0;
        do {
            v24 = (void *)(v3 + v23);
            if (v24 != NULL) {
                v25 = *(uint64_u *)(v20 + v23);
                *(uint64_u *)v24 = v25 == 1 ? v25 : v22 + v25;
            }
            v23 = v23 + 8;
        } while (v21 != v23);
    }
    v26 = a1->f0x8_64;
    v27 = v26 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v27 == 0) | (v26 == 1)) == 0), 0)) {
        v28 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v28 <= v27) & (v28 != 0) & (v28 + 0x1000000 > v27)) != 0), 0)) {
            v29 = *(uint32_u *)&g_149e4ff10;
            if (v29 != 0) {
                v30 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v31 = v30;
                v32 = ((uint64_t)(uint32_t)v29 << 3) + ((uint64_t)(uint32_t)v29 << 4);
                for (;;) {
                    if (v31->f0x0_64 == v27) {
                        v31->f0x10_8 = 0;
                        break;
                    }
                    if (v32 == 24) break;
                    v31 = ((struct s_140108a20_32 *)(((char *)((void *)v31)) + 24));
                    v32 = v32 - 24;
                }
                if (v29 >= 1) {
                    v33 = v29 - 1;
                    v34 = ((char *)((void *)v30)) + (uint64_t)v33 * 24;
                    if (*(uint64_u *)v34 == v27) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v34)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v33;
                    }
                }
            }
        } else {
            sub_144d9c130(v27);
        }
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v3)));
    a1->f0x0_32 = a2;
    return;
}

struct class_1465a2e30 *class_1465a2e30::ctor(struct class_1465a2e30 *a2)
{
    struct class_1465a2e30 *self = this;
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)self))->ctor_2(((struct class_1465a2bb0 *)(a2)));
    self->vt = ((struct class_1465a2e30_vtbl *)((void *)&g_1465a2e30));
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)&self->f0x18_64))->ctor(((struct s_1400095e0_35 *)(((char *)((void *)a2)) + 24)));
    self->f0x18_64 = (uint64_t)&g_1465a2e78;
    self->f0x38_64 = (uint64_t)self;
    return self;
}

struct class_1465a31e8 *class_1465a31e8::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a31e8_vtbl *)((void *)&g_1465a31e8));
    this->f0x18_64 = 1;
    this->f0x10_64 = 0;
    sub_144099260(this, ((struct s_144099260_1 *)(a2)), a2->f0x20_64);
    return this;
}
