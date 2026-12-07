#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f25d0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/physics/physics_140b73c90.h"
#include "americas/src/sub_story/game/physics/physics_140bf5f00.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/audio/audio_1411a2920.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/scene/scene_141585b70.h"
#include "americas/src/sub_story/game/script/script_1418ac010.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/network/network_141bfdde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac230.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/peds/peds_1420ac2d0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac540.h"
#include "americas/src/sub_story/game/physics/physics_1420ac610.h"
#include "americas/src/sub_story/game/physics/physics_1420ac630.h"
#include "americas/src/sub_story/game/physics/physics_1420acf30.h"
#include "americas/src/sub_story/game/system/system_14221f560.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/weapons/weapons_144083f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/system/system_144da9dc0.h"
#include "americas/src/sub_story/game/system/system_144da9e20.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/system/system_144e3f0b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f030.h"
#include "americas/src/sub_story/game/animation/animation_144e4f060.h"
#include "americas/src/sub_story/game/physics/physics_144e69830.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/audio/audio_144f836a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f870.h"
#include "americas/src/sub_story/game/task/ai_144f9f8d0.h"
#include "americas/src/sub_story/game/scene/scene_144fb0f80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/audio/audio_144fcee50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/streaming/streaming_14541efe0.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"
#include "americas/src/sub_story/game/system/system_1454f51a0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/system/system_1455912d0.h"
#include "americas/src/sub_story/game/audio/audio_1455912e0.h"
#include "americas/src/sub_story/game/network/network_1455c8ff0.h"
#include "americas/src/sub_story/game/network/network_1455c9040.h"
#include "americas/src/sub_story/game/network/network_1455c9050.h"
#include "americas/src/sub_story/game/network/network_1455c9180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440840b0(void *a1, int32_t a2)
{
    sub_1411a2760(((struct s_14074c9e0_0 *)(((char *)(a1)) + 40)), (uint32_t)a2); return;
}

struct class_1465a1900 *sub_1440840c0(struct s_1411a1e10_1 *a1, uint64_t a2)
{
    struct class_1465a1900 *v1;

    v1 = (struct class_1465a1900 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a1900_vtbl *)((void *)&g_1465a1900));
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)((uint64_t)v1 + 8)))->ctor(a1, ((void *)(a2)));
        v1->f0x40_32 = 0xffffffff;
        ((struct class_1465a1900 *)(v1))->vf1();
    }
    return v1;
}

struct class_1465a1930 *sub_144084120(struct s_1411a1f20_1 *a1, uint64_t a2)
{
    struct class_1465a1930 *v1;

    v1 = (struct class_1465a1930 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a1930_vtbl *)((void *)&g_1465a1930));
        ((struct class_14659ea00 *)((struct class_14659ea00 *)((uint64_t)v1 + 8)))->ctor(a1, ((void *)(a2)));
        v1->f0x48_32 = 0xffffffff;
        ((struct class_1465a1930 *)(v1))->vf1();
    }
    return v1;
}

struct class_14659e9a0 *sub_144084180(struct s_1411a1e10_1 *a1, uint64_t a2)
{
    struct class_14659e9a0 *v1;

    v1 = (struct class_14659e9a0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14659e9a0 *)(v1))->ctor(a1, ((void *)(a2)));
    }
    return v1;
}

struct class_14659ea00 *sub_1440841c0(struct s_1411a1f20_1 *a1, uint64_t a2)
{
    struct class_14659ea00 *v1;

    v1 = (struct class_14659ea00 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14659ea00 *)(v1))->ctor(a1, ((void *)(a2)));
    }
    return v1;
}

void sub_144084200(struct class_1465a1960 *a1, struct s_144084200_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7, v15, v16;
    int32_t v2;
    struct s_144084200_32 *v4;
    uint16_t v5, v8;
    struct s_144084200_33 *v9;
    struct s_144084200_34 *v10;
    uint8_t v11, v14, v17;
    struct s_144084200_35 *v12, *v13;
    int64_t v18;
    uint8_t local_1b8[64];
    uint64_t local_178;
    uint8_t local_170[16];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[268];

    if (a2->f0x60_32 == 0) {
        return;
    }
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), ((struct class_14659e650 *)(a1)), a3);
    v1 = a2->f0x48_64;
    local_160 = 0;
    *(uint64_u *)local_170 = v1;
    local_158 = v1;
    v2 = *(uint32_u *)&local_150[128];
    if (v2 < 1) {
        return;
    }
    v3 = v2;
    do {
        v4 = ((struct s_140080e00_33 *)(*(ptr_u *)(local_1b8 + (v3 << 3) + 232)));
        v5 = v4->f0x28_16;
        *(uint64_u *)&local_1b8[56] = v3;
        if (v5 == 0) goto continue_b16;
        v6 = *(uint64_u *)&local_1b8[56];
        *(ptr_u *)&local_1b8[48] = v4;
        *(uint64_u *)&local_170[8] = *(uint64_u *)(local_1b8 + (v6 << 3) + 96);
        v7 = 0;
        v8 = v5;
        do {
            v9 = ((struct class_1465a13c0 *)(*(ptr_u *)(v4->f0x20_64 + (v7 << 3))));
            v10 = (struct s_144084200_34 *)v9->f0x8_64;
            if (v10->f0x1c_8 != 12) goto continue_b15;
            v11 = v10->f0x1d_8;
            *(uint16_u *)&local_1b8[46] = v8;
            if (__builtin_expect(!!((uint8_t)sub_144f836b0(v11, 1) != 0), 1)) {
                if ((uint8_t)sub_144f836b0(v11, 5) != 0) {
                    if (sub_144f836d0(v10, ((void *)(*(uint64_u *)&local_170[8]))) != 0) {
                        v8 = *(uint16_u *)&local_1b8[46];
                        v4 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1b8[48]));
                        goto continue_b15;
                    }
                    v12 = ((struct s_14003aff0_32 *)(*(ptr_u *)local_170));
                    local_178 = (uint64_t)v12;
                    v13 = v12;
                    v14 = 0;
                    do {
                        if (v13->f0x20_32 == *(uint32_u *)(v9->f0x8_64 + 24)) {
                            v15 = sub_144063e70(v9, ((struct s_140055dd0_32 *)(v13)), 0);
                            sub_144f836a0(*(uint64_u *)(v9->f0x8_64 + 16), a3, ((void *)(v15)));
                        }
                        v16 = sub_1455c9180(&local_178, &local_158, &local_160);
                        v13 = (struct s_144084200_35 *)local_178;
                        v17 = v14 | (uint8_t)v16;
                        v14 = v17;
                    } while (((v13 == v12) & v14) != 1);
                    sub_1455c9180(local_170, &local_158, &local_160);
                    v4 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1b8[48]));
                    v8 = v4->f0x28_16;
                    goto continue_b15;
                }
            }
            v8 = *(uint16_u *)&local_1b8[46];
            v4 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1b8[48]));
        continue_b15:
            v7 = v7 + 1;
        } while (v7 < v8);
    continue_b16:
        v18 = *(uint64_u *)&local_1b8[56];
        v3 = v18 - 1;
    } while (v18 > 1);
    return;
}

uint64_t class_1465a1960::vf3(struct s_14044f900_0 *a2, uint64_t a3)
{
    struct s_1440843f0_33 *v1;
    struct s_1440843f0_34 *v2;
    bool v3;
    struct s_1440843f0_1 *v4;
    struct s_1440843f0_35 *v5;
    uint64_t v6, v8, v14, v16, v17, v19;
    struct s_1440843f0_36 *v7;
    void *v9;
    struct s_1440843f0_37 *v10;
    uint8_t v11;
    uint32_t v12;
    struct s_1440843f0_39 *v13;
    struct s_1440843f0_38 *v15;
    uint128_t v18;
    uint8_t local_248[32];
    uint8_t local_148[264];

    sub_144084200(this, ((struct s_144084200_1 *)(a2)), a3);
    v1 = (struct s_1440843f0_33 *)sub_14044fdf0(a2, ((void *)("parentFile")));
    v2 = (struct s_1440843f0_34 *)sub_14044fdf0(a2, ((void *)("parentPath")));
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        v3 = v1 == NULL;
        if (v3) {
            v4 = a2;
            v5 = NULL;
        } else {
            sub_1419f7c00(((struct s_140c5d330_39 *)(local_248)), ((void *)(v1->f0x8_64)));
            sub_140643cd0();
            sub_14128b9b0(local_148, 256, local_248);
            v6 = strlen(local_148);
            strncat(local_148, ((void *)(&g_146789896)), 255 - v6);
            sub_14128b980(local_148);
            v5 = (struct s_1440843f0_35 *)sub_141d700e0(((void *)(*(uint64_u *)&g_14abcd240)), local_248, ((void *)(&g_14678d1bb)));
            if (v5 == NULL) {
                v4 = a2;
            } else {
                v4 = (struct s_1440843f0_1 *)v5->f0x0_64;
            }
        }
        if (v2 != NULL) {
            v4 = (struct s_1440843f0_1 *)sub_14044f900(v4, ((void *)(v2->f0x8_64)), 0, 0);
        }
        if (((v4 == a2) | (v4 == NULL)) == 0) {
            v7 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
            v8 = v4->f0x0_64;
            v9 = (void *)sub_1419f72b0(v7->f0x48_32, ((void *)(v7->f0x50_64)), ((void *)(v8 != 0 ? v8 : (uint64_t)"Item")));
            if (__builtin_expect(!!((uint8_t)sub_144d9f880(((struct class_14659e650 *)(this)), v9) != 0), 0)) {
                this->vt->vf3(this, v4, a3);
            } else {
                v10 = (struct s_1440843f0_37 *)sub_14044fdf0(v4, ((void *)("type")));
                if (v10 != NULL) {
                    v11 = v10->f0x10_8;
                    if (!(v11 == 1)) {
                        if (v11 != 0) goto L_b17;
                        v15 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
                        v14 = sub_1419f72b0(v15->f0x48_32, ((void *)(v15->f0x50_64)), ((void *)(v10->f0x8_64)));
                    } else {
                        v12 = v10->f0x8_32;
                        sub_144da8040(30, v12);
                        v13 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
                        v14 = ((uint64_t)(sub_144e95f70(v13->f0x48_32, ((void *)(v13->f0x50_64)), v12)));
                    }
                    if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(this)), ((void *)(v14))) != 0) {
                        this->vt->vf3(this, v4, a3);
                    }
                }
            }
        }
    L_b17:
        if (!v3) {
            sub_14128b850();
        }
        if (v5 != NULL) {
            sub_140115780(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
        }
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v17 = *(uint64_u *)v16;
    v18 = *(uint128_u *)((v17 != 0 ? v17 : *(uint64_u *)&g_14abcd240 + 104) + 8);
    *(uint128_u *)&local_248[8] = v18;
    *(ptr_u *)v16 = local_248;
    *(ptr_u *)local_248 = (void *)&g_14667d140;
    *(uint64_u *)&local_248[24] = v17;
    *(uint8_t *)&local_248[17] = *(uint8_t *)&local_248[17] & 0xef;
    ((struct class_14659e650 *)((struct class_14659e650 *)this))->vf3(((struct s_140115ab0_1 *)(a2)), a3);
    v19 = *(uint64_u *)&local_248[24];
    *(uint64_u *)v16 = v19;
    return v19;
}

struct class_14659e650 *class_14659e650::sub_144084650(uint32_t a2, void *a3)
{
    this->sub_141db3cd0(a2, a3);
    return this;
}

uint64_t sub_144084670(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = *(uint128_t *)(((char *)(a1)) + 48);
    v2 = *(uint128_t *)(((char *)(a2)) + 48);
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = *(uint128_t *)(((char *)(a2)) + 32);
    v5 = *(uint128_t *)(((char *)(a1)) + 16);
    v6 = *(uint128_t *)(((char *)(a2)) + 16);
    v7 = *(uint128_t *)a1;
    v8 = *(uint128_t *)a2;
    v9 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v2, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v1)) & v_fcmp_ole32x4(v4, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v3)) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v1), v2) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v3), v4)) & (v_fcmp_ole32x4(v6, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5)) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v5), v6) & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7))) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v7), v8), 31));
    return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v9 & 7) == 0);
}

uint64_t sub_144084760(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    v2 = *(uint128_t *)(((char *)(a2)) + 32);
    v3 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a2;
    v7 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v2, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v1)) & v_fcmp_ole32x4(v4, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v3)) & (v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4)) & (v_fcmp_ole32x4(v6, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5)) & v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6)), 31));
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v7 & 7) == 0);
}

int8_t sub_144084820(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)(((char *)(a1)) + 48);
    v2 = *(uint128_t *)(((char *)(a2)) + 48);
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = *(uint128_t *)(((char *)(a2)) + 32);
    v5 = *(uint128_t *)(((char *)(a1)) + 16);
    v6 = *(uint128_t *)(((char *)(a2)) + 16);
    v7 = *(uint128_t *)a1;
    v8 = *(uint128_t *)a2;
    v9 = v_fcmp_ole32x4(v6, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5)) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v5), v6);
    return (~v_ashr32x4(v_shl32x4(v_fcmp_ole32x4(v2, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v1)) & v_fcmp_ole32x4(v4, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v3)) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v1), v2) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v3), v4)) & (v9 & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7))) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v7), v8), 31), 31) & v_eq32x4(v9, v9)) == 0;
}

int32_t sub_144084920(void *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)(((char *)(a1)) + 40);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint128_u *)a2 = 0;
        return v1;
    }
    if (v1 != 1) {
        v2 = v1;
    } else if (*(uint128_u *)a2 == 0) {
        v2 = v1;
    } else {
        *(uint8_t *)(((char *)(a1)) + 41) = 1;
        *(uint8_t *)(((char *)(a1)) + 37) = 1;
        v2 = 1;
    }
    return v2;
}

uint64_t sub_144084950(void *a1, struct s_144084950_1 *a2, uint64_t a3)
{
    int8_t v1;
    struct s_144084950_1 *v2;

    v1 = a2->f0xf_8;
    if (v1 != -128) {
        v2 = (struct s_144084950_1 *)a2->f0x0_64;
        return VCALL(a1, 37)(a1, a2, v2 == NULL ? (uint64_t)v2 : (v1 < 0 ? (uint64_t)a2 : (uint64_t)v2), a3);
    }
    return VCALL(a1, 37)(a1, a2, a2, a3);
}

struct class_14659f390 *class_14659f390::ctor()
{
    ((struct class_14659ef10 *)((struct class_14659ef10 *)this))->ctor();
    this->vt = ((struct class_14659f390_vtbl *)((void *)&g_14659f390));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x1c_64 = 0x400001b800;
    return this;
}

uint64_t class_14659f390::vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1440849d0_32 *v1;
    void *v2;

    v1 = ((struct s_14004bc60_32 *)(*(ptr_u *)(a5 + 8)));
    if (v1->f0x1d_8 == 3) {
        v1 = (struct s_1440849d0_32 *)(uint64_t)((uint32_t)sub_144f83350(v1, this->f0x8_64) << 2);
        v2 = ((char *)((void *)this)) + 40;
        *(uint128_u *)v2 = v_add64x2(insert128(u128(0x1, 0x1), (uint64_t)v1, 0, 64), *(uint128_u *)v2);
    }
    return (uint64_t)v1;
}

uint64_t class_14659f390::vf37(uint64_t a2, void *a3, struct s_144084a20_3 *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint8_t *)(a4->f0x8_64 + 29);
    if (v1 > 6 || !(((uint32_t)110 >> ((uint32_t)v1 & 0x1f)) & 1) || a3 == NULL) {
        v2 = v1;
    } else {
        v2 = strlen(a3) + 1;
        v3 = ((char *)((void *)this)) + 40;
        *(uint128_u *)v3 = v_add64x2(insert128(u128(0x1, 0x1), v2, 0, 64), *(uint128_u *)v3);
    }
    return v2;
}

uint64_t class_14659f390::vf51(uint64_t a2, void *a3, struct s_144084a70_3 *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint8_t *)(a4->f0x8_64 + 29);
    if (v1 > 6 || !(((uint32_t)110 >> ((uint32_t)v1 & 0x1f)) & 1) || a3 == NULL) {
        v2 = v1;
    } else {
        v2 = (wcslen(a3) << 1) + 2;
        v3 = ((char *)((void *)this)) + 40;
        *(uint128_u *)v3 = v_add64x2(insert128(u128(0x1, 0x1), v2, 0, 64), *(uint128_u *)v3);
    }
    return v2;
}

uint64_t class_14659f390::vf58(void *a2, struct s_14100aec0_32 *a3)
{
    uint64_t v1;
    struct s_14019ae30_0 *v2;
    struct s_144084ad0_32 *v3;
    void *v4;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = (struct s_14019ae30_0 *)a3->f0x8_64;
        v3 = (struct s_144084ad0_32 *)sub_14019ae30(v2, ((void *)(v1)));
        v4 = ((char *)((void *)this)) + 40;
        *(uint128_u *)v4 = v_add64x2(insert128(u128(0x1, 0x1), (uint64_t)v3->f0x70_32, 0, 64), *(uint128_u *)v4);
    }
    return sub_144fceed0(((struct class_14659ef10 *)(this)), a2, a3);
}

int8_t class_14659f390::vf62(uint64_t a2, struct s_14001a900_33 *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 40;
    *(uint128_u *)v1 = v_add64x2(insert128(u128(0x1, 0x1), (uint64_t)a3->f0x70_32, 0, 64), *(uint128_u *)v1);
    return 1;
}

int8_t class_14659f390::vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144084b50_33 *v1;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_144084b50_33 *)a5;
    v2 = *(uint8_t *)(v1->f0x8_64 + 29);
    if (v2 <= 11) {
        if (((uint32_t)2582 >> ((uint32_t)v2 & 0x1f)) & 1) goto L_b3;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = VCALL(v3, 4)(v3, a2);
    v5 = ((char *)((void *)this)) + 40;
    *(uint128_u *)v5 = v_add64x2(insert128(u128(0x1, 0x1), v4 * a4, 0, 64), *(uint128_u *)v5);
    a4 = __clobbered_r9;
L_b3:
    sub_144fb1050(((struct class_14659ef10 *)(this)), a2, __noarg, a4, ((uint64_t)(v1)));
    return 1;
}

int8_t class_14659f390::vf66(uint64_t a2, struct s_1420ac2d0_2 *a3)
{
    struct s_144084bd0_32 *v1;
    uint32_t v2;
    struct s_144084bd0_33 *v3, *v5;
    uint64_t v4, v6, v8, v10, v11, v12, v13, v14, v16, v18;
    struct class_14659e700 *v7, *v9;
    uint128_t v15, v17, v19, v20, v21;
    uint8_t local_78[64];

    v1 = (struct s_144084bd0_32 *)a3->f0x8_64;
    v2 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (v2 > 3) {
        sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
        return 1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_144084bd0_33 *)a3->f0x10_64;
        v4 = VCALL(v3, 4)(v3);
        v5 = (struct s_144084bd0_33 *)a3->f0x10_64;
        v6 = VCALL(v5, 5)(v5);
        v7 = (struct class_14659e700 *)a3->f0x18_64;
        v8 = v7->vt->vf4(v7);
        v9 = (struct class_14659e700 *)a3->f0x18_64;
        v10 = v9->vt->vf5(v9);
        v11 = v6 > v10 ? v6 : v10;
        v12 = v11 > 8 ? v11 : 8;
        v13 = a2 + *(uint64_u *)(a3->f0x8_64 + 16);
        v14 = *(int32_u *)(v13 + 16);
        v15 = v_add64x2(v_add64x2(insert128(u128(0x1, 0x1), (uint64_t)((int64_t)*(int32_u *)(v13 + 8) << 3), 0, 64), *(uint128_u *)(((char *)((void *)this)) + 40)), v_shuffle64x2((uint128_t)((-v12 & (((v8 + 7) | 7) + (-v10 & (v4 + v10 - 1)) + v12)) * v14), (uint128_t)v14, 0, 2));
        *(uint128_u *)(((char *)((void *)this)) + 40) = v15;
        sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
        return 1;
    case 1:
        ((struct class_14659e790 *)((struct class_14659e790 *)local_78))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), ((void *)(v1->f0x10_64 + a2)));
        v16 = *(uint16_u *)(*(uint64_u *)&local_78[8] + 18) * *(uint64_u *)&local_78[56];
        v17 = insert128(u128(0x1, 0x1), v16, 0, 64);
        break;
    case 2:
        ((struct class_14659e830 *)((struct class_14659e830 *)local_78))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v1->f0x10_64 + a2)));
        v18 = *(uint32_u *)*(uint64_u *)&local_78[40] * *(uint32_u *)(*(uint64_u *)&local_78[48] + 8);
        v19 = insert128(u128(0x1, 0x1), v18, 0, 64);
        v20 = v_add64x2(v19, *(uint128_u *)(((char *)((void *)this)) + 40));
        *(uint128_u *)(((char *)((void *)this)) + 40) = v20;
        sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
        return 1;
    case 3:
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_78))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v1->f0x10_64 + a2)));
        v17 = insert128(u128(0x1, 0x1), *(uint32_u *)&local_78[48] * (uint64_t)*(uint32_u *)*(uint64_u *)&local_78[40], 0, 64);
        break;
    default:
        __unreachable();
    }
    v21 = v_add64x2(v17, *(uint128_u *)(((char *)((void *)this)) + 40));
    *(uint128_u *)(((char *)((void *)this)) + 40) = v21;
    sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
    return 1;
}

int8_t class_14659f390::vf69(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_144084d90_32 *v1;
    uint32_t v2;
    uint128_t v3;
    void *v4;
    uint8_t local_60[56];

    v1 = (struct s_144084d90_32 *)a3->f0x8_64;
    v2 = (uint32_t)sub_14083e670(v1->f0x1d_8);
    if (v2 == 1) {
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_60))->ctor(a3, ((void *)(v1->f0x10_64 + a2)));
        v3 = insert128(u128(0x1, 0x1), *(uint32_u *)&local_60[48] * (uint64_t)*(uint32_u *)*(uint64_u *)&local_60[40], 0, 64);
    } else {
        if (v2 != 0) {
            sub_1420ac230(((struct class_14659ef10 *)(this)), a2, a3);
            return 1;
        }
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_60))->ctor(a3, ((void *)(v1->f0x10_64 + a2)));
        v3 = insert128(u128(0x1, 0x1), (uint64_t)(*(uint32_u *)*(uint64_u *)&local_60[40] * *(uint32_u *)(*(uint64_u *)&local_60[48] + 8)), 0, 64);
    }
    v4 = ((char *)((void *)this)) + 40;
    *(uint128_u *)v4 = v_add64x2(v3, *(uint128_u *)v4);
    sub_1420ac230(((struct class_14659ef10 *)(this)), a2, a3);
    return 1;
}

uint64_t class_14659f5d0::vf37(uint64_t a2, void *a3, struct s_144084e50_3 *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint8_t *)(a4->f0x8_64 + 29);
    if (v1 > 6 || !(((uint32_t)110 >> ((uint32_t)v1 & 0x1f)) & 1) || a3 == NULL) {
        v2 = v1;
    } else {
        v3 = strlen(a3);
        v4 = VCALL(a4, 5)(a4);
        v5 = this->f0x40_64;
        v6 = v5 > v4 ? v5 : v4;
        v2 = v3 + (-v6 & (v6 + this->f0x28_64 - 1)) + 1;
        this->f0x28_64 = v2;
        this->f0x30_64 = this->f0x30_64 + 1;
    }
    return v2;
}

uint64_t class_14659f5d0::vf51(uint64_t a2, void *a3, struct s_144084ec0_3 *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint8_t *)(a4->f0x8_64 + 29);
    if (v1 > 6 || !(((uint32_t)110 >> ((uint32_t)v1 & 0x1f)) & 1) || a3 == NULL) {
        v2 = v1;
    } else {
        v3 = wcslen(a3);
        v4 = this->f0x40_64;
        v5 = v4 > 2 ? v4 : 2;
        v2 = (-v5 & (v5 + this->f0x28_64 - 1)) + (v3 << 1) + 2;
        this->f0x28_64 = v2;
        this->f0x30_64 = this->f0x30_64 + 1;
    }
    return v2;
}

int8_t class_14659f5d0::vf62(uint64_t a2, struct s_144084f30_2 *a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a3->f0x70_32;
    v2 = a3->f0x7c_8;
    v3 = this->f0x40_64;
    this->f0x38_64 = v3 > v2 ? v3 : v2;
    v4 = ((char *)((void *)this)) + 40;
    *(uint128_u *)v4 = v_add64x2(insert128(u128(0x1, 0x1), v1, 0, 64), *(uint128_u *)v4);
    return 1;
}

int8_t class_14659f5d0::vf66(uint64_t a2, struct s_1420ac2d0_2 *a3)
{
    struct s_144084f70_32 *v1;
    uint32_t v2;
    struct s_144084f70_33 *v3, *v5;
    uint64_t v4, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    struct class_14659e700 *v7, *v9;
    uint8_t local_78[64];

    v1 = (struct s_144084f70_32 *)a3->f0x8_64;
    v2 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (v2 > 3) {
        sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
        return 1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_144084f70_33 *)a3->f0x10_64;
        v4 = VCALL(v3, 4)(v3);
        v5 = (struct s_144084f70_33 *)a3->f0x10_64;
        v6 = VCALL(v5, 5)(v5);
        v7 = (struct class_14659e700 *)a3->f0x18_64;
        v8 = v7->vt->vf4(v7);
        v9 = (struct class_14659e700 *)a3->f0x18_64;
        v10 = v9->vt->vf5(v9);
        v12 = v6 > v10 ? v6 : v10;
        v11 = this->f0x30_64;
        v13 = v12 < 9 ? 8 : v12;
        v14 = this->f0x40_64;
        v15 = v14 > 8 ? v14 : 8;
        v16 = a2 + *(uint64_u *)(a3->f0x8_64 + 16);
        v17 = *(int32_u *)(v16 + 8);
        v18 = v14 > v13 ? v14 : v13;
        this->f0x28_64 = (-v13 & (((v8 + 7) | 7) + (-v10 & (v4 + v10 - 1)) + v13)) * v17 + (-v18 & (v18 + ((-v15 & (v15 + this->f0x28_64 - 1)) + (v17 << 3)) - 1));
        this->f0x30_64 = v11 + *(int32_u *)(v16 + 16) + 1;
        sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
        return 1;
    case 1:
        ((struct class_14659e790 *)((struct class_14659e790 *)local_78))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), ((void *)(v1->f0x10_64 + a2)));
        v19 = this->f0x40_64;
        v20 = v19 > 16 ? v19 : 16;
        v21 = *(uint16_u *)(*(uint64_u *)&local_78[8] + 18) * *(uint64_u *)&local_78[56];
        v22 = -v20 & (v20 + this->f0x28_64 - 1);
        this->f0x28_64 = v21 + v22;
        break;
    case 2:
        ((struct class_14659e830 *)((struct class_14659e830 *)local_78))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v1->f0x10_64 + a2)));
        v23 = this->f0x40_64;
        v24 = v23 > 16 ? v23 : 16;
        v25 = *(uint32_u *)*(uint64_u *)&local_78[40] * *(uint32_u *)(*(uint64_u *)&local_78[48] + 8);
        v26 = -v24 & (v24 + this->f0x28_64 - 1);
        this->f0x28_64 = v25 + v26;
        this->f0x30_64 = this->f0x30_64 + 1;
        sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
        return 1;
    case 3:
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_78))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v1->f0x10_64 + a2)));
        v27 = this->f0x40_64;
        v28 = v27 > 16 ? v27 : 16;
        this->f0x28_64 = *(uint32_u *)&local_78[48] * (uint64_t)*(uint32_u *)*(uint64_u *)&local_78[40] + (-v28 & (v28 + this->f0x28_64 - 1));
        break;
    default:
        __unreachable();
    }
    this->f0x30_64 = this->f0x30_64 + 1;
    sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
    return 1;
}

int8_t class_14659f5d0::vf69(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_144085190_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_60[56];

    v1 = (struct s_144085190_32 *)a3->f0x8_64;
    v2 = (uint32_t)sub_14083e670(v1->f0x1d_8);
    if (v2 == 1) {
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_60))->ctor(a3, ((void *)(v1->f0x10_64 + a2)));
        v3 = this->f0x40_64;
        v4 = v3 > 16 ? v3 : 16;
        this->f0x28_64 = *(uint32_u *)&local_60[48] * (uint64_t)*(uint32_u *)*(uint64_u *)&local_60[40] + (-v4 & (v4 + this->f0x28_64 - 1));
    } else {
        if (v2 != 0) {
            sub_1420ac230(((struct class_14659ef10 *)(this)), a2, a3);
            return 1;
        }
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_60))->ctor(a3, ((void *)(v1->f0x10_64 + a2)));
        v5 = this->f0x40_64;
        v6 = v5 > 16 ? v5 : 16;
        this->f0x28_64 = *(uint32_u *)*(uint64_u *)&local_60[40] * *(uint32_u *)(*(uint64_u *)&local_60[48] + 8) + (-v6 & (v6 + this->f0x28_64 - 1));
    }
    this->f0x30_64 = this->f0x30_64 + 1;
    sub_1420ac230(((struct class_14659ef10 *)(this)), a2, a3);
    return 1;
}

uint64_t sub_144085280(struct class_14659f810 *a1, uint64_t a2, struct s_140118360_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140118360_2 *v1;
    uint64_t v2, v4, v5;
    bool v3;
    uint8_t local_78[56];

    v1 = (struct s_140118360_2 *)a6;
    v2 = a5;
    v3 = a4 == 0;
    if (!v3) {
        ((struct class_14659f390 *)((struct class_14659f390 *)local_78))->ctor();
        sub_144fc5a80(((struct class_146307100 *)(local_78)), ((void *)(a2)), a3);
        v4 = (*(uint64_u *)&local_78[48] << 4) + *(uint64_u *)&local_78[40];
        sub_14532db80(((void *)(sub_144f97130(v4))), v4);
    }
    if (((v1 == NULL) | (v2 == 0)) == 0) {
        ((struct class_14659fed0 *)((struct class_14659fed0 *)local_78))->ctor(0);
        sub_144fc5a80(((struct class_146307100 *)(local_78)), ((void *)(v2)), v1);
        if ((void *)a3 != v1) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 1);
            v2 = 0;
        }
    }
    a1->f0x28_64 = v2;
    sub_144fc5a80(((struct class_146307100 *)(a1)), ((void *)(a2)), a3);
    v5 = a1->f0x30_64;
    if (!v3) {
        sub_14532db20();
    }
    return v5;
}

struct class_14659f810 *class_14659f810::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_14659fa50::vf34(void *a2, struct s_144085390_2 *a3)
{
    struct s_144085390_32 *v1;
    void *v2;

    v1 = (struct s_144085390_32 *)a3->f0x8_64;
    v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
    return ((uint64_t)(memcpy(v2, a2, VCALL(a3, 4)(a3, v1))));
}

uint64_t class_14659fa50::vf36(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1440853d0_33 *v1;
    struct s_1440853d0_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v11;
    void *v10, *v12;

    v1 = (struct s_1440853d0_33 *)a5;
    v2 = (struct s_1440853d0_32 *)v1->f0x8_64;
    v3 = v2->f0x1d_8;
    if (v3 >= 3 && v3 != 4) {
        if (__builtin_expect(!!(v3 == 3), 0)) {
            v1 = (struct s_1440853d0_33 *)(uint64_t)(int32_t)this->f0x430_32;
            v4 = this->f0x8_64;
            v5 = v2->f0x10_64;
            v6 = *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 40);
            v7 = v6 + v5;
            *(uint128_u *)v7 = 0;
            if (v6 != v4) {
                v8 = v4 + v5;
                v1 = ((struct s_1440853d0_33 *)(*(ptr_u *)(v8 + 8)));
                *(uint32_u *)(v7 + 8) = (uint32_t)(uint64_t)v1;
                if ((uint16_t)(uint64_t)v1 != 0) {
                    v9 = (uint32_t)(uint16_t)(uint64_t)v1 << 2;
                    v10 = (void *)sub_144f97130(v9);
                    *(ptr_u *)v7 = v10;
                    a2 = *(ptr_u *)v8;
                    return ((uint64_t)(memcpy(v10, a2, v9)));
                }
            }
        }
        return (uint64_t)v1;
    }
    v11 = (int32_t)this->f0x430_32;
    v10 = (void *)(*(uint64_u *)(((char *)((void *)this)) + (v11 << 3) + 40) + v2->f0x10_64);
    v12 = (void *)v1->f0x0_64;
    v9 = VTCALL(v12, 4)(v1, v12, v11);
    return ((uint64_t)(memcpy(v10, a2, v9)));
}

void class_14659fa50::vf51(void *a2, void *a3, struct s_144085490_3 *a4)
{
    struct s_144085490_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v8;
    void *v4, *v7;

    v1 = (struct s_144085490_32 *)a4->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 == 4), 0)) {
        v3 = (int32_t)this->f0x430_32;
        v4 = (void *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 40) + v1->f0x10_64);
        memcpy(v4, a2, VCALL(a4, 4)(a4, a2, v3)); return;
    }
    if (__builtin_expect(!!(v2 == 5), 0)) {
        v5 = v1->f0x10_64;
        v6 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40);
        *(uint64_u *)(v6 + v5) = sub_14221f560(a3, 0xffffffff);
    } else if (v2 == 6) {
        v7 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
        *(uint32_u *)(((char *)(v7)) + 8) = 0;
        *(uint64_u *)v7 = 0;
        if (a3 != NULL) {
            v8 = wcslen(a3);
            sub_1428d4e80(((struct s_140123730_33 *)(v7)), a3, (uint32_t)v8); return;
        }
    }
    return;
}

uint64_t class_14659fa50::vf55(void *a2, struct class_14659e6c0 *a3)
{
    void *v1, *v3;
    struct s_144085560_32 *v2;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = (struct s_144085560_32 *)a3->f0x8_64;
        v3 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v2->f0x10_64);
        return ((uint64_t)(memset(v3, 0, VCALL(a3, 4)(a3, v2))));
    }
    return sub_144da7930(this, v1, a3);
}

void class_14659fa50::vf57()
{
    this->f0x430_32 = this->f0x430_32 - 1;
    return;
}

void class_14659fa50::vf59(void *a2)
{
    if (__builtin_expect(!!(*(uint64_u *)a2 != 0), 0)) {
        this->f0x430_32 = this->f0x430_32 - 1;
    }
    return;
}

int32_t class_14659fa50::vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1440855d0_33 *v1;
    struct s_1440855d0_34 *v2, *v14;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13, v15, v16;
    uint32_t v8, v17;
    int32_t v9;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_1440855d0_33 *)a5;
    v2 = (struct s_1440855d0_34 *)v1->f0x8_64;
    v3 = v2->f0x1d_8;
    if (__builtin_expect(!!(v3 > 9 || !(((uint32_t)532 >> ((uint32_t)v3 & 0x1f)) & 1)), 1)) {
        v4 = (int32_t)this->f0x430_32;
        v5 = v4 - 1;
        if (v3 <= 12) {
            v6 = (uint64_t)this + (v4 << 3) + 40;
            v7 = *(uint64_u *)v6 + v2->f0x10_64;
            switch ((uint64_t)v3) {
            case 0:
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v7 + 8) = 0;
                break;
            case 1: case 2: case 4: case 9: case 11:
                break;
            case 12:
                *(uint64_u *)(v7 + 8) = 1;
            case 3: case 6:
                *(uint64_u *)v7 = 0;
                break;
            case 5: case 10:
                *(uint128_u *)v7 = 0;
                break;
            case 7: case 8:
                *(uint64_u *)v7 = 0;
                sub_141585b70(((struct s_140293fd0_32 *)(v1->f0x8_64)), ((void *)(*(uint64_u *)v6)), 0);
                v5 = (int64_t)(int32_t)this->f0x430_32 - 1;
                break;
            default:
                __unreachable();
            }
        }
        sub_1402945d0(v1, ((void *)(*(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 48))), a4, (a4 & 0xffffffffffffff00) | 7);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)local_68 = this->f0x1c_64;
    v8 = *(uint8_t *)(*(uint64_u *)(v1->f0x10_64 + 8) + 28);
    if ((*(uint32_u *)(local_88 + ((uint64_t)(v8 >> 5) << 2) + 32) >> (v8 & 0x1f)) & 1) {
        local_50 = 0;
        local_58 = 0;
        sub_140293fd0(v1, ((void *)(this->f0x8_64)), &local_50, local_68);
        sub_140293fd0(v1, ((void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40))), &local_58, local_48);
        v9 = *(uint64_u *)local_68;
        if (v9 >= 1) {
            v10 = local_58;
            v11 = this->f0x430_32;
            v12 = (uint32_t)v9 & 0x7fffffff;
            *(uint64_u *)&local_68[8] = local_50;
            v13 = 0;
            do {
                v14 = (struct s_1440855d0_34 *)v1->f0x8_64;
                v15 = ((uint64_t)(sub_1451612c0(v14, ((void *)(*(uint64_u *)&local_68[8])), v13)));
                v16 = ((uint64_t)(sub_1451612c0(v14, ((void *)(v10)), v13)));
                this->f0x430_32 = v11 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v11 << 3) + 48) = v16;
                this->vt->vf71(this, v15, v1->f0x10_64);
                v13 = v13 + 1;
                v17 = this->f0x430_32 - 1;
                this->f0x430_32 = v17;
                v11 = v17;
            } while (v12 != v13);
        }
    }
    return 0;
}

int32_t class_14659fa50::vf66(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_1440857d0_33 *v1;
    uint32_t v2, v8, v17, v20, v23, v26, v32, v40, v42, v53, v60, v62;
    uint64_t v3, v6, v7, v10, v11, v12, v13, v18, v21, v22, v24, v27, v28, v29, v30, v37, v39, v44, v46,
        v47, v48, v50, v51, v58, v64, v66, v67, v68;
    void *v4, *v5, *v14, *v15, *v31, *v52;
    int32_t v9, v19, v25, v45, v49, v65, v69;
    uint16_t v16;
    struct s_1440857d0_38 *v33;
    uint8_t v34, v35, v38, v41, v55, v56, v59, v61;
    struct s_1440857d0_39 *v36;
    struct s_145493240_0 *v43;
    struct s_1440857d0_42 *v54;
    struct s_1440857d0_43 *v57;
    struct s_145493240_0 *v63;
    uint8_t local_168[40];
    uint64_t local_140;
    uint8_t local_118[40];
    uint8_t local_f0[24];
    uint8_t local_d8[16];
    uint8_t local_88[48];

    v1 = (struct s_1440857d0_33 *)a3->f0x8_64;
    v2 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64;
        *(uint8_t *)(v3 + 23) = 0;
        *(uint128_u *)v3 = 0;
        *(uint32_u *)(v3 + 16) = 0;
        sub_144ec6720();
        v4 = (void *)sub_144083f20(a3, a2);
        v5 = (void *)sub_1410dc7d0(a3, ((void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40))));
        sub_144ec6670();
        for (;;) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4)   != 0) break;
            v6 = VCALL(v4, 3)(v4);
            v7 = VCALL(v5, 3)(v5, v6);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)local_d8 = this->f0x1c_64;
            v8 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            if ((*(uint32_u *)(local_168 + ((uint64_t)(v8 >> 5) << 2) + 144) >> (v8 & 0x1f)) & 1) {
                v9 = this->f0x430_32;
                this->f0x430_32 = v9 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v9 << 3) + 48) = v7;
                v10 = a3->f0x18_64;
                v11 = VCALL(v4, 4)(v4);
                this->vt->vf71(this, v11, v10);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            VCALL(v4, 2)(v4);
        }
        sub_144ec6720();
        VCALL(v4, 0)(v4, 1);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        sub_144ec6670();
        break;
    case 1:
        v12 = v1->f0x10_64;
        v13 = a2 + v12;
        v14 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v12);
        v15 = ((char *)(v14)) + 16;
        *(uint32_u *)v15 = 0;
        *(uint64_u *)(((char *)(v14)) + 8) = 0;
        ((struct class_14659e790 *)((struct class_14659e790 *)local_d8))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), ((void *)(v13)));
        ((struct class_14659e790 *)((struct class_14659e790 *)local_88))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), v14);
        v16 = *(uint16_u *)(*(uint64_u *)&local_d8[8] + 16);
        if (v16 == 0) {
            return 0;
        }
        ((struct class_14659e790 *)((struct class_14659e790 *)local_88))->vf1(v16);
        *(uint16_u *)v15 = *(uint16_u *)(*(uint64_u *)&local_d8[8] + 16);
        ((struct class_14659e800 *)((struct class_14659e800 *)local_118))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), ((void *)(v13)));
        ((struct class_14659e800 *)((struct class_14659e800 *)&local_140))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), v14);
        if (__builtin_expect(!!((uint8_t)((struct class_14659e800 *)((struct class_14659e800 *)local_118))->vf5() != 0), 0)) {
            return 0;
        }
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_168[32] = this->f0x1c_64;
            v17 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(local_168 + ((uint64_t)(v17 >> 5) << 2) + 32) >> (v17 & 0x1f)) & 1) {
                v18 = ((struct class_14659e800 *)((struct class_14659e800 *)&local_140))->vf3();
                v19 = this->f0x430_32;
                v20 = v19 + 1;
                this->f0x430_32 = v20;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v19 << 3) + 48) = v18;
                v21 = a3->f0x10_64;
                v22 = ((struct class_14659e800 *)((struct class_14659e800 *)local_118))->vf3((uint64_t)((uint8_t)v20));
                this->vt->vf71(this, v22, v21);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_168[32] = this->f0x1c_64;
            v23 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            if ((*(uint32_u *)(local_168 + ((uint64_t)(v23 >> 5) << 2) + 32) >> (v23 & 0x1f)) & 1) {
                v24 = ((struct class_14659e800 *)((struct class_14659e800 *)&local_140))->vf4();
                v25 = this->f0x430_32;
                v26 = v25 + 1;
                this->f0x430_32 = v26;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v25 << 3) + 48) = v24;
                v27 = a3->f0x18_64;
                v28 = ((struct class_14659e800 *)((struct class_14659e800 *)local_118))->vf4((uint64_t)((uint8_t)v26));
                this->vt->vf71(this, v28, v27);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            ((struct class_14659e800 *)((struct class_14659e800 *)local_118))->vf2();
            ((struct class_14659e800 *)((struct class_14659e800 *)&local_140))->vf2();
        } while ((uint8_t)((struct class_14659e800 *)((struct class_14659e800 *)local_118))->vf5() == 0);
        break;
    case 2:
        v29 = v1->f0x10_64;
        v30 = a2 + v29;
        v31 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v29);
        *(uint128_u *)v31 = 0;
        ((struct class_14659e830 *)((struct class_14659e830 *)local_88))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v30)));
        ((struct class_14659e830 *)((struct class_14659e830 *)local_118))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), v31);
        v32 = *(uint32_u *)(*(uint64_u *)&local_88[40] + 4);
        if (v32 == 0) {
            return 0;
        }
        ((struct class_14659e830 *)((struct class_14659e830 *)local_118))->vf1(v32);
        ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_d8))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v30)));
        if ((uint8_t)((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_d8))->vf5() != 0) {
            return 0;
        }
        do {
            v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v34 = v33->f0x8_8;
            if (v34 != 0) {
                v35 = v34;
            } else {
                sub_1455db994();
                v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v35 = v36->f0x8_8;
            }
            v37 = this->f0x1c_64;
            local_140 = v37;
            v38 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            v39 = (uint32_t)v38 >> 5;
            v40 = ((uint32_t)1 << (v38 & 0x1f)) & *(uint32_u *)(local_168 + (v39 << 2) + 40);
            if (v35 == 0) {
                sub_1455db994();
                v37 = this->f0x1c_64;
                v39 = __clobbered_rdx;
            }
            local_140 = v37;
            v41 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            v42 = ((uint32_t)1 << (v41 & 0x1f)) & *(uint32_u *)(local_168 + ((uint64_t)((uint32_t)v41 >> 5) << 2) + 40);
            if ((v42 | v40) == 0) goto continue_b21;
            v43 = (struct s_145493240_0 *)((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_d8))->vf3();
            ((struct class_14659e830 *)((struct class_14659e830 *)local_118))->vf3(v43);
            if (v40 != 0) {
                v44 = ((uint64_t)(sub_14405edf0(((struct s_1406eca30_0 *)(local_f0)), v43)));
                v45 = this->f0x430_32;
                this->f0x430_32 = v45 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v45 << 3) + 48) = v44;
                this->vt->vf71(this, v43, a3->f0x10_64);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            if (v42 == 0) {
                v39 = __clobbered_rdx;
            } else {
                v46 = ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_d8))->vf4();
                v47 = ((uint64_t)(sub_14405edf0(((struct s_1406eca30_0 *)(local_f0)), v43)));
                v48 = v47 == 0 ? v47 : *(uint64_u *)&local_118[32] + v47;
                v49 = this->f0x430_32;
                this->f0x430_32 = v49 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v49 << 3) + 48) = v48;
                this->vt->vf71(this, v46, a3->f0x18_64);
                this->f0x430_32 = this->f0x430_32 - 1;
                v39 = __clobbered_rdx;
            }
        continue_b21:
            ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_d8))->vf2(v39, __noarg);
        } while ((uint8_t)((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_d8))->vf5() == 0);
        break;
    case 3:
        v50 = v1->f0x10_64;
        v51 = a2 + v50;
        v52 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v50);
        *(uint128_u *)v52 = 0;
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_88))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v51)));
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_118))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), v52);
        v53 = *(uint32_u *)(*(uint64_u *)&local_88[40] + 4);
        if (v53 == 0) {
            return 0;
        }
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_118))->vf1(v53);
        ((struct class_14659e940 *)((struct class_14659e940 *)local_d8))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v51)));
        if ((uint8_t)((struct class_14659e940 *)((struct class_14659e940 *)local_d8))->vf5() != 0) {
            return 0;
        }
        do {
            v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v55 = v54->f0x8_8;
            if (v55 != 0) {
                v56 = v55;
            } else {
                sub_1455db994();
                v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v56 = v57->f0x8_8;
            }
            v58 = this->f0x1c_64;
            local_140 = v58;
            v59 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            v60 = ((uint32_t)1 << (v59 & 0x1f)) & *(uint32_u *)(local_168 + ((uint64_t)((uint32_t)v59 >> 5) << 2) + 40);
            if (v56 == 0) {
                sub_1455db994();
                v58 = this->f0x1c_64;
            }
            local_140 = v58;
            v61 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            v62 = ((uint32_t)1 << (v61 & 0x1f)) & *(uint32_u *)(local_168 + ((uint64_t)((uint32_t)v61 >> 5) << 2) + 40);
            if ((v62 | v60) == 0) goto continue_b35;
            v63 = (struct s_145493240_0 *)((struct class_14659e940 *)((struct class_14659e940 *)local_d8))->vf3();
            ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_118))->vf3(v63);
            if (v60 != 0) {
                v64 = ((uint64_t)(sub_140bf5f00(((struct s_14074c9e0_0 *)(local_f0)), v63)));
                v65 = this->f0x430_32;
                this->f0x430_32 = v65 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 48) = v64;
                this->vt->vf71(this, v63, a3->f0x10_64);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            if (v62 != 0) {
                v66 = ((struct class_14659e940 *)((struct class_14659e940 *)local_d8))->vf4();
                v67 = ((uint64_t)(sub_140bf5f00(((struct s_14074c9e0_0 *)(local_f0)), v63)));
                v68 = v67 == 0 ? v67 : *(uint64_u *)&local_118[32] + v67;
                v69 = this->f0x430_32;
                this->f0x430_32 = v69 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v69 << 3) + 48) = v68;
                this->vt->vf71(this, v66, a3->f0x18_64);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
        continue_b35:
            ((struct class_14659e940 *)((struct class_14659e940 *)local_d8))->vf2();
        } while ((uint8_t)((struct class_14659e940 *)((struct class_14659e940 *)local_d8))->vf5() == 0);
        break;
    default:
        __unreachable();
    }
    return 0;
}

int32_t class_14659fa50::vf69(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_144085f70_33 *v1;
    uint32_t v2, v5, v7, v13, v14;
    uint64_t v3, v9, v11, v16;
    void *v4, *v6, *v12;
    struct s_145493240_0 *v8;
    int32_t v10, v17;
    struct s_145493240_0 *v15;
    uint8_t local_d8[48];
    uint8_t local_a8[64];
    uint8_t local_68[48];

    v1 = (struct s_144085f70_33 *)a3->f0x8_64;
    v2 = (uint32_t)sub_14083e670(v1->f0x1d_8);
    if (!(v2 == 1)) {
        if (v2 != 0) {
            return 0;
        }
        v11 = v1->f0x10_64;
        v12 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v11);
        *(uint128_u *)v12 = 0;
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_68))->ctor(a3, ((void *)(a2 + v11)));
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_a8))->ctor(a3, v12);
        v13 = *(uint32_u *)(*(uint64_u *)&local_68[40] + 4);
        if (v13 == 0) {
            return 0;
        }
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_a8))->vf1(v13);
        sub_144ec6720();
        v6 = (void *)sub_14405e080(a3, ((void *)(a2)));
        sub_144ec6670();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   == 0) {
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)&local_d8[40] = this->f0x1c_64;
                v14 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
                if ((*(uint32_u *)(local_d8 + ((uint64_t)(v14 >> 5) << 2) + 40) >> (v14 & 0x1f)) & 1) {
                    v15 = (struct s_145493240_0 *)VCALL(v6, 3)(v6);
                    ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_a8))->vf3(v15);
                    v16 = ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_a8))->vf5(v15);
                    v17 = this->f0x430_32;
                    this->f0x430_32 = v17 + 1;
                    *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v17 << 3) + 48) = v16;
                    this->vt->vf71(this, v15, a3->f0x10_64);
                    this->f0x430_32 = this->f0x430_32 - 1;
                }
                VCALL(v6, 2)(v6);
            } while (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   == 0);
        }
    } else {
        v3 = v1->f0x10_64;
        v4 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v3);
        *(uint128_u *)v4 = 0;
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_68))->ctor(a3, ((void *)(a2 + v3)));
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_a8))->ctor(a3, v4);
        v5 = *(uint32_u *)(*(uint64_u *)&local_68[40] + 4);
        if (v5 == 0) {
            return 0;
        }
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_a8))->vf1(v5);
        sub_144ec6720();
        v6 = (void *)sub_14405e080(a3, ((void *)(a2)));
        sub_144ec6670();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   == 0) {
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)&local_d8[40] = this->f0x1c_64;
                v7 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
                if ((*(uint32_u *)(local_d8 + ((uint64_t)(v7 >> 5) << 2) + 40) >> (v7 & 0x1f)) & 1) {
                    v8 = (struct s_145493240_0 *)VCALL(v6, 3)(v6);
                    ((struct class_14659ea00 *)((struct class_14659ea00 *)local_a8))->vf3(v8);
                    v9 = ((struct class_14659ea00 *)((struct class_14659ea00 *)local_a8))->vf5(v8);
                    v10 = this->f0x430_32;
                    this->f0x430_32 = v10 + 1;
                    *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v10 << 3) + 48) = v9;
                    this->vt->vf71(this, v8, a3->f0x10_64);
                    this->f0x430_32 = this->f0x430_32 - 1;
                }
                VCALL(v6, 2)(v6);
            } while (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   == 0);
        }
    }
    sub_144ec6720();
    VCALL(v6, 0)(v6, 1);
    sub_144ec6670();
    return 0;
}

struct s_1418ac010_32 *class_14659fc90::vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144086240_16 *v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = ((struct s_1418ac010_32 *)(*(ptr_u *)(a5 + 8)));
    if (__builtin_expect(!!(v1->f0x1d_8 == 3), 0)) {
        v2 = v1->f0x10_64;
        v3 = (void *)(this->f0x8_64 + v2);
        v4 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v2);
        *(uint128_u *)v4 = 0;
        return ((struct s_1418ac010_32 *)(sub_141bfdde0(((struct s_140004ce0_1 *)(v4)), ((struct s_140045f20_0 *)(v3)))));
    }
    return v1;
}

void class_14659fc90::vf51(uint64_t a2, void *a3, struct s_144086280_3 *a4)
{
    struct s_144086280_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_144086280_32 *)a4->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 == 5) {
        v3 = v1->f0x10_64;
        v4 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40);
        *(uint64_u *)(v4 + v3) = sub_14221f560(a3, 0xffffffff);
    } else if (v2 == 6) {
        v5 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
        *(uint32_u *)(((char *)(v5)) + 8) = 0;
        *(uint64_u *)v5 = 0;
        if (a3 != NULL) {
            v6 = wcslen(a3);
            sub_1428d4e80(((struct s_140123730_33 *)(v5)), a3, (uint32_t)v6); return;
        }
    }
    return;
}

int8_t class_14659fc90::vf60(void *a2, struct s_14100aec0_32 *a3)
{
    uint64_t v1, v4;
    struct s_144086310_32 *v2;
    void *v3;
    int32_t v5;

    v1 = *(uint64_u *)a2;
    if (v1 != 1) {
        v2 = (struct s_144086310_32 *)sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((char *)(a2)) + v1);
        if (v2 != NULL) {
            v3 = (void *)sub_140264850(((struct s_14005bce0_43 *)(v2)));
            v4 = *(uint64_u *)a2;
            memcpy(v3, ((void *)(v4 != 1 ? (uint64_t)a2 + v4 : 0)), v2->f0x70_32);
            sub_1400f25d0(*(uint64_u *)(a3->f0x8_64 + 16), *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40), v3);
            v5 = this->f0x430_32;
            this->f0x430_32 = v5 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v5 << 3) + 48) = v3;
        }
    }
    return 1;
}

void class_14659fc90::vf61(void *a2)
{
    if (*(uint64_u *)a2 != 1) {
        this->f0x430_32 = this->f0x430_32 - 1;
    }
    return;
}

int32_t class_14659fc90::vf64(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1440863c0_33 *v1;
    struct s_1440863c0_34 *v2, *v16;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v9, v12, v13, v14, v15, v17, v18;
    struct s_1440863c0_35 *v8;
    uint32_t v10, v19;
    int32_t v11;
    uint8_t local_88[40];
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_1440863c0_33 *)a5;
    v2 = (struct s_1440863c0_34 *)v1->f0x8_64;
    v3 = v2->f0x1d_8;
    if (v3 > 11 || !(((uint32_t)2582 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        v4 = (int32_t)this->f0x430_32;
        v5 = v4 - 1;
        if (v3 <= 12) {
            v6 = (uint64_t)this + (v4 << 3) + 40;
            v7 = *(uint64_u *)v6 + v2->f0x10_64;
            switch ((uint64_t)v3) {
            case 0:
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v7 + 8) = 0;
                break;
            case 1: case 2: case 4: case 9: case 11:
                break;
            case 12:
                *(uint64_u *)(v7 + 8) = 1;
            case 3:
                *(uint64_u *)v7 = 0;
                break;
            case 5: case 10:
                *(uint128_u *)v7 = 0;
                break;
            case 6: case 7: case 8:
                *(uint64_u *)v7 = 0;
                sub_141585b70(((struct s_140293fd0_32 *)(v1->f0x8_64)), ((void *)(*(uint64_u *)v6)), 0);
                v5 = (int64_t)(int32_t)this->f0x430_32 - 1;
                break;
            default:
                __unreachable();
            }
        }
        sub_1402945d0(v1, ((void *)(*(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 48))), a4, 0);
        if (a4 != 0) {
            local_60 = 0;
            sub_140293fd0(v1, ((void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40))), &local_60, local_58);
            v8 = (struct s_1440863c0_35 *)v1->f0x10_64;
            v9 = VCALL(v8, 4)(v8);
            memcpy(((void *)(local_60)), a3, a4 * v9);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_60 = this->f0x1c_64;
    v10 = *(uint8_t *)(*(uint64_u *)(v1->f0x10_64 + 8) + 28);
    if ((*(uint32_u *)(local_88 + ((uint64_t)(v10 >> 5) << 2) + 40) >> (v10 & 0x1f)) & 1) {
        *(uint64_u *)local_58 = 0;
        local_48 = 0;
        sub_140293fd0(v1, ((void *)(this->f0x8_64)), local_58, &local_60);
        sub_140293fd0(v1, ((void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40))), &local_48, &local_60);
        v11 = local_60;
        if (v11 >= 1) {
            v12 = local_48;
            v13 = this->f0x430_32;
            v14 = (uint32_t)v11 & 0x7fffffff;
            *(uint64_u *)&local_58[8] = *(uint64_u *)local_58;
            v15 = 0;
            do {
                v16 = (struct s_1440863c0_34 *)v1->f0x8_64;
                v17 = ((uint64_t)(sub_1451612c0(v16, ((void *)(*(uint64_u *)&local_58[8])), v15)));
                v18 = ((uint64_t)(sub_1451612c0(v16, ((void *)(v12)), v15)));
                this->f0x430_32 = v13 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v13 << 3) + 48) = v18;
                this->vt->vf71(this, v17, v1->f0x10_64);
                v15 = v15 + 1;
                v19 = this->f0x430_32 - 1;
                this->f0x430_32 = v19;
                v13 = v19;
            } while (v14 != v15);
        }
    }
    return 0;
}

int32_t class_14659fc90::vf66(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_144086610_33 *v1;
    uint32_t v2, v11, v23, v26, v29, v32, v38, v43, v46, v49, v52, v60, v63, v66, v69, v72;
    uint64_t v3, v6, v7, v9, v13, v14, v15, v16, v21, v24, v27, v28, v30, v33, v34, v35, v36, v40, v41,
        v44, v47, v48, v50, v53, v54, v55, v56, v64, v67, v68, v70, v73, v74;
    void *v4, *v5, *v10, *v17, *v18, *v22, *v37, *v42, *v57, *v61, *v62;
    struct class_14659e700 *v8;
    int32_t v12, v25, v31, v45, v51, v65, v71;
    uint16_t v19, v20;
    struct s_144086610_38 *v39;
    struct s_144086610_45 *v58;
    struct s_144086610_46 *v59;
    uint8_t local_188[40];
    uint8_t local_160[56];
    uint8_t local_120[64];
    uint8_t local_d0[56];
    uint8_t local_90[80];

    v1 = (struct s_144086610_33 *)a3->f0x8_64;
    v2 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (v2 > 3) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64;
        *(uint8_t *)(v3 + 23) = 0;
        *(uint128_u *)v3 = 0;
        *(uint32_u *)(v3 + 16) = 0;
        sub_144ec6720();
        v4 = (void *)sub_144083f20(a3, a2);
        v5 = (void *)sub_1410dc7d0(a3, ((void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40))));
        sub_144ec6670();
        for (;;) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4)   != 0) break;
            v6 = VCALL(v4, 3)(v4);
            v7 = VCALL(v5, 3)(v5, v6);
            v8 = (struct class_14659e700 *)a3->f0x18_64;
            v9 = v8->vt->vf4(v8);
            v10 = (void *)VCALL(v4, 4)(v4);
            memcpy(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x18_64 + 8) + 16) + v7)), v10, v9);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)local_120 = this->f0x1c_64;
            v11 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v11 >> 5) << 2) + 104) >> (v11 & 0x1f)) & 1) {
                v12 = this->f0x430_32;
                this->f0x430_32 = v12 + 1;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v12 << 3) + 48) = v7;
                v13 = a3->f0x18_64;
                v14 = VCALL(v4, 4)(v4);
                this->vt->vf71(this, v14, v13);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            VCALL(v4, 2)(v4);
        }
        sub_144ec6720();
        VCALL(v4, 0)(v4, 1);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        sub_144ec6670();
        break;
    case 1:
        v15 = v1->f0x10_64;
        v16 = a2 + v15;
        v17 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v15);
        v18 = ((char *)(v17)) + 16;
        *(uint32_u *)v18 = 0;
        *(uint64_u *)(((char *)(v17)) + 8) = 0;
        ((struct class_14659e790 *)((struct class_14659e790 *)local_120))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), ((void *)(v16)));
        ((struct class_14659e790 *)((struct class_14659e790 *)local_90))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), v17);
        v19 = *(uint16_u *)(*(uint64_u *)&local_120[8] + 16);
        if (v19 == 0) {
            return 0;
        }
        ((struct class_14659e790 *)((struct class_14659e790 *)local_90))->vf1(v19);
        v20 = *(uint16_u *)(*(uint64_u *)&local_120[8] + 16);
        *(uint16_u *)v18 = v20;
        v21 = v20 * *(uint64_u *)&local_120[56];
        v22 = (void *)((struct class_14659e790 *)((struct class_14659e790 *)local_120))->vf12(0);
        memcpy(((struct class_14659e790 *)((struct class_14659e790 *)local_90))->vf12(0), v22, v21);
        ((struct class_14659e800 *)((struct class_14659e800 *)local_160))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), ((void *)(v16)));
        ((struct class_14659e800 *)((struct class_14659e800 *)local_d0))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_1465a13c0 *)(a3->f0x18_64)), v17);
        if ((uint8_t)((struct class_14659e800 *)((struct class_14659e800 *)local_160))->vf5() != 0) {
            return 0;
        }
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_188[32] = this->f0x1c_64;
            v23 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v23 >> 5) << 2) + 32) >> (v23 & 0x1f)) & 1) {
                v24 = ((struct class_14659e800 *)((struct class_14659e800 *)local_d0))->vf3();
                v25 = this->f0x430_32;
                v26 = v25 + 1;
                this->f0x430_32 = v26;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v25 << 3) + 48) = v24;
                v27 = a3->f0x10_64;
                v28 = ((struct class_14659e800 *)((struct class_14659e800 *)local_160))->vf3((uint64_t)((uint8_t)v26));
                this->vt->vf71(this, v28, v27);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_188[32] = this->f0x1c_64;
            v29 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v29 >> 5) << 2) + 32) >> (v29 & 0x1f)) & 1) {
                v30 = ((struct class_14659e800 *)((struct class_14659e800 *)local_d0))->vf4();
                v31 = this->f0x430_32;
                v32 = v31 + 1;
                this->f0x430_32 = v32;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v31 << 3) + 48) = v30;
                v33 = a3->f0x18_64;
                v34 = ((struct class_14659e800 *)((struct class_14659e800 *)local_160))->vf4((uint64_t)((uint8_t)v32));
                this->vt->vf71(this, v34, v33);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            ((struct class_14659e800 *)((struct class_14659e800 *)local_160))->vf2();
            ((struct class_14659e800 *)((struct class_14659e800 *)local_d0))->vf2();
        } while ((uint8_t)((struct class_14659e800 *)((struct class_14659e800 *)local_160))->vf5() == 0);
        break;
    case 2:
        v35 = v1->f0x10_64;
        v36 = a2 + v35;
        v37 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v35);
        *(uint128_u *)v37 = 0;
        ((struct class_14659e830 *)((struct class_14659e830 *)local_160))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v36)));
        ((struct class_14659e830 *)((struct class_14659e830 *)local_d0))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), v37);
        v38 = *(uint32_u *)(*(uint64_u *)&local_160[40] + 4);
        if (v38 == 0) {
            return 0;
        }
        ((struct class_14659e830 *)((struct class_14659e830 *)local_d0))->vf1(v38);
        v39 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_160[40]));
        *(uint32_u *)(((char *)(v37)) + 4) = v39->f0x4_32;
        v40 = *(uint64_u *)(*(uint64_u *)&local_160[48] + 8);
        v41 = v39->f0x0_32 * (uint64_t)(uint32_t)v40;
        v42 = (void *)sub_144e4f060(((void *)(v39->f0x8_64)), v40, 0);
        memcpy(sub_144e4f060(((void *)(*(uint64_u *)(*(uint64_u *)&local_d0[40] + 8))), *(uint64_u *)(*(uint64_u *)&local_d0[48] + 8), 0), v42, v41);
        ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_120))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v36)));
        ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_90))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), v37);
        if ((uint8_t)((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_120))->vf5() != 0) {
            return 0;
        }
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_188[32] = this->f0x1c_64;
            v43 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v43 >> 5) << 2) + 32) >> (v43 & 0x1f)) & 1) {
                v44 = ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_90))->vf3();
                v45 = this->f0x430_32;
                v46 = v45 + 1;
                this->f0x430_32 = v46;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v45 << 3) + 48) = v44;
                v47 = a3->f0x10_64;
                v48 = ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_120))->vf3((uint64_t)((uint8_t)v46));
                this->vt->vf71(this, v48, v47);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_188[32] = this->f0x1c_64;
            v49 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v49 >> 5) << 2) + 32) >> (v49 & 0x1f)) & 1) {
                v50 = ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_90))->vf4();
                v51 = this->f0x430_32;
                v52 = v51 + 1;
                this->f0x430_32 = v52;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v51 << 3) + 48) = v50;
                v53 = a3->f0x18_64;
                v54 = ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_120))->vf4((uint64_t)((uint8_t)v52));
                this->vt->vf71(this, v54, v53);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_120))->vf2(__noarg, __noarg);
            ((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_90))->vf2(__noarg, __noarg);
        } while ((uint8_t)((struct class_14659e8a0 *)((struct class_14659e8a0 *)local_120))->vf5() == 0);
        break;
    case 3:
        v55 = v1->f0x10_64;
        v56 = a2 + v55;
        v57 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v55);
        *(uint128_u *)v57 = 0;
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_160))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v56)));
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)local_d0))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), v57);
        v58 = ((struct s_140005030_32 *)(*(ptr_u *)&local_160[40]));
        if (v58->f0x4_32 == 0) {
            return 0;
        }
        sub_1420ac540(local_d0, v58->f0x0_32);
        v59 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_160[40]));
        *(uint32_u *)(((char *)(v57)) + 4) = v59->f0x4_32;
        v60 = *(uint32_u *)&local_160[48];
        v61 = (void *)sub_144da9e60(((void *)(v59->f0x8_64)), v60, 0);
        v62 = (void *)sub_144da9e60(((void *)(*(uint64_u *)(*(uint64_u *)&local_d0[40] + 8))), *(uint32_u *)&local_d0[48], 0);
        memcpy(v62, v61, v59->f0x0_32 * (uint64_t)v60);
        ((struct class_14659e940 *)((struct class_14659e940 *)local_120))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), ((void *)(v56)));
        ((struct class_14659e940 *)((struct class_14659e940 *)local_90))->ctor(((struct class_14659e730 *)(a3->f0x10_64)), ((struct class_14659e700 *)(a3->f0x18_64)), v57);
        if ((uint8_t)((struct class_14659e940 *)((struct class_14659e940 *)local_120))->vf5() != 0) {
            return 0;
        }
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_188[32] = this->f0x1c_64;
            v63 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v63 >> 5) << 2) + 32) >> (v63 & 0x1f)) & 1) {
                v64 = ((struct class_14659e940 *)((struct class_14659e940 *)local_90))->vf3();
                v65 = this->f0x430_32;
                v66 = v65 + 1;
                this->f0x430_32 = v66;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 48) = v64;
                v67 = a3->f0x10_64;
                v68 = ((struct class_14659e940 *)((struct class_14659e940 *)local_120))->vf3((uint64_t)((uint8_t)v66));
                this->vt->vf71(this, v68, v67);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_188[32] = this->f0x1c_64;
            v69 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28);
            if ((*(uint32_u *)(local_188 + ((uint64_t)(v69 >> 5) << 2) + 32) >> (v69 & 0x1f)) & 1) {
                v70 = ((struct class_14659e940 *)((struct class_14659e940 *)local_90))->vf4();
                v71 = this->f0x430_32;
                v72 = v71 + 1;
                this->f0x430_32 = v72;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v71 << 3) + 48) = v70;
                v73 = a3->f0x18_64;
                v74 = ((struct class_14659e940 *)((struct class_14659e940 *)local_120))->vf4((uint64_t)((uint8_t)v72));
                this->vt->vf71(this, v74, v73);
                this->f0x430_32 = this->f0x430_32 - 1;
            }
            ((struct class_14659e940 *)((struct class_14659e940 *)local_120))->vf2();
            ((struct class_14659e940 *)((struct class_14659e940 *)local_90))->vf2();
        } while ((uint8_t)((struct class_14659e940 *)((struct class_14659e940 *)local_120))->vf5() == 0);
        break;
    default:
        __unreachable();
    }
    return 0;
}

int32_t class_14659fc90::vf69(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_144086e80_32 *v1;
    uint32_t v2, v7, v13;
    uint64_t v3, v10, v11, v15;
    void *v4, *v8, *v9, *v12;
    struct s_144086e80_38 *v5;
    struct s_144086e80_39 *v6;
    struct s_144086e80_34 *v14;
    uint8_t local_a0[56];
    uint8_t local_60[56];

    v1 = (struct s_144086e80_32 *)a3->f0x8_64;
    v2 = (uint32_t)sub_14083e670(v1->f0x1d_8);
    if (!(v2 == 1)) {
        if (v2 != 0) {
            return 0;
        }
        v11 = v1->f0x10_64;
        v12 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v11);
        *(uint128_u *)v12 = 0;
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_a0))->ctor(a3, ((void *)(a2 + v11)));
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_60))->ctor(a3, v12);
        v13 = *(uint32_u *)(*(uint64_u *)&local_a0[40] + 4);
        if (__builtin_expect(!!(v13 == 0), 1)) {
            return 0;
        }
        ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_60))->vf1(v13);
        v14 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_a0[40]));
        *(uint32_u *)(((char *)(v12)) + 4) = v14->f0x4_32;
        v15 = *(uint64_u *)(*(uint64_u *)&local_a0[48] + 8);
        v10 = v14->f0x0_32 * (uint64_t)(uint32_t)v15;
        v8 = (void *)sub_1411a2570(((void *)(v14->f0x8_64)), v15, 0);
        v9 = (void *)sub_1411a2570(((void *)(*(uint64_u *)(*(uint64_u *)&local_60[40] + 8))), *(uint64_u *)(*(uint64_u *)&local_60[48] + 8), 0);
    } else {
        v3 = v1->f0x10_64;
        v4 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v3);
        *(uint128_u *)v4 = 0;
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_a0))->ctor(a3, ((void *)(a2 + v3)));
        ((struct class_14659ea00 *)((struct class_14659ea00 *)local_60))->ctor(a3, v4);
        v5 = ((struct s_140005030_32 *)(*(ptr_u *)&local_a0[40]));
        if (v5->f0x4_32 == 0) {
            return 0;
        }
        sub_1440840b0(local_60, v5->f0x0_32);
        v6 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_a0[40]));
        *(uint32_u *)(((char *)(v4)) + 4) = v6->f0x4_32;
        v7 = *(uint32_u *)&local_a0[48];
        v8 = (void *)sub_1411a2920(((void *)(v6->f0x8_64)), v7, 0);
        v9 = (void *)sub_1411a2920(((void *)(*(uint64_u *)(*(uint64_u *)&local_60[40] + 8))), *(uint32_u *)&local_60[48], 0);
        v10 = v6->f0x0_32 * (uint64_t)v7;
    }
    memcpy(v9, v8, v10);
    return 0;
}
