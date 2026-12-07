#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad6780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/audio/audio_1406775b0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_142b67390.h"
#include "americas/src/sub_story/game/peds/peds_143aa0d90.h"
#include "americas/src/sub_story/game/peds/peds_143aa0f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b64a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de9b0.h"
#include "americas/src/sub_story/game/network/network_14586bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f6c0.h"

struct class_146527990 *class_146527990::vf4()
{
    struct s_143ad6780_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12;
    struct class_146527990 *v10;
    struct s_1400854e0_1 *v13;
    uint8_t local_30[16];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146527990 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146527990 *)(v10))->ctor_2();
            v11 = ((char *)((void *)this)) + 816;
            v12 = ((char *)((void *)v10)) + 816;
            if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v11)), ((struct s_14005d3e0_40 *)(v12))) == 0) {
                sub_140792d60(((struct class_1464029b0 *)(v12)), ((struct s_140792d60_1 *)(v11)));
                *(uint128_t *)(((char *)((void *)v10)) + 928) = *(uint128_t *)(((char *)((void *)this)) + 928);
            }
            *(uint32_u *)(((char *)((void *)v10)) + 492) = this->f0x1ec_32;
            v13 = (struct s_1400854e0_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)this)) + 728)));
            sub_143ad8950(v10, v13);
            *(uint128_t *)(((char *)((void *)v10)) + 512) = *(uint128_t *)(((char *)((void *)this)) + 512);
            *(uint128_t *)(((char *)((void *)v10)) + 528) = *(uint128_t *)(((char *)((void *)this)) + 528);
            *(uint64_u *)(((char *)((void *)v10)) + 480) = this->f0x1e0_64;
            *(uint64_u *)local_30 = this->f0x230_64;
            *(uint64_u *)&local_30[8] = this->f0x238_64;
            sub_143ad8970(v10, ((struct s_140007b80_0 *)(local_30)));
            *(uint128_t *)(((char *)((void *)v10)) + 544) = *(uint128_t *)(((char *)((void *)this)) + 544);
            *(uint32_u *)(((char *)((void *)v10)) + 772) = this->f0x304_32;
            *(uint32_u *)(((char *)((void *)v10)) + 488) = this->f0x1e8_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143ad6900(struct class_146527990 *a1, struct s_143ad6900_1 *a2)
{
    uint32_t v1, v13, v21;
    struct s_143ad6900_32 *v2;
    struct s_143ad6900_33 *v3;
    uint128_t v4, v5;
    uint64_t v6, v8, v9, v10, v11, v16, v17, v18, v19, v22;
    struct s_143ad6900_34 *v7;
    bool v12, v20;
    void *v14, *v23, *v24;
    struct s_1405bd7b0_1 *v15;
    uint128_t local_238;
    uint8_t local_228[20];
    uint8_t local_208[164];
    uint8_t local_158[288];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_143ad6900_32 *)sub_1450bd950(v1);
    if (v2 != NULL) {
        if (sub_144dd79f0(v1) != 0) {
            v3 = (struct s_143ad6900_33 *)sub_145491cc0(v2->f0x3f0_32, v2->f0x3f4_8);
            if (v3 != NULL) {
                sub_140302130(v3, &local_238);
                if (v3->f0x98_8 != 3) {
                    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 816) != 0) goto L_b6;
                    v4 = local_238;
                } else {
                    v4 = local_238 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_238 = v4;
                }
                v5 = atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                *(ptr_u *)local_228 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_208)));
                *(ptr_u *)local_228 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_228[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_208)));
                v6 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_208[112] = 0;
                *(uint64_u *)&local_208[136] = v6;
                *(uint64_u *)&local_208[120] = 0;
                *(uint32_u *)&local_208[160] = 0xbf800000;
                *(uint32_u *)&local_208[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_228)), 0);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_228)), v5);
                sub_14087ac80(((struct class_1466e16d8 *)(local_228)), 1);
                ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_158))->ctor(((struct s_140003340_34 *)(local_228)), 0);
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v8 = v7->f0x20_64;
                for (;;) {
                    if ((uint32_t)v8 == 0x1fffe) {
                        __trap("bp");
                    }
                    v9 = (uint32_t)v8;
                    v10 = (*(uint32_u *)(v7->f0x28_64 + (v9 << 2)) & 0x1ffff) | (v8 & 0xffffffff00000000);
                    v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                    v12 = v8 == v11;
                    if (v8 == v11) {
                        v13 = v9;
                        goto L_b15;
                    }
                    v8 = v12 ? v8 : v11;
                }
            }
        }
    }
L_b6:
    v14 = ((char *)((void *)a1)) + 816;
    if ((uint8_t)sub_145311e60(v14) == 0) {
        sub_144ecf9b0();
        return;
    }
    v15 = (struct s_1405bd7b0_1 *)sub_144edcb00(v14);
    *(ptr_u *)local_228 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_208)));
    *(ptr_u *)local_228 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_228[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_208)));
    v16 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_208[112] = 0;
    *(uint64_u *)&local_208[136] = v16;
    *(uint64_u *)&local_208[120] = 0;
    *(uint32_u *)&local_208[160] = 0xbf800000;
    *(uint32_u *)&local_208[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_228)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_228)), v15);
    sub_14087ac80(((struct class_1466e16d8 *)(local_228)), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_158))->ctor(((struct s_140003340_34 *)(local_228)), 0);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v17 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) {
            __trap("bp");
        }
        v9 = (uint32_t)v17;
        v18 = (*(uint32_u *)(v7->f0x28_64 + (v9 << 2)) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v7->f0x20_64, v17, v18);
        v20 = v17 == v19;
        v17 = v20 ? v17 : v19;
        if (v20) {
            v13 = v9;
            break;
        }
    }
L_b15:
    v21 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
    v22 = v7->f0x28_64 + (v9 << 2);
    *(uint32_u *)v22 = *(uint32_u *)v22 | v7->f0x30_32;
    v23 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        __trap("bp");
    }
    v24 = ((char *)(v23)) + v7->f0x8_32 * v13;
    if (v7->f0x18_64 != 0) {
        sub_14004c030(v7, v24);
    }
    ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor(((struct s_1412617e0_1 *)(local_158)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
    sub_144ecf9b0();
    return;
}

void sub_143ad6c20(struct class_146527990 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        a1->f0x1f0_8 = a1->f0x1f0_8 | 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_143ad6c70(struct class_146527990 *a1, struct s_143ad6c70_1 *a2)
{
    struct s_143ad6c70_32 *v1;
    void *v2, *v15, *v16, *v29, *v30, *v33;
    struct s_140264ac0_0 *v3;
    uint32_t v4, v13, v17, v35, v36;
    uint64_t v5, v8, v9, v10, v11, v14, v20;
    uint16_t v6;
    struct s_143ad6c70_33 *v7;
    bool v12;
    struct s_14529f360_0 *v18;
    struct s_143ad6c70_34 *v19;
    struct s_143ad6c70_35 *v21;
    struct s_143ad6c70_36 *v22;
    uint8_t v23, v24, v25, v28;
    uint128_t v26;
    int8_t v27;
    float v31;
    struct s_143ad6c70_38 *v32;
    v256_t v34, v37, v38;
    uint64_t local_680;
    uint8_t local_678[16];
    uint128_t local_668;
    uint8_t local_658[99];
    uint128_t local_5e8;
    uint8_t local_5d8[16];
    uint128_t local_5c8;
    uint8_t local_5b8[16];
    uint128_t local_5a8;
    uint8_t local_598[160];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[25];
    uint8_t local_438[68];
    uint8_t local_d0[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143ad6c70_32 *)sub_1450bd950(a2->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 672;
    sub_142b67390(((struct s_142b67390_0 *)(v2)), a2);
    v1->f0x11_8 = v1->f0x11_8 | 1;
    v3 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v3 != NULL) {
        *(uint32_u *)local_438 = 0x420cda0e;
        sub_1404b8950(v3, 0xa2e817c2, local_438, 1);
        *(uint32_u *)local_438 = 1;
        sub_1404b8950(v3, 0x50e5658, local_438, 1);
        *(uint8_t *)local_438 = 1;
        sub_140264ac0(v3, 0x1dfbbb00, local_438, 1);
    }
    sub_14013d370(v2, ((struct s_140005a50_0 *)(&local_5a8)));
    sub_140be5a10(v2, &local_668);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_5a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_668 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            sub_1457b64e0(((struct s_142b67390_0 *)(v2)), 1);
        }
    }
    v4 = a1->f0x1ec_32;
    if (((uint8_t)v4 & 0x10) == 0) {
        v5 = sub_14526f780(a2->f0x9c_32);
        if (v5 == 0) {
            v6 = v4;
        } else {
            sub_1412f7050(((struct s_1404c2bb0_0 *)(v5 + 6016)));
            v6 = a1->f0x1ec_32;
        }
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                v17 = (v6 >> 8) & 1 ? (uint32_t)9 : 15;
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 816)), local_5b8, 0);
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v16))->ctor_2(v17, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x378_32))), local_5b8);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
                goto L_b15;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
L_b15:
    v18 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v18 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v19 = (struct s_143ad6c70_34 *)sub_145491cc0(v1->f0x3f0_32, v1->f0x3f4_8);
    if (v19 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v20 = ((uint64_t)(sub_14523d920(v19->f0x130_16)));
    if (v20 == 0) {
        sub_144ecf9b0();
        return;
    }
    v21 = (struct s_143ad6c70_35 *)sub_144eae720(((struct s_1400854e0_0 *)(v20 + 336)));
    if (v21 == NULL) {
        sub_144ecf9b0();
        return;
    }
    local_680 = 0;
    sub_144edb2c0(v21, local_678, 0);
    v22 = (struct s_143ad6c70_36 *)v21->f0x0_64;
    v23 = v19->f0xa1_8;
    v24 = v19->f0x136_8 & 0x20;
    if (v22->f0x91_8 != 3) {
        v25 = 0;
    } else if (v22->f0x90_8 == 3) {
        v25 = 1;
    } else if ((uint8_t)sub_1451c7330(v21) != 0) {
        v25 = 1;
    } else {
        v25 = (uint8_t)sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 181);
    }
    if ((v24 & v23) == 0) {
        if ((v23 & 0x20) != 0) {
            local_680 = ((uint64_t)v25 << 1) + 2;
        } else {
            local_680 = v24 == 0 ? 0 : (uint32_t)(((uint64_t)v25 << 1) + 1);
        }
    }
    sub_1451c7370(v21, &local_5c8);
    *(uint128_t *)local_458 = 0;
    v26 = local_5c8;
    *(uint64_u *)&local_458[16] = 0x3f00000000000000;
    *(uint8_t *)&local_458[24] = 2;
    local_5e8 = v26;
    sub_1452444e0(local_458, &local_5e8);
    ((struct class_14641c740 *)((struct class_14641c740 *)local_598))->ctor(local_678, ((struct s_140003340_34 *)(local_458)), local_680);
    if (v25 != 0 || *(uint8_t *)(v21->f0x0_64 + 144) == 3 || (v19->f0xa5_8 & v19->f0x13a_8 & 4) != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 18, 1);
    }
    v27 = a1->f0x1ec_32;
    if ((v27 & 0x40) != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 4, 1);
    }
    if (v27 <= -1) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 6, 1);
    }
    if ((v27 & 0x10) != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 0, 1);
    }
    v28 = a1->f0x1f0_8;
    if ((v28 & 8) == 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 2, 1);
    }
    v29 = ((char *)((void *)a1)) + 528;
    a1->f0x1f0_8 = v28 & 0xf7;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v29)) & 7) == 0) {
        v30 = ((char *)((void *)a1)) + 816;
        if ((uint8_t)sub_145311e60(v30) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v30)), local_438, 0);
            *(uint128_t *)v29 = *(uint128_t *)local_438;
        }
    }
    if ((uint8_t)sub_145451d40(a2->f0x9c_32, 169) != 0) {
        v31 = a1->f0x1e8_f32;
        if (0.0f >= v31) {
            v31 = *(float_u *)(g_146177588 + ((uint64_t)(*(uint8_t *)(v21->f0x0_64 + 145) == 3) << 2));
        }
        *(float_u *)&local_598[156] = v31;
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 13, 1);
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 20, 1);
    }
    sub_1451b9ca0(local_498, v29);
    sub_1451c7a20(((struct class_146535178 *)(local_658)), v21);
    v32 = (struct s_143ad6c70_38 *)sub_1450bd950(a2->f0x9c_32);
    if (v32 != NULL) {
        v33 = ((char *)((void *)v32)) + 3984;
        v32->f0xf9c_8 = *(uint8_t *)&local_658[12];
        v32->f0xf98_32 = *(uint32_u *)&local_658[8];
        v32->f0xfe0_32 = *(uint32_u *)&local_658[80];
        v34 = *(v256_u *)&local_658[16];
        *(v256_u *)(((char *)((void *)v32)) + 4032) = *(v256_u *)&local_658[48];
        *(v256_u *)(((char *)((void *)v32)) + 4000) = v34;
        v35 = *(uint32_u *)&local_658[84];
        v32->f0xfe7_32 = *(uint32_u *)&local_658[87];
        v32->f0xfe4_32 = v35;
        v36 = *(uint32_u *)&local_658[94];
        v32->f0xfeb_32 = *(uint32_u *)&local_658[91];
        v32->f0xff2_8 = *(uint8_t *)&local_658[98];
        v32->f0xfee_32 = v36;
        sub_140677470(((struct s_140014c20_0 *)(v33)), ((struct class_1462f8c70 *)(local_438)));
        v32->f0x100c_8 = *(uint8_t *)&local_438[12];
        v32->f0x1008_32 = *(uint32_u *)&local_438[8];
        v37 = *(v256_u *)&local_438[36];
        *(v256_u *)(((char *)((void *)v32)) + 4112) = *(v256_u *)&local_438[16];
        *(v256_u *)(((char *)((void *)v32)) + 4132) = v37;
        sub_1406775b0(((struct s_140014c20_0 *)(v33)), ((struct class_1462f8c70 *)(local_438)));
        v32->f0x105c_8 = *(uint8_t *)&local_438[12];
        v32->f0x1058_32 = *(uint32_u *)&local_438[8];
        v38 = *(v256_u *)&local_438[36];
        *(v256_u *)(((char *)((void *)v32)) + 4192) = *(v256_u *)&local_438[16];
        *(v256_u *)(((char *)((void *)v32)) + 4212) = v38;
        v32->f0x10a0_32 = *(uint32_u *)(v21->f0x0_64 + 72);
    }
    sub_1451c6f70(local_5d8, v21, v29, 0, ((uint64_t)(a2)));
    sub_1451b9ca0(local_478, local_5d8);
    if ((*(uint8_t *)(v21->f0x0_64 + 129) & 1) == 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 26, 1);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_2(((struct class_14641c740 *)(local_598)));
    sub_140f20540(v18, ((struct class_1461bf888 *)(local_d0)), ((struct class_14641c458 *)(local_438)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 584)), ((struct class_1461bf888 *)(local_d0)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_143ad73a0(struct class_146527990 *a1, struct s_143ad73a0_1 *a2)
{
    struct s_143ad73a0_33 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144f8be40(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0) == 0) {
        v1 = (struct s_143ad73a0_33 *)sub_1450bd950(a2->f0x9c_32);
        if (sub_145491cc0(v1->f0x330_32, v1->f0x334_8) == 0) {
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_143ad8210(a1->f0xd4_32, a1->f0x1e0_32, a2) != 0) {
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        v3 = ((char *)((void *)a1)) + 816;
        if ((uint8_t)sub_145311e60(v3) == 0) {
            v4 = ((char *)((void *)v1)) + 672;
            sub_14013d370(v4, ((struct s_140005a50_0 *)(&local_58)));
            sub_140be5a10(v4, &local_48);
            *(uint128_t *)(((char *)((void *)v1)) + 1760) = v_fmuladd32x4(local_48, u128(0x4120000041200000, 0x4120000041200000), local_58);
        } else {
            sub_144ff9ee0(((struct class_1464029b0 *)(v3)), &local_58, 0);
            *(uint128_t *)(((char *)((void *)v1)) + 1760) = local_58;
        }
        sub_143ad8290(a1, a2);
        sub_144ecf9b0(); return;
    }
    a1->f0x1f0_8 = a1->f0x1f0_8 & 0xfb;
    v2 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_143ad74d0(struct class_146527990 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint128_t v4, v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14586bbd0(a1);
    v1 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = (void *)(v1 + 4016);
        *(uint128_t *)v2 = 0;
        *(uint128_t *)(v1 + 4000) = *(uint128_t *)v2;
        v3 = (void *)(v1 + 4144);
        *(uint128_t *)v3 = 0;
        v4 = *(uint128_t *)v3;
        *(uint128_t *)(v1 + 4128) = v4;
        *(uint128_t *)(v1 + 4112) = v4;
        v5 = (void *)(v1 + 4224);
        *(uint128_t *)v5 = 0;
        v6 = *(uint128_t *)v5;
        *(uint128_t *)(v1 + 4208) = v6;
        *(uint128_t *)(v1 + 4192) = v6;
    }
    sub_144ecf9b0(); return;
}

void sub_143ad7560(struct class_146527990 *a1, struct s_143ad7560_1 *a2)
{
    void *v1, *v3, *v5, *v10, *v20, *v21;
    uint64_t v2, v11, v13, v14, v15, v16, v19, v22;
    float v4;
    struct s_140a00f00_0 *v6;
    struct s_1404b8950_0 *v7;
    uint32_t v8, v18;
    struct s_143ad7560_32 *v9;
    struct s_143ad7560_33 *v12;
    bool v17;
    uint128_t local_118;
    uint8_t local_108[42];
    uint8_t local_d8[24];
    uint32_t local_c0;

    v1 = ((char *)((void *)a1)) + 256;
    sub_1405c27a0(((struct s_1401013c0_1 *)(v1)), a2);
    v2 = ((uint64_t)(sub_1452da260(a2)));
    v3 = ((char *)((void *)a1)) + 544;
    *(uint128_t *)local_108 = *(uint128_t *)v3;
    *(uint128_t *)&local_108[16] = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), *(uint128_u *)v3);
    v4 = a1->f0x1e8_f32;
    *(uint8_t *)&local_108[32] = (v4 >= 2.0f) | 2;
    *(uint32_u *)&local_108[36] = a1->f0x304_32;
    *(uint8_t *)&local_108[40] = 1;
    *(uint8_t *)&local_108[41] = (uint8_t)(a1->f0x1ec_32 >> 11) & 1;
    local_118 = *(uint128_t *)&local_108[16];
    if (__builtin_expect(!!(v4 >= 2.0f), 0)) {
        local_118 = local_118 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_145a3fd70(a1, ((struct class_1461bf888 *)(&local_c0)), v2, v3, 0, ((uint64_t)(&local_118)));
    v5 = ((char *)((void *)a1)) + 584;
    sub_140f20b70(((struct class_1461bf888 *)(v5)), ((struct class_1461bf888 *)(&local_c0)));
    sub_1405c26b0(((struct s_1401013c0_1 *)(v1)), ((struct class_1461bf888 *)(v5)), ((struct s_1405c26b0_2 *)(local_108)));
    if ((a1->f0x1ed_8 & 8) != 0) {
        v6 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_140da9700(v6, 0) != 0) {
                sub_141262550(v6, 0, 0);
            }
        }
        v7 = (struct s_1404b8950_0 *)sub_1452c44c0(a2);
        if (v7 != NULL) {
            local_c0 = 1;
            sub_1404b8950(v7, 0x6618db8f, &local_c0, 0x8000);
        }
    }
    if ((a1->f0x1ed_8 & 0x10) != 0) {
        v8 = a2->f0x9c_32;
        v9 = (struct s_143ad7560_32 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v8, 0, 1, 1);
        if (v9 != NULL) {
            v10 = (void *)v9->f0x10_64;
            if ((*(uint8_t *)(((char *)(v10)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v10)) + 844) & 0x20) != 0) {
                v11 = sub_14526f780(v8);
                if (v11 != 0) {
                    sub_1412f7050(((struct s_1404c2bb0_0 *)(v11 + 6016)));
                }
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = v12->f0x20_64;
                for (;;) {
                    if ((uint32_t)v13 == 0x1fffe) break;
                    v14 = (uint64_t)(uint32_t)v13 << 2;
                    v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                    v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                    v17 = v13 == v16;
                    if (v13 == v16) {
                        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                        v19 = v12->f0x28_64 + v14;
                        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                        v20 = (void *)v12->f0x0_64;
                        if (v20 == NULL) break;
                        v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                        if (v12->f0x18_64 != 0) {
                            sub_14004c030(v12, v21);
                        }
                        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 816)), local_d8, 0);
                        ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v21))->ctor_2(7, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x378_32))), local_d8);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
                        goto L_b22;
                    }
                    v13 = v17 ? v13 : v16;
                }
                __trap("bp");
            }
        }
    }
L_b22:
    v22 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v22 != 0) {
        *(uint128_t *)(v22 + 1872) = *(uint128_t *)v3;
    }
    a1->f0x1f0_8 = a1->f0x1f0_8 | 8;
    return;
}

void sub_143ad7830(struct class_146527990 *a1, struct s_143ad7830_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v8;
    struct s_143ad7830_32 *v4;
    void *v5;
    float v7;
    uint8_t local_28[16];

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144edb7b0(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v2))))), 83, 0, 1000, 5);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_143ad7830_32 *)sub_144dd79f0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_1405be180(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
    }
    v4->f0x14_8 = v4->f0x14_8 | 0x10;
    sub_1405be180(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2);
    v5 = ((char *)((void *)a1)) + 584;
    if (__builtin_expect(!!((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(v4)), ((struct class_1461bf888 *)(v5))) != 0), 0)) {
        v6 = a1->f0x22c_32;
        v7 = a1->f0x228_f32 + 1.0f;
        *(uint64_u *)local_28 = a1->f0x220_64;
        *(float_u *)&local_28[8] = v7;
        *(uint32_u *)&local_28[12] = v6;
        if ((uint8_t)sub_145d9f6c0(a1, ((struct s_140014c20_0 *)(local_28))) != 0) {
            v8 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
        }
    } else if ((uint8_t)sub_1403e5eb0(((struct s_1403e5eb0_0 *)(v4)), ((struct class_1461bf888 *)(v5))) == 0) {
        return;
    }
    v8 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
}

void sub_143ad7940(struct class_146527990 *a1, struct s_1405c27a0_1 *a2)
{
    sub_1405c27a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
}

void sub_143ad7950(struct class_146527990 *a1, struct s_143ad7950_1 *a2)
{
    struct s_143ad7950_33 *v1;
    struct s_140264ac0_0 *v2;
    uint16_t v3;
    struct s_143ad7950_34 *v4;
    uint64_t v5, v6, v7, v8, v11, v32, v33;
    bool v9;
    uint32_t v10, v14, v21, v27, v35, v39, v41, v45, v46;
    void *v12, *v13, *v16, *v19, *v31, *v43;
    struct s_14529f360_0 *v15;
    uint128_t v17, v18, v20, v22, v23, v24, v25, v26, v34, v36, v37, v38;
    uint8_t v28, v29, v40;
    float v30;
    struct s_143ad7950_40 *v42;
    v256_t v44, v47, v48;
    uint8_t local_6c0[7];
    uint8_t local_6b8[7];
    uint8_t local_6b0[7];
    uint8_t local_6a8[16];
    uint8_t local_698[99];
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint8_t local_5e8[16];
    uint8_t local_5d8[160];
    uint8_t local_4d8[64];
    uint8_t local_498[25];
    uint8_t local_478[68];
    uint8_t local_118[144];

    v1 = (struct s_143ad7950_33 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 | 1;
        v2 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
        if (v2 != NULL) {
            *(uint32_u *)local_478 = 0x420cda0e;
            sub_1404b8950(v2, 0xa2e817c2, local_478, 1);
            *(uint32_u *)local_478 = 1;
            sub_1404b8950(v2, 0x50e5658, local_478, 1);
            *(uint8_t *)local_478 = 1;
            sub_140264ac0(v2, 0x1dfbbb00, local_478, 1);
        }
    }
    v3 = a1->f0x1ec_32;
    if (((uint8_t)v3 & 0x10) == 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (__builtin_expect(!!(v5 == v8), 0)) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                v14 = (v3 >> 8) & 1 ? (uint32_t)9 : 15;
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 816)), local_5e8, 0);
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v13))->ctor_2(v14, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x378_32))), local_5e8);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                goto L_b12;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b12:
    v15 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return;
    }
    v16 = ((char *)((void *)a1)) + 528;
    v17 = *(uint128_t *)v16;
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) == 0) {
        v19 = ((char *)((void *)a1)) + 816;
        if ((uint8_t)sub_145311e60(v19) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v19)), local_478, 0);
            *(uint128_t *)v16 = *(uint128_t *)local_478;
            v17 = *(uint128_t *)v16;
        }
    }
    v20 = v_fsub32x4(v17, v18);
    v21 = a1->f0x304_32;
    *(uint128_t *)local_498 = 0;
    *(uint64_u *)&local_498[16] = 0x3f00000000000000;
    *(uint8_t *)&local_498[24] = 2;
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20);
    local_628 = v26;
    sub_1452444e0(local_498, &local_628);
    local_5f8 = v18;
    ((struct class_14641c740 *)((struct class_14641c740 *)local_5d8))->ctor(&local_5f8, ((struct s_140003340_34 *)(local_498)), v21);
    v27 = a1->f0x1ec_32;
    if (((uint8_t)v27 & 0x10) != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 0, 1);
    }
    sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 11, 1);
    if ((v27 >> 10) & 1) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 11, 1);
        v28 = a1->f0x1f0_8;
    } else {
        v29 = a1->f0x1f0_8;
        v28 = v29;
        if ((v29 & 8) == 0) {
            sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 2, 1);
        }
    }
    a1->f0x1f0_8 = v28 & 0xf7;
    if (a1->f0x304_32 != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 13, 1);
    }
    v30 = a1->f0x1e8_f32;
    *(float_u *)&local_5d8[156] = v30;
    if (v30 > 0.0f) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 20, 1);
    }
    if ((uint8_t)sub_145451d40(a2->f0x9c_32, 169) != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_5d8)), 13, 1);
    }
    sub_1451b9ca0(local_4d8, v16);
    v31 = ((char *)((void *)a1)) + 816;
    if ((uint8_t)sub_145311e60(v31) != 0) {
        if ((uint8_t)sub_144ff9ef0(((struct class_1464029b0 *)(v31)), local_6a8, 0) != 0) {
            sub_1451b9ca0(local_4d8, local_6a8);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v33 = *(uint64_u *)v32;
    if (v33 == 0) {
        *(uint32_u *)&local_6b0[3] = 0;
        *(uint32_u *)local_6b0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = *(uint64_u *)v32;
    }
    if (v33 == 0) {
        *(uint32_u *)&local_6c0[3] = 0;
        *(uint32_u *)local_6c0 = 0;
    }
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), 0x3f800000));
    v35 = a1->f0x304_32;
    if (v35 == 1) {
        v36 = u128(0x4000000040000000, 0x4000000040000000);
        v37 = u128(0xc019999ac019999a, 0xc019999ac019999a);
    } else if (v35 != 2) {
        v36 = u128(0x4000000040000000, 0x4000000040000000);
        v37 = u128(0xc0800000c0800000, 0xc0800000c0800000);
    } else {
        v36 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
        v37 = u128(0xc0000000c0000000, 0xc0000000c0000000);
    }
    v38 = v_fmuladd32x4(v34, v36, v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v26, v18));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(uint32_u *)&local_6c0[3];
        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_6b8 = *(uint32_u *)local_6c0;
        *(uint32_u *)&local_6b8[3] = v39;
        if (v40 == 0) {
            sub_1455db994();
        }
    } else {
        v41 = *(uint32_u *)local_6c0;
        *(uint32_u *)&local_6b8[3] = *(uint32_u *)&local_6c0[3];
        *(uint32_u *)local_6b8 = v41;
    }
    local_608 = v38;
    local_618 = v_fmuladd32x4(v34, v37, v38);
    ((struct class_146535178 *)((struct class_146535178 *)local_698))->ctor_4(0x1ffff, &local_618, &local_608, 0, ((uint64_t)(local_6b0)), ((uint64_t)(local_6b8)), 0);
    v42 = (struct s_143ad7950_40 *)sub_1450bd950(a2->f0x9c_32);
    if (v42 != NULL) {
        v43 = ((char *)((void *)v42)) + 3984;
        v42->f0xf9c_8 = *(uint8_t *)&local_698[12];
        v42->f0xf98_32 = *(uint32_u *)&local_698[8];
        v42->f0xfe0_32 = *(uint32_u *)&local_698[80];
        v44 = *(v256_u *)&local_698[16];
        *(v256_u *)(((char *)((void *)v42)) + 4032) = *(v256_u *)&local_698[48];
        *(v256_u *)(((char *)((void *)v42)) + 4000) = v44;
        v45 = *(uint32_u *)&local_698[84];
        v42->f0xfe7_32 = *(uint32_u *)&local_698[87];
        v42->f0xfe4_32 = v45;
        v46 = *(uint32_u *)&local_698[94];
        v42->f0xfeb_32 = *(uint32_u *)&local_698[91];
        v42->f0xff2_8 = *(uint8_t *)&local_698[98];
        v42->f0xfee_32 = v46;
        sub_140677470(((struct s_140014c20_0 *)(v43)), ((struct class_1462f8c70 *)(local_478)));
        v42->f0x100c_8 = *(uint8_t *)&local_478[12];
        v42->f0x1008_32 = *(uint32_u *)&local_478[8];
        v47 = *(v256_u *)&local_478[36];
        *(v256_u *)(((char *)((void *)v42)) + 4112) = *(v256_u *)&local_478[16];
        *(v256_u *)(((char *)((void *)v42)) + 4132) = v47;
        sub_1406775b0(((struct s_140014c20_0 *)(v43)), ((struct class_1462f8c70 *)(local_478)));
        v42->f0x105c_8 = *(uint8_t *)&local_478[12];
        v42->f0x1058_32 = *(uint32_u *)&local_478[8];
        v48 = *(v256_u *)&local_478[36];
        *(v256_u *)(((char *)((void *)v42)) + 4192) = *(v256_u *)&local_478[16];
        *(v256_u *)(((char *)((void *)v42)) + 4212) = v48;
        v42->f0x10a0_32 = a1->f0x1e8_32;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_478))->ctor_2(((struct class_14641c740 *)(local_5d8)));
    sub_140f20540(v15, ((struct class_1461bf888 *)(local_118)), ((struct class_14641c458 *)(local_478)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 584)), ((struct class_1461bf888 *)(local_118)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_478))->dtor();
    return;
}

void sub_143ad80d0(struct class_146527990 *a1, struct s_143ad8210_2 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144f8be40(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0) == 0) {
        if ((uint8_t)sub_143ad8210(a1->f0xd4_32, a1->f0x1e0_32, a2) == 0) {
            sub_143ad8290(a1, a2); return;
        }
        v1 = 7;
    } else {
        a1->f0x1f0_8 = a1->f0x1f0_8 | 4;
        v1 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143ad8150(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint128_t v4, v6;

    v1 = ((uint64_t)(sub_1450bd950(a1)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 4016);
        *(uint128_t *)v2 = 0;
        *(uint128_t *)(v1 + 4000) = *(uint128_t *)v2;
        v3 = (void *)(v1 + 4144);
        v4 = *(uint128_t *)v3;
        *(uint128_t *)v3 = 0;
        *(uint128_t *)(v1 + 4128) = v4;
        *(uint128_t *)(v1 + 4112) = v4;
        v5 = (void *)(v1 + 4224);
        v6 = *(uint128_t *)v5;
        *(uint128_t *)v5 = 0;
        *(uint128_t *)(v1 + 4208) = v6;
        *(uint128_t *)(v1 + 4192) = v6;
    }
    return;
}

void sub_143ad81c0(struct class_146527990 *a1)
{
    if ((uint8_t)sub_144f8be40(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((a1->f0x1f0_8 & 4) >> 2) << 1) + 3); return;
    }
    return;
}

int8_t sub_143ad8210(float a1, float a2, struct s_143ad8210_2 *a3)
{
    uint64_t v1;

    v1 = sub_144ef6280(a3->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 46) & 8) != 0 || (*(uint8_t *)(v1 + 186) & 8) != 0) {
            return 0;
        }
    }
    if (a2 > 0.0f) {
        if (a1 >= a2) {
            return 1;
        }
    }
    return sub_143aa0d90(a3);
}

void sub_143ad8290(struct class_146527990 *a1, struct s_143ad8290_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (a1->f0x244_16 >= 2048) {
        sub_143ad8370(a1, a2);
        if (a1->f0x244_16 > 2047) {
            return;
        }
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x240_32 <= 499) {
        v1 = *(uint128_t *)(sub_144e63d10(a2->f0x9c_32) + 2096);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f)) {
            return;
        }
    }
    sub_143ad8420(((struct class_1462e6510 *)(a2)), ((struct s_1400044d0_16 *)(local_48)), local_38);
    v4 = atan2f(a2->f0x44_32, a2->f0x54_32);
    sub_1406800d0(a1->f0x244_16, local_48, local_38, v4, 0, 0);
    a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143ad8370(struct class_146527990 *a1, struct s_143ad8370_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_98;
    uint64_t local_88;
    uint8_t local_78[36];
    uint8_t local_40[32];

    if (a1->f0x244_16 >= 2048) {
        sub_143ad8420(((struct class_1462e6510 *)(a2)), ((struct s_1400044d0_16 *)(local_78)), &local_98);
        v1 = atan2f(a2->f0x44_32, a2->f0x54_32);
        local_88 = (uint64_t)a1;
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        v2 = local_98;
        *(ptr_u *)local_40 = &local_88;
        *(ptr_u *)&local_40[8] = (void *)sub_143ad84a0;
        *(ptr_u *)&local_40[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(uint128_t *)&local_78[16] = v2;
        *(uint32_u *)&local_78[32] = v1;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_143ad8420(struct class_1462e6510 *a1, struct s_143ad8420_1 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_48[32];

    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_48);
    a2->f0x8_f32 = a2->f0x8_f32 + -0.5f;
    *(uint128_t *)a2 = *(uint128_t *)local_48;
    class_1462e6510__vf70(a1, local_48);
    v1 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
    *(uint128_t *)a3 = v1;
    *(uint64_u *)a3 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

int32_t sub_143ad84a0(struct s_143ad84a0_0 *a1)
{
    struct s_143ad84a0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint16_t local_3a;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143ad84a0_32 *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((void (*)(FD_ANYARGS))sub_140681290)(&local_3a, &local_38, &local_28, v2, 7, 0x1ffff);
    v1->f0x244_16 = local_3a;
    v3 = *(uint32_u *)&g_14abbef40;
    v1->f0x240_32 = v3;
    return v3;
}

void sub_143ad8510(struct class_146527990 *a1, struct class_1461bf888 *a2, void *a3, struct s_143ad8510_3 *a4)
{
    struct s_14529f360_0 *v1;
    void *v2;
    struct s_1405bd7b0_1 *v3;
    uint64_t v4, v8;
    uint128_t v5, v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_708;
    uint128_t local_6f8;
    uint64_t local_6e8;
    uint8_t local_4f8[20];
    uint8_t local_4d8[232];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_6f8 = *(uint128_t *)a3;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_6e8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 560)), &local_6f8);
    v2 = ((char *)((void *)a1)) + 816;
    *(uint32_u *)&local_4d8[228] = 0x3dcccccd;
    if ((uint8_t)sub_145311e60(v2) != 0) {
        v3 = (struct s_1405bd7b0_1 *)sub_144edcb00(v2);
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        *(uint8_t *)&local_4d8[112] = 0;
        v4 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_4d8[136] = v4;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        *(uint8_t *)&local_4d8[176] = 0;
        *(uint8_t *)&local_4d8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4f8)), v3);
    }
    sub_1451c7370(a4, &local_708);
    v5 = local_708;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        if (*(uint8_t *)(a4->f0x0_64 + 145) != 3) {
            v6 = atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        } else {
            v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v6 = as_u128(atan2f(v7, v_shuffle32x4(v7, v7, 1, 1, 7, 7))) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        *(uint8_t *)&local_4d8[112] = 0;
        v8 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_4d8[136] = v8;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        *(uint8_t *)&local_4d8[176] = 0;
        *(uint8_t *)&local_4d8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v6);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_9(((struct s_1411f3b50_1 *)(&local_6e8)));
    sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_3a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_6e8 = (uint64_t)&g_1466e5460;
    v9 = (struct s_1450cb0e0_0 *)local_3d0;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_3d0);
    }
    local_3d0 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_3d8;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_3d8);
    }
    return;
}

void sub_143ad87c0(void *a1, void *a2, float a3, uint64_t a4)
{
    uint128_t v1;
    uint8_t local_58[32];
    uint8_t local_38[48];

    *(ptr_u *)local_38 = a1;
    v1 = *(uint128_t *)a2;
    *(ptr_u *)local_58 = local_38;
    *(ptr_u *)&local_58[8] = (void *)sub_143ad8820;
    *(uint128_t *)&local_38[16] = v1;
    *(float_u *)&local_38[32] = a3;
    *(uint64_u *)&local_38[40] = a4;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_143ad8820(struct s_143ad8820_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143ad8820_32 *v1;
    uint128_t v2;
    uint32_t v3;
    float v4;
    struct s_143ad8820_33 *v5;
    struct s_1401e3b80_0 *v6;
    struct s_143ad8820_34 *v7;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_143ad8820_32 *)a1->f0x0_64;
    v2 = a1->f0x20_32;
    v3 = a1->f0x1c_32;
    v4 = a1->f0x18_f32 + 1.0f;
    *(uint64_u *)local_28 = a1->f0x10_64;
    *(uint32_u *)&local_28[12] = v3;
    *(float_u *)&local_28[8] = v4;
    ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf76(local_28, v2, (a4 & 0xffffffffffffff00) | 1, 0, 0, 1, 0, 0, 0, 1);
    v5 = (struct s_143ad8820_33 *)a1->f0x28_64;
    if (v5 == NULL || v5->f0x30_8 != 2) {
        return;
    }
    v6 = (struct s_1401e3b80_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    v7 = (struct s_143ad8820_34 *)sub_1450bb780(v5->f0x9c_32);
    local_48 = *(uint128_t *)&a1->f0x10_64;
    sub_1400e2180(v7->f0x8_64, local_38, &local_48);
    sub_1401e3b80(v6, local_38);
    sub_1451986d0(((struct s_14002cd70_0 *)(v5->f0x38_64)), ((struct s_1402c5990_0 *)(&local_50)));
    sub_1412364d0(v6, local_50, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}

int8_t sub_143ad8920(struct s_143aa0f80_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    return sub_143aa0f80(a1, a2, &local_18);
}

void sub_143ad8950(struct class_146527990 *a1, struct s_1400854e0_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 728;
    if (a2 == NULL) {
        sub_144ff6bb0(((struct s_1400854e0_0 *)(v1))); return;
    }
    sub_1400854e0(((struct s_1400854e0_0 *)(v1)), a2); return;
}

void sub_143ad8970(struct class_146527990 *a1, struct s_143ad8970_1 *a2)
{
    struct s_143ad8970_32 *v1;
    struct s_140d498f0_0 *v2;

    if ((void *)&a1->f0x230_64 != a2) {
        a1->f0x230_64 = a2->f0x0_64;
        a1->f0x238_64 = a2->f0x8_64;
    }
    v1 = (struct s_143ad8970_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140d498f0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(a2)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 584))); return;
        }
    }
    return;
}
