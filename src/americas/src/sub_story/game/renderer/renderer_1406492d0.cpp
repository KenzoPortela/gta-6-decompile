#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_140073420.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/network/network_1408feaf0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a94660.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/script/script_140e5f140.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/network/network_141478470.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14164a1c0.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/renderer/renderer_142036dd0.h"
#include "americas/src/sub_story/game/physics/physics_14267e000.h"
#include "americas/src/sub_story/game/physics/physics_14267e010.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/script/script_14311cc70.h"
#include "americas/src/sub_story/game/animation/animation_1435f0130.h"
#include "americas/src/sub_story/game/peds/peds_1439ad660.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/renderer/renderer_144555560.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_14526b440.h"
#include "americas/src/sub_story/game/scene/scene_14530aac0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456ceae0.h"
#include "americas/src/sub_story/game/camera/camera_1456cf140.h"

int32_t sub_1406492d0(struct s_1406492d0_0 *a1, uint32_t a2, void *a3)
{
    bool v1, v12, v16;
    uint32_t v2, v4, v6, v7, v20, v26;
    uint64_t v3, v11, v14, v18, v21, v22;
    struct s_1406492d0_32 *v5;
    void *v8, *v9, *v10, *v13;
    uint128_t v15, v17;
    int16_t v19;
    int32_t v23;
    struct s_1406492d0_33 *v24;
    struct s_1406492d0_34 *v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[20];
    uint8_t local_44[10];

    v1 = a3 == NULL;
    if (!v1) {
        *(uint8_t *)a3 = 0;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
    L_b30:
        sub_14064c4e0(a1);
    L_b20:
        v4 = 0;
    L_b21:
        return v4;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        sub_14064c4e0(a1);
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
    if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
        sub_14064c4e0(a1);
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        sub_14064c4e0(a1);
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        sub_14064c4e0(a1);
        return 0;
    }
    v9 = ((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32;
    v10 = ((char *)(v9)) + 48;
    if (__builtin_expect(!!(*(uint8_t *)v10 != 2), 0)) {
        v11 = 0;
    } else {
        v11 = sub_140649620(*(uint32_u *)(((char *)(v9)) + 156));
    }
    v12 = (uint8_t)a2 != 0;
    if (v12 || ((uint8_t)v11 | (*(uint32_u *)&g_14abbef40 - a1->f0x154_32 > 250)) != 0) {
        v13 = ((char *)((void *)a1)) + 4;
        v14 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v13)));
        sub_144fe3470(&local_98, ((struct s_1400016d0_33 *)(v9)), 0);
        if (!v12) {
            v15 = local_98;
            v16 = (int32_t)v14 < 1;
            v17 = v_fmul32x4(v15, v15);
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) && (v16 & a1->f0x136_8) == 0) {
                if (__builtin_expect(!!(v16 || *(uint8_t *)v10 != 2), 0)) {
                    return 0;
                }
                v18 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(((char *)(v9)) + 156))));
                if (v18 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_144dd09e0(((void *)(v18 + 128)), 3) == 0) {
                    return 0;
                }
                v19 = a1->f0x11c_16;
                v20 = (v19 > 2 ? (int32_t)v19 : 2) - 2;
                local_88 = *(uint128_t *)(((char *)(v9)) + 112);
                sub_144dc3790(&local_88, local_58);
                if ((uint8_t)sub_140073030(((struct s_14000e2a0_36 *)(v13)), ((struct s_1400044d0_16 *)(local_58)), 1.0f, 5.0f, v20, (int32_t)v19) != 0) {
                    return 0;
                }
                sub_14064c4e0(a1);
                return 0;
            }
        }
        sub_140649600(((struct s_14020bbd0_32 *)(local_44)));
        sub_140649800(a1->f0x0_32, ((struct s_140649800_1 *)(local_44)));
        *(uint8_t *)&local_44[9] = a1->f0x134_8 ^ 1;
        v21 = sub_14064a150(a1, ((struct s_14064a150_1 *)(local_44)));
        if (!v1) {
            *(uint8_t *)a3 = v21;
        }
        if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
            v22 = sub_140649940(a1);
            if (__builtin_expect(!!((int32_t)v22 < 0), 1)) {
                sub_14064c4e0(a1);
                return 0;
            }
            v23 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v13)));
            if (v23 < 3) {
                return 0;
            }
            if ((uint32_t)v22 < (uint32_t)(v23 - 1) >> 1) {
                return 0;
            }
            v24 = (struct s_1406492d0_33 *)sub_144eb7050(v13, (uint32_t)v22);
            v25 = (struct s_1406492d0_34 *)sub_144eb7050(v13, (uint32_t)v22 - 1);
            if (__builtin_expect(!!(v24 == NULL || v25 == NULL), 0)) {
                sub_14064c4e0(a1);
                return 0;
            }
            if ((v24->f0xc_32 & 0x80000010) == 16 || (v25->f0xc_32 & 0x80000010) == 16) {
                return 0;
            }
            if ((uint32_t)v22 >= 5) {
                sub_14509b330(((struct s_14000e2a0_36 *)(v13)), (uint32_t)v22 - 4);
            }
            local_68 = 0;
            local_78 = 0;
            sub_14064d710(a1, &local_78, &local_68);
            if ((int16_t)a1->f0x11c_16 < 0) {
                sub_14064c4e0(a1);
                return 0;
            }
            if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v13))) < 3) goto L_b30;
        }
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)v10 != 3) {
            return v4;
        }
        v26 = *(uint32_u *)(((char *)(v9)) + 156);
        if ((uint8_t)sub_144ed25d0(v26) == 0) {
            return v4;
        }
        sub_1439ad660(((struct s_1439ad660_0 *)(sub_140309110(v26))), v13);
        goto L_b21;
    }
    if (a1->f0x134_8 == 1) {
        if ((int32_t)sub_140649940(a1) > -1) goto L_b20;
        sub_14064c4e0(a1);
    }
    return 0;
}

struct s_140649600_0 *sub_140649600(struct s_140649600_0 *a1)
{
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    return a1;
}

int32_t sub_140649620(uint32_t a1)
{
    struct s_140649660_0 *v1;
    uint32_t v2;
    struct s_140649620_32 *v3;

    v1 = (struct s_140649660_0 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140649620_32 *)sub_140649660(v1, 0);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v2 = (int32_t)v3->f0x244_32 > 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void *sub_140649660(struct s_140649660_0 *a1, uint8_t a2)
{
    struct s_140649660_32 *v1;
    struct s_14064a080_1 *v2;
    int32_t v3;
    void *v4, *v5, *v9, *v11, *v13;
    uint32_t v6, v7, v8, v10, v14, v15, v16, v17, v18, v20, v21;
    uint8_t v12;
    struct s_140649660_33 *v19;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492dcda8));
    v2 = (struct s_14064a080_1 *)sub_1406497b0(a1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v1->f0xc_32;
    if (__builtin_expect(!!(v3 < 1), 1)) {
        return NULL;
    }
    if (a2 != 0) {
        v5 = (void *)v1->f0x28_64;
        v4 = (void *)v1->f0x0_64;
        v6 = v1->f0x30_32;
        v7 = 0;
        for (;;) {
            v8 = v7 & 0x1ffff;
            if ((((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & v6) != 0) | (v4 == NULL)) != 0) goto continue_b5;
            v9 = ((char *)(v4)) + v8 * v1->f0x8_32;
            if ((uint8_t)sub_14064a080(*(uint32_u *)(((char *)(v9)) + 6624), v2) != 0) {
                return v9;
            }
        continue_b5:
            v10 = v7 + 1;
            if ((uint32_t)v3 == v10) {
                return NULL;
            }
            v7 = v10;
        }
    }
    v11 = (void *)v1->f0x0_64;
    if (v11 == NULL) {
        return NULL;
    }
    v12 = a1->f0x30_8;
    v13 = (void *)v1->f0x28_64;
    v14 = v1->f0x30_32;
    v15 = v1->f0x8_32;
    v16 = ((uint32_t)v12 & 0x1f) << 17;
    v17 = 0;
    do {
        v18 = v17 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v13)) + ((uint64_t)v18 << 2)) & v14) != 0) goto continue_14064971f;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v9 = ((char *)(v11)) + v18 * v15;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v9)) + 6624) == (v20 | v16 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000))), 1)) {
            return v9;
        }
    continue_14064971f:
        v21 = v17 + 1;
        v17 = v21;
    } while ((uint32_t)v3 != v17);
    return NULL;
}

void *sub_1406497b0(struct s_1406497b0_0 *a1)
{
    uint8_t v1;
    struct s_1406497b0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            a1 = NULL;
            return (void *)a1;
        }
    } else {
        v2 = (struct s_1406497b0_0 *)sub_144dd7510(a1->f0x9c_32);
        a1 = v2 != NULL ? v2 : a1;
    }
    if (a1->f0x30_8 != 2) {
        return (void *)a1;
    }
    v3 = ((uint64_t)(sub_144e4f2a0(a1->f0x9c_32)));
    a1 = (struct s_1406497b0_0 *)(v3 != 0 ? v3 : (uint64_t)a1);
    return (void *)a1;
}

void sub_140649800(uint32_t a1, struct s_140649800_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    struct s_140649800_33 *v2;
    struct s_140649800_32 *v3;
    uint8_t v6;
    uint64_t v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (struct s_140649800_33 *)((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 2), 0)) {
        v6 = 0;
        v7 = 0;
        v8 = 0x3f000000;
    } else {
        v6 = (uint8_t)sub_144eb36c0(v2->f0x9c_32, 0);
        v7 = sub_1406498c0(v2);
        v8 = 0x40a00000;
    }
    a2->f0xa_8 = v6;
    a2->f0xb_8 = v7;
    a2->f0x0_32 = v8;
    a2->f0x4_32 = v8;
    a2->f0x8_8 = 0;
    return;
}

int8_t sub_1406498c0(struct s_1406498c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1406498c0_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_140649910(v1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return 1;
    }
    v3 = (struct s_1406498c0_32 *)sub_144fe39f0(v1);
    if (v3 != NULL) {
        v4 = sub_144eb7510(((struct class_146628a10 *)(v3->f0x78_64)), 497);
        return v4 != 0;
    }
    return 0;
}

uint64_t sub_140649910(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144eb3750(a1);
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_140bde810(((void *)(v1)))));
}

int32_t sub_140649940(struct s_140649940_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v10;
    struct s_140649940_32 *v2;
    uint64_t v7;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a1->f0x0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = v5 >> 17;
    ((void * (*)(FD_ANYARGS))sub_144eb3fe0)((((v1 >> 22) ^ (v6 & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0, local_48, local_28, (uint8_t)v6);
    local_4c = 0xffffffff;
    v7 = sub_140ce5ac0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), local_48, local_38, &local_4c, ((uint64_t)(&local_50)), 0, 34, 0x7f7fffff);
    v8 = local_4c;
    if ((uint8_t)v7 == 0) {
        v9 = v8;
    } else {
        v10 = v8 - -(int32_t)(0.0f != as_f32(local_50));
        a1->f0x11c_16 = v10;
        v9 = v10;
    }
    return v9;
}

void sub_140649a20(struct class_1466b7fc0 *a1)
{
    struct s_140649a20_33 *v1;
    struct s_140649a20_34 *v2;
    uint8_t v3, v23, v25;
    uint32_t v4, v8, v10, v12, v13, v14, v17, v21, v29, v30;
    uint128_t v5, v6, v16, v28;
    uint32_t v7;
    struct s_140649a20_35 *v9;
    uint64_t v11, v18, v27;
    struct s_140649a20_36 *v15;
    struct s_140649a20_37 *v19;
    uint16_t v20;
    bool v22;
    void *v24, *v26;
    uint8_t local_140[8];
    uint128_t local_138;
    uint8_t local_128[62];
    uint8_t local_d8[116];

    v1 = (struct s_140649a20_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = (struct s_140649a20_34 *)sub_144e24670(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (v2->f0x16_8 & 4) >> 2;
        }
    }
    v4 = a1->f0x458_32;
    v5 = a1->f0x694_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v4 - a1->f0x628_32;
    v8 = a1->f0x610_32 + v4;
    if (v7 >= 1) {
        sub_140649dc0(a1, (uint32_t)v7);
    }
    if (__builtin_expect(!!(v4 <= a1->f0x5d0_32), 1)) {
        return;
    }
    a1->f0x5d0_32 = a1->f0x640_32 + v4;
    *(uint32_u *)local_140 = v4;
    v9 = (struct s_140649a20_35 *)a1->f0x450_64;
    if (((v4 < v8) & (v4 < (uint32_t)sub_1404e8550(v9->f0x8_16) - 2)) != 1) {
        return;
    }
    v10 = v4;
    for (;;) {
        v11 = v9->f0x0_64 + (uint64_t)v10 * 80;
        if (__builtin_expect(!!((*(uint8_t *)(v11 + 47) & 0x10) != 0), 0)) {
            if ((((v2 == NULL) | v3) & 1) == 0) {
                v12 = v2->f0x14_32;
                v3 = 1;
                if (__builtin_expect(!!(!((v12 >> 18) & 1)), 0)) {
                    v2->f0x14_32 = v12 | 0x40000;
                    if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                        ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 50);
                    }
                }
            }
            v13 = a1->f0x598_32;
            if (v13 != 0) {
                v14 = *(uint32_u *)local_140;
                v15 = ((struct s_140649a20_36 *)(*(ptr_u *)(a1->f0x590_64 + ((uint64_t)(v14 % v13) << 3))));
                for (; v15 != NULL; v15 = ((struct s_140649a20_36 *)(v15->f0x8_64))) {
                    if (v14 == v15->f0x0_32) goto L_b22;
                }
            }
            local_138 = *(uint128_t *)v11;
            v16 = a1->f0x698_32;
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_d8)), &local_138, v16);
            *(uint32_u *)&local_d8[88] = 2047;
            if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_d8))) != 0) {
                v17 = *(uint32_u *)&local_d8[112];
                v18 = (uint64_t)v17 & 0xffff;
                if (v18 != 0xffff && (uint32_t)v18 <= 4799) {
                    v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v18 << 3) + 3120)));
                    if (v19 != NULL) {
                        v20 = v19->f0x8_16;
                        v21 = v17 >> 16;
                        v22 = v20 != 0;
                        v23 = v19->f0x48_16 != 0;
                        if (v21 < v20 && (v22 | v23) != 0) {
                            v24 = (void *)v19->f0x0_64;
                            if (v24 != NULL) {
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                    v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint32_u *)&local_140[4] = a1->f0x5f8_32;
                                    if (v25 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint32_u *)&local_140[4] = a1->f0x5f8_32;
                                }
                                v26 = ((char *)(v24)) + (uint64_t)v21 * 52;
                                if ((*(uint32_u *)(((char *)(v26)) + 48) & *(uint32_u *)&local_140[4]) == 0) {
                                    v27 = ((uint64_t)(sub_1449c62e0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1424)), local_140)));
                                    *(uint32_u *)v27 = *(uint32_u *)(((char *)(v26)) + 20);
                                    sub_1411538f0(((struct s_141153750_0 *)(local_128)));
                                    v28 = *(uint128_u *)v26;
                                    *(uint128_t *)&local_128[16] = v_fsub32x4(v28, v6);
                                    *(uint128_t *)&local_128[32] = v_fadd32x4(v28, v6);
                                    *(uint32_u *)&local_128[56] = a1->f0x5f8_32;
                                    *(uint8_t *)&local_128[61] = a1->f0x688_8;
                                    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_128)));
                                    sub_141153750(((struct s_141153750_0 *)(local_128)));
                                }
                            }
                        }
                    }
                }
            }
        } else if (((~v3 | (v2 == NULL)) & 1) == 0) {
            v29 = v2->f0x14_32;
            v3 = 1;
            if ((v29 >> 18) & 1) {
                v2->f0x14_32 = v29 & 0xfffbffff;
                if (__builtin_expect(!!((v2->f0x30_64 | v2->f0x20_64) != 0), 0)) {
                    ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 50);
                }
            }
        }
    L_b22:
        v30 = *(uint32_u *)local_140 + a1->f0x658_32;
        *(uint32_u *)local_140 = v30;
        v9 = (struct s_140649a20_35 *)a1->f0x450_64;
        if (((v30 < (uint32_t)sub_1404e8550(v9->f0x8_16) - 2) & (v30 < v8)) == 0) break;
        v10 = v30;
    }
    return;
}

void sub_140649dc0(struct class_1466b7fc0 *a1, uint64_t a2)
{
    int32_t v1, v9, v24;
    uint128_t v2, v3, v23;
    void *v4, *v10, *v25;
    uint64_t v5, v12, v16, v22, v27, v28;
    struct s_140649dc0_32 *v6;
    uint32_t v7, v8, v11, v13, v15, v19;
    struct s_140649dc0_33 *v14;
    struct s_140649dc0_34 *v17;
    uint16_t v18;
    uint8_t v20, v21;
    int64_t v26;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[62];

    v1 = a1->f0x598_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = a1->f0x694_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a1->f0x590_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140649dc0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint32_t)v1 == v5) {
            return;
        }
        a2 = (uint32_t)a2;
    }
    v7 = (uint32_t)a2 - 1;
    *(uint64_u *)local_b0 = 0;
    v8 = 0;
    v9 = v1;
    v10 = NULL;
    do {
        v11 = v6->f0x0_32;
        if (__builtin_expect(!!(v7 >= v11), 0)) {
            local_b8 = v8;
            if (v8 != *(uint32_u *)local_b0) {
                local_c0 = (uint64_t)v10;
            } else {
                v12 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                *(uint64_u *)local_b0 = v12;
                local_c0 = sub_144d9c140(4, v12 << 2);
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    memcpy(((void *)(local_c0)), v10, local_b8 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            }
            v8 = v8 + 1;
            *(uint32_u *)(local_c0 + (local_b8 << 2)) = v11;
            v13 = a1->f0x598_32;
            if (v13 == 0) {
                v9 = 0;
            } else {
                v14 = ((struct s_140649dc0_33 *)(*(ptr_u *)(a1->f0x590_64 + ((uint64_t)(v11 % v13) << 3))));
                for (;;) {
                    if (__builtin_expect(!!(v14 == NULL), 1)) {
                        v9 = v13;
                        break;
                    }
                    if (v11 != v14->f0x0_32) goto continue_140649edf;
                    v15 = v14->f0x4_32;
                    v16 = (uint64_t)v15 & 0xffff;
                    if (v16 == 0xffff || (uint32_t)v16 > 4799) {
                        v9 = v13;
                        break;
                    }
                    v17 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v16 << 3) + 3120)));
                    if (v17 == NULL) {
                        v9 = v13;
                        break;
                    }
                    v18 = v17->f0x8_16;
                    v19 = v15 >> 16;
                    v20 = v18 != 0;
                    v21 = v17->f0x48_16 != 0;
                    if (v19 >= v18) {
                        v9 = v13;
                        break;
                    }
                    if ((v20 | v21) == 0) {
                        v9 = v13;
                        break;
                    }
                    v22 = v17->f0x0_64;
                    if (v22 == 0) {
                        v9 = v13;
                        break;
                    }
                    local_b8 = (uint64_t)v19 * 52;
                    sub_1411538f0(((struct s_141153750_0 *)(local_a8)));
                    v23 = *(uint128_u *)(v22 + local_b8);
                    *(uint128_t *)&local_a8[16] = v_fsub32x4(v23, v3);
                    *(uint128_t *)&local_a8[32] = v_fadd32x4(v23, v3);
                    *(uint8_t *)&local_a8[53] = 1;
                    *(uint32_u *)&local_a8[56] = a1->f0x5f8_32;
                    *(uint8_t *)&local_a8[61] = a1->f0x688_8;
                    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_a8)));
                    sub_141153750(((struct s_141153750_0 *)(local_a8)));
                    v9 = a1->f0x598_32;
                    break;
                continue_140649edf:
                    v14 = (struct s_140649dc0_33 *)v14->f0x8_64;
                }
            }
            v10 = (void *)local_c0;
        }
        v6 = (struct s_140649dc0_32 *)v6->f0x8_64;
        if (v6 != NULL) continue;
        v24 = v5 + 1;
        if (v24 >= v9) continue;
        v25 = (void *)a1->f0x590_64;
        v26 = (int64_t)v24 + 1;
        for (;;) {
            v6 = ((struct s_140649dc0_32 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
            if (v6 != NULL) break;
            if (v26 < v9) {
                v26 = v26 + 1;
            } else {
                break;
            }
        }
        v5 = v26 - 1;
    } while (v6 != NULL);
    if (v8 != 0) {
        v27 = (uint64_t)v8 << 2;
        v28 = 0;
        do {
            sub_1440b7e50(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1424)), *(uint32_u *)(((char *)(v10)) + v28));
            v28 = v28 + 4;
        } while (v27 != v28);
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    return;
}

int8_t sub_14064a080(uint32_t a1, struct s_14064a080_1 *a2)
{
    uint8_t v1;
    struct s_14064a080_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14064a080_33 *v5;
    void *v8;
    uint64_t v9;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (((((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000)) != a1) {
        v4 = a1 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        if (((v6 >> 17) & 0x3ff) != a1 >> 22) {
            return 0;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = ((uint64_t)(sub_1406497b0(((struct s_1400016d0_33 *)(((char *)(v8)) + v4 * v5->f0x8_32)))));
        return v9 == (uint64_t)a2;
    }
    return 1;
}

int32_t sub_14064a150(struct s_14064a150_0 *a1, struct s_14064a150_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v5, v6, v17, v19, v32, v36, v47, v49, v59, v65, v67, v84, v95, v96, v99, v102, v131,
        v136, v141, v144, v147, v151, v154, v157, v161, v174, v176, v189, v193;
    uint64_t v2, v14, v18, v23, v24, v28, v37, v38, v48, v50, v52, v53, v54, v58, v60, v62, v64, v76,
        v78, v82, v106, v107, v108, v119, v138, v143, v145, v146, v152, v156, v158, v159, v160, v163,
        v165, v170, v175, v179, v187;
    struct s_14064a150_33 *v3, *v9;
    struct s_14064a150_32 *v4;
    uint8_t v7, v8, v10, v11, v12, v15, v21, v22, v55, v57, v68, v77, v80, v97, v120, v177;
    bool v13;
    uint128_t v16, v30, v31, v33, v34, v35, v39, v40, v41, v42, v69, v70, v71, v72, v73, v74, v79, v81,
        v85, v87, v88, v89, v90, v91, v92, v93, v94, v100, v111, v112, v113, v114, v115, v116, v117, v118,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v164, v166, v167, v168, v169, v171, v180,
        v181, v182, v183;
    struct s_145352dc0_0 *v20;
    struct s_14064a150_34 *v25;
    struct s_14064a150_35 *v26;
    struct s_14064a150_36 *v27;
    int16_t v29;
    float v43, v44, v110;
    struct s_14064a150_37 *v45;
    struct s_14064a150_38 *v46;
    struct s_14064a150_39 *v51;
    struct s_14064a150_47 *v56;
    void *v61, *v75, *v101, *v103, *v104, *v105, *v137, *v140, *v142, *v149, *v153, *v155, *v172, *v173;
    int32_t v63, v98, v121, v134, v139, v148, v184, v186, v190, v191, v192;
    struct s_14064a150_40 *v66;
    struct s_14064a150_41 *v83;
    struct s_14064a150_45 *v86;
    int8_t v109;
    struct s_14064a150_42 *v132;
    struct s_14064a150_49 *v133;
    struct s_14064a150_50 *v135;
    struct s_14064a150_43 *v150;
    struct s_14064a150_64 *v162;
    struct s_14064a150_59 *v178;
    struct s_14064a150_63 *v185;
    uint16_t v188;
    uint8_t local_379;
    uint64_t local_378;
    uint8_t local_370[8];
    uint8_t local_364[4];
    uint8_t local_360[8];
    uint64_t local_358;
    uint8_t local_350[8];
    uint8_t local_348[8];
    uint64_t local_340;
    uint64_t local_338;
    uint8_t local_330[8];
    uint8_t local_328[8];
    uint64_t local_320;
    uint8_t local_318[16];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_17c[190];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14064a150_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x136_8;
    v8 = a2->f0x9_8;
    v9 = v3->f0x30_8 == 2 ? v3 : NULL;
    a1->f0x136_8 = (uint8_t)sub_14064b660(v1);
    v10 = a1->f0x13a_8;
    v11 = (uint8_t)sub_14064b5c0(v1, a1->f0x158_32);
    a1->f0x13a_8 = v11;
    v12 = a1->f0x135_8;
    v13 = v10 == v11;
    v14 = sub_14064b410(v9);
    v15 = a1->f0x136_8;
    v16 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v17 = v15 != v7 ? 1 : ((((v12 == (uint8_t)v14) | v15) & v13) == 0 ? 1 : (uint32_t)v8);
    if (v9 == NULL) {
        v18 = (rbp & 0xffffffffffffff00) | a1->f0x138_8;
    } else {
        v19 = v9->f0x9c_32;
        v20 = (struct s_145352dc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(v19, 1);
        if (a2->f0xa_8 == 1) {
            v21 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140649620)(v19, 1);
        } else {
            v21 = 0;
        }
        if (__builtin_expect(!!(v21 != 0 || a2->f0xb_8 != 0), 1)) {
            v22 = 0;
        } else if (v20 == NULL) {
            v22 = 1;
        } else {
            v23 = sub_145352dc0(v20);
            v22 = (uint8_t)v23 ^ 1;
        }
        a1->f0x139_8 = v22;
        v24 = sub_144fe3840(v9, 0);
        v18 = (uint32_t)v24;
        if ((uint8_t)v24 != 0 && a1->f0x138_8 == 0) {
            local_208 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_208, &local_1d8);
            *(uint128_t *)(((char *)((void *)a1)) + 320) = local_1d8;
        }
        a1->f0x138_8 = v24;
        if (__builtin_expect(!!((uint8_t)v17 == 0), 1)) {
            v25 = (struct s_14064a150_34 *)sub_144eb3750(v9->f0x9c_32);
            if (v25 != NULL) {
                v26 = (struct s_14064a150_35 *)sub_144da6540(v25->f0x9c_32);
                if (v26 != NULL) {
                    v27 = (struct s_14064a150_36 *)v26->f0x10a0_64;
                    if (v27 != NULL && (v27->f0x27f4_8 & 2) != 0) {
                        v28 = 0;
                        return (v28 & 0xffffffffffffff00) | ((uint8_t)v28 & 1);
                    }
                }
            }
        }
    }
    v29 = a1->f0x11c_16;
    v30 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v29 > 0 ? v17 : (((uint8_t)v18 & 1) == 0 ? v17 : 1);
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v16);
    *(uint64_u *)local_360 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
    local_378 = (uint64_t)a2;
    if (__builtin_expect(!!((uint8_t)v32 != 0), 1)) {
        v28 = v32;
    } else if (a1->f0x136_8 == 0) {
        if (__builtin_expect(!!(a1->f0x13a_8 != 0), 1)) {
            v28 = v32;
        } else {
            v36 = *(uint32_u *)&g_14abbef40;
            if (v36 - a1->f0x150_32 < 1001) {
                v28 = v32;
            } else {
                a1->f0x150_32 = v36;
                if ((int32_t)((uint32_t)*(uint64_u *)local_360 - 2) >= v29) {
                    v37 = sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)v29);
                    v38 = sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)((int32_t)v29 + 1));
                    if (__builtin_expect(!!(v37 != 0 && v38 != 0), 1)) {
                        v39 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)v38, *(uint128_u *)v37), v35), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                            if (__builtin_expect(!!(a1->f0x138_8 != 1), 1)) {
                                v28 = (v18 & 0xffffffffffffff00) | 1;
                                a2 = (struct s_14064a150_1 *)local_378;
                                goto L_b19;
                            }
                            local_218 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                            sub_144dc3790(&local_218, &local_1d8);
                            v41 = v_fsub32x4(local_1d8, *(uint128_u *)(((char *)((void *)a1)) + 320));
                            v42 = v_fmul32x4(v41, v41);
                            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                            v44 = as_f32(rsqrtss(as_u32(v43)));
                            v28 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32))) > 2.0f) ? v32 : 1;
                            a2 = (struct s_14064a150_1 *)local_378;
                            goto L_b19;
                        }
                    }
                }
                a2 = (struct s_14064a150_1 *)local_378;
                v28 = v32;
            }
        }
    } else {
        v28 = v32;
    }
L_b19:
    if (v29 >= 1) {
        if ((uint8_t)v28 == 0) {
            v45 = (struct s_14064a150_37 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
            v46 = (struct s_14064a150_38 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
            if (__builtin_expect(!!(v45 != NULL && v46 != NULL), 1)) {
                if (v45->f0x2c_8 > 2 && v46->f0x2c_8 >= 3 && a1->f0x136_8 != 0) {
                    a2 = (struct s_14064a150_1 *)local_378;
                    goto L_b26;
                }
            }
            v47 = (v29 > 2 ? (int32_t)v29 : 2) - 2;
            local_228 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_228, local_1e8);
            if ((uint8_t)sub_140073030(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), ((struct s_1400044d0_16 *)(local_1e8)), 1.0f, 5.0f, v47, (int32_t)v29) == 0) {
                sub_14116eb70(((struct s_14116eb70_0 *)(&local_1d8)));
                sub_14064c5b0(a1->f0x0_32, ((struct s_14064c5b0_1 *)(&local_1d8)));
                v48 = sub_14116eaf0(((struct s_14116ec10_1 *)(&local_1d8)));
                v49 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v48 == 0) {
                    a2 = (struct s_14064a150_1 *)local_378;
                } else {
                    a2 = (struct s_14064a150_1 *)local_378;
                    if (!(0.0f > *(float_u *)&local_17c[16])) {
                        v49 = (uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), local_17c, 0, 0) != 0 ? (uint32_t)(uint8_t)v28 : 1;
                    }
                }
                v28 = v49;
            } else {
                a2 = (struct s_14064a150_1 *)local_378;
            }
        }
    L_b26:
        if ((uint8_t)v28 == 0) {
            if (a1->f0x137_8 == 0) {
                v50 = sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)v29);
                v51 = (struct s_14064a150_39 *)sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)((int32_t)v29 - 1));
                if (__builtin_expect(!!(v50 != 0 && v51 != NULL), 1)) {
                    local_238 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_238, &local_1d8);
                    v52 = sub_14064b3b0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), (uint32_t)v29, ((uint64_t)(&local_1d8)));
                    v53 = (int16_t)a1->f0x11c_16;
                    v54 = v53 << 3;
                    if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)a1)) + v54 + 4) == 0xffff), 0)) {
                        v55 = 0;
                    } else {
                        v55 = *(uint8_t *)(((char *)((void *)a1)) + 4 + v54 + 6);
                    }
                    if (__builtin_expect(!!((uint8_t)v52 != v55), 0)) {
                        v56 = (struct s_14064a150_47 *)local_378;
                        v56->f0xc_32 = v51->f0x14_32;
                        v56->f0x10_32 = *(uint32_u *)(((char *)((void *)a1)) + 4 + ((int64_t)v29 << 3));
                        v28 = (v28 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            a2 = (struct s_14064a150_1 *)local_378;
        }
        if ((uint8_t)v28 == 0 && a1->f0x136_8 == 0 && a1->f0x13a_8 == 0) {
            v57 = a1->f0x135_8;
            local_340 = v29;
            if (v57 == 1) {
                if (v29 == 1) {
                    a2 = (struct s_14064a150_1 *)local_378;
                    goto L_b36;
                }
                v58 = sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)((int32_t)v29 - 1));
                *(uint64_u *)local_370 = v58;
                if (v58 == 0) {
                    a2 = (struct s_14064a150_1 *)local_378;
                    goto L_b36;
                }
                if (*(uint8_t *)(*(uint64_u *)local_370 + 44) < 3) {
                    a2 = (struct s_14064a150_1 *)local_378;
                    goto L_b36;
                }
                v59 = (int32_t)v29 - 2;
                *(uint64_u *)local_330 = v59;
                v60 = sub_144eb7050(((char *)((void *)a1)) + 4, v59);
                v61 = (void *)sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)v29);
                a2 = (struct s_14064a150_1 *)local_378;
                v62 = v60;
            } else {
                if (v29 == 1) goto L_b36;
                v63 = (uint32_t)*(uint64_u *)local_360 - 2;
                *(uint64_u *)local_360 = (uint32_t)v63;
                if (v63 < v29) goto L_b36;
                *(uint32_u *)local_370 = (int32_t)v29 + 2;
                v64 = (uint32_t)v29;
                for (;;) {
                    v65 = v64 - 1;
                    v66 = (struct s_14064a150_40 *)sub_144eb7050(((char *)((void *)a1)) + 4, v65);
                    if (v66 != NULL && v66->f0x2c_8 > 2) {
                        *(ptr_u *)local_370 = v66;
                        v61 = (void *)sub_144eb7050(((char *)((void *)a1)) + 4, v65 + 1);
                        v67 = v65 - 1;
                        *(uint64_u *)local_330 = v67;
                        v60 = sub_144eb7050(((char *)((void *)a1)) + 4, v67);
                        v62 = v67;
                        break;
                    }
                    if ((int32_t)v65 >= *(int32_u *)local_370) goto L_b36;
                    if ((int32_t)v64 >= *(int32_u *)local_360) goto L_b36;
                    v64 = (uint32_t)(v64 + 1);
                }
            }
            if (v60 != 0 && v61 != NULL) {
                v68 = a2->f0xa_8;
                local_358 = v60;
                if (__builtin_expect(!!(v68 != 0 || a2->f0xb_8 == 1), 0)) {
                    sub_14064c700(&local_1d8, v3);
                    v62 = (uint64_t)&local_1d8;
                    v69 = local_1d8;
                } else {
                    v70 = v_shuffle32x4(v35, 0, 0, 1, 6, 3);
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = rsqrtps(v73);
                    v69 = v_fcmp_olt32x4(0, v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
                }
                v75 = ((char *)((void *)v3)) + 112;
                v76 = *(uint64_u *)local_330;
                v77 = ((int32_t)(v76 + 3) <= v29) | ((int32_t)v76 >= v29);
                v78 = (v62 & 0xffffffffffffff00) | v77;
                local_248 = *(uint128_t *)v75;
                sub_144dc3790(&local_248, &local_1d8);
                local_379 = v77;
                *(ptr_u *)local_360 = v61;
                if (__builtin_expect(!!(v77 == 0), 0)) {
                    if (__builtin_expect(!!(a2->f0xb_8 != 1), 0)) {
                        v79 = local_1d8;
                        v80 = a2->f0xa_8;
                        v78 = (v62 & 0xffffffffffffff00) | v80;
                        local_268 = v69;
                        local_258 = v79;
                        v81 = ((uint128_t (*)(FD_ANYARGS))sub_14064ca90)(v61, *(uint64_u *)local_370, &local_258, (uint32_t)v78, &local_268, 0,   &v82);
                        if (v80 != 1) {
                            a2 = (struct s_14064a150_1 *)local_378;
                            v61 = *(ptr_u *)local_360;
                            if (!(0.2588f > as_f32((uint32_t)v81))) {
                                v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                                goto L_b80;
                            }
                            goto L_b92;
                        }
                        v61 = *(ptr_u *)local_360;
                        a2 = (struct s_14064a150_1 *)local_378;
                    } else {
                        v79 = local_1d8;
                        local_288 = v69;
                        local_278 = v79;
                        v81 = sub_14064ca90(v61, *(uint64_u *)local_370, &local_278, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_288)), 0);
                    }
                    if (0.9659f > as_f32((uint32_t)v81)) {
                        v84 = (v78 & 0xffffffffffffff00) | 1;
                        local_2a8 = v69;
                        local_298 = v79;
                        v85 = ((uint128_t (*)(FD_ANYARGS))sub_14064ca90)(v61, *(uint64_u *)local_370, &local_298, (__clobbered_r9 & 0xffffffffffffff00) | 1, &local_2a8, 1,   &v82);
                        v86 = (struct s_14064a150_45 *)local_358;
                        goto L_b93;
                    }
                    v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                    goto L_b80;
                }
                v79 = local_1d8;
                local_2c8 = v69;
                local_2b8 = v79;
                ((uint128_t (*)(FD_ANYARGS))sub_14064ca90)(v61, *(uint64_u *)local_370, &local_2b8, 0, &local_2c8, 0,   &v82);
            L_b92:
                v86 = (struct s_14064a150_45 *)local_358;
                v87 = v_fsub32x4(*(uint128_u *)v61, *(uint128_u *)v86);
                v88 = v_shuffle32x4(v87, 0, 0, 1, 6, 3);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = rsqrtps(v91);
                v93 = v_fmul32x4(v_fcmp_olt32x4(0, v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v87), v69);
                v85 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v84 = 0;
            L_b93:
                v94 = (uint32_t)v85;
                if (v3->f0x30_8 != 2) {
                    v95 = 0;
                    v96 = 0;
                } else {
                    v97 = v3->f0xfa_8;
                    v95 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v97 == 8);
                    v96 = (__clobbered_r11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(((v82 & 0xffffffffffffff00) | v97) - 12) < 3);
                }
                v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                *(uint32_u *)local_364 = v84;
                if (v83->f0x2c_8 != 0) {
                    v98 = *(uint64_u *)local_330;
                    *(uint32_u *)local_350 = v95;
                    *(uint32_u *)local_348 = v96;
                    local_338 = v98;
                    *(uint32_u *)local_328 = v98 + 1;
                    v99 = 0;
                    v100 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                    do {
                        v101 = *(ptr_u *)&g_14a9e88c0;
                        v102 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v101)) + ((uint64_t)v83->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v83->f0x26_16 + v99) << 5) + 4);
                        v103 = *(ptr_u *)(((char *)(v101)) + ((uint64_t)(uint16_t)v102 << 3) + 3120);
                        if (v103 == NULL) goto continue_b111;
                        v104 = *(ptr_u *)v103;
                        v105 = ((char *)(v104)) + (uint64_t)(v102 >> 16) * 52;
                        if ((uint64_t)v105 == *(uint64_u *)local_360 || v104 == NULL || v105 == v86 || ((uint8_t)v96 == 0 && *(uint8_t *)(((char *)(v105)) + 43) == 11)) goto continue_b111;
                        v106 = local_338;
                        if ((uint8_t)v95 == 0 && *(uint8_t *)(((char *)(v105)) + 43) == 12) goto continue_b111;
                        if (local_379 == 0) {
                            v107 = sub_1456ceae0(a1->f0x139_8, v83, ((struct s_14006a390_1 *)(v105)));
                        } else {
                            v108 = (uint64_t)&a1->f0x4_16 + (v106 << 3);
                            if (*(uint16_u *)v108 == 0xffff) {
                                v109 = 0;
                            } else {
                                v109 = *(uint8_t *)(v108 + 6);
                            }
                            v107 = sub_14064e490(a1->f0x139_8, v86, v83, ((struct s_14006a390_1 *)(v105)), (int32_t)v109);
                        }
                        if (__builtin_expect(!!((uint8_t)v107 != 0), 0)) {
                            local_308 = v69;
                            local_2f8 = v79;
                            v110 = as_f32((uint32_t)sub_14064ca90(v105, *(uint64_u *)local_370, &local_2f8, *(uint32_u *)local_364, ((uint64_t)(&local_308)), 1));
                            if (!(0.0f > v110)) {
                                v86 = (struct s_14064a150_45 *)local_358;
                                v95 = *(uint32_u *)local_350;
                                v96 = *(uint32_u *)local_348;
                                if (*(uint8_t *)local_364 == 0) {
                                    v111 = v_fsub32x4(*(uint128_u *)v105, *(uint128_u *)v86);
                                    v112 = v_shuffle32x4(v111, 0, 0, 1, 6, 3);
                                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                    v116 = rsqrtps(v115);
                                    v117 = v_fmul32x4(v_fcmp_olt32x4(0, v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v111), v69);
                                    v110 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                                }
                                v118 = v_shuffle32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v110), 0, 0, 0, 0);
                                v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                                if ((v_fcmp_uge32x4(v100, v118) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b111;
                                if (local_379 != 0) {
                                    v119 = local_340;
                                    a2->f0xc_32 = *(uint32_u *)(((char *)((void *)a1)) + 4 + (v119 << 3) - 8);
                                    a2->f0x10_32 = *(uint32_u *)(((char *)((void *)a1)) + 4 + ((uint64_t)(uint16_t)v119 << 3));
                                    v28 = (v28 & 0xffffffffffffff00) | 1;
                                    goto L_b36;
                                }
                                if (v86->f0x2b_8 > 4) {
                                    a2->f0x10_32 = *(uint32_u *)(((char *)(v105)) + 20);
                                } else if (*(uint8_t *)(((char *)(v105)) + 43) > 4) {
                                    v120 = *(uint8_t *)(*(uint64_u *)local_360 + 43);
                                    v121 = *(uint32_u *)local_328;
                                    if (v121 != v29) {
                                        if (v121 >= v29) {
                                            v118 = v100;
                                            goto L_b168;
                                        }
                                    } else {
                                        v122 = *(uint128_u *)v83;
                                        v123 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v105, v122), v_fsub32x4(v79, v122));
                                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > 0.0f)) {
                                            v118 = v100;
                                            goto L_b168;
                                        }
                                    }
                                    if (v120 < 5) {
                                        v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                                        sub_144eb5a60(((void *)(*(uint64_u *)&g_14a9e88c0)), local_318, v83, ((struct s_14006a390_1 *)(v105)));
                                        a2 = (struct s_14064a150_1 *)local_378;
                                        v86 = (struct s_14064a150_45 *)local_358;
                                        v95 = *(uint32_u *)local_350;
                                        v96 = *(uint32_u *)local_348;
                                        *(uint32_u *)&local_318[8] = 0;
                                        v124 = *(uint128_t *)local_318;
                                        v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
                                        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                                        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                                        v128 = rsqrtps(v127);
                                        v129 = v_fmul32x4(v_fcmp_olt32x4(0, v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v124), v69);
                                        v130 = (uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), v_shuffle32x4(v130, v130, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v118 = v100;
                                        } else {
                                            a2->f0x10_32 = *(uint32_u *)(((char *)(v105)) + 20);
                                        }
                                    } else {
                                        a2 = (struct s_14064a150_1 *)local_378;
                                        v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                                        v86 = (struct s_14064a150_45 *)local_358;
                                        v96 = *(uint32_u *)local_348;
                                        v95 = *(uint32_u *)local_350;
                                        a2->f0x10_32 = *(uint32_u *)(((char *)(v105)) + 20);
                                    }
                                } else {
                                    a2->f0x10_32 = *(uint32_u *)(((char *)(v105)) + 20);
                                }
                            L_b168:
                                if (__builtin_expect(!!(((uint8_t)v28 & 1) != 0 || a2->f0x10_16 == 0xffff), 0)) {
                                    v100 = v118;
                                    goto continue_b111;
                                }
                                a2->f0xc_32 = v83->f0x14_32;
                                v100 = v118;
                                v28 = (v28 & 0xffffffffffffff00) | 1;
                                goto continue_b111;
                            }
                        }
                        v83 = ((struct s_14006a390_1 *)(*(ptr_u *)local_370));
                        v86 = (struct s_14064a150_45 *)local_358;
                        v96 = *(uint32_u *)local_348;
                        v95 = *(uint32_u *)local_350;
                    continue_b111:
                        v131 = v99 + 1;
                        v99 = v131;
                    } while (v99 < v83->f0x2c_8);
                }
            L_b80:
                if (((uint8_t)v28 & 1) == 0) {
                    v132 = (struct s_14064a150_42 *)sub_144f4a800(v83->f0x14_32);
                    local_340 = (uint64_t)v132;
                    if (v132 == NULL) {
                        v133 = (struct s_14064a150_49 *)sub_14064e640(*(uint32_u *)(*(uint64_u *)local_370 + 20));
                        if (v133 == NULL) goto L_b36;
                        v134 = v133->f0xc_32;
                        v135 = (struct s_14064a150_50 *)local_358;
                        if (v134 < 1) goto L_b36;
                        v136 = v135->f0x14_32;
                        v137 = (void *)v133->f0x10_64;
                        local_338 = (uint64_t)v133;
                        v138 = 0;
                        v139 = 0;
                        do {
                            v140 = ((char *)(v137)) + v138 * 80;
                            if (*(uint32_u *)(((char *)(v140)) + 24) != v136) goto continue_b128;
                            v141 = *(uint32_u *)(((char *)(v140)) + 12);
                            if (v141 == 0) goto continue_b128;
                            v142 = *(ptr_u *)(((char *)(v140)) + 16);
                            v143 = (uint64_t)v141 * 176;
                            v144 = *(uint32_u *)(*(uint64_u *)local_360 + 20);
                            v145 = 0;
                            for (;;) {
                                v146 = v145 + 176;
                                v139 = v139 + (uint32_t)(*(uint32_u *)(((char *)(v142)) + v145 + 120) == v144);
                                if (v143 == v146) {
                                    a2 = (struct s_14064a150_1 *)local_378;
                                    break;
                                }
                                v145 = v146;
                            }
                        continue_b128:
                            v138 = v138 + 1;
                        } while (v138 != (uint64_t)v134);
                        v147 = v134;
                    } else {
                        v148 = v132->f0x4_32;
                        if (v148 < 1) goto L_b36;
                        v149 = ((char *)((void *)v132)) + 8;
                        v150 = (struct s_14064a150_43 *)local_358;
                        local_338 = 0;
                        v151 = v150->f0x14_32;
                        v152 = 0;
                        v139 = 0;
                        do {
                            v153 = ((char *)(v149)) + v152 * 80;
                            if (*(uint32_u *)(((char *)(v153)) + 24) != v151) goto continue_b85;
                            v154 = *(uint32_u *)(((char *)(v153)) + 12);
                            if (v154 == 0) goto continue_b85;
                            v155 = *(ptr_u *)(((char *)(v153)) + 16);
                            v156 = (uint64_t)v154 * 176;
                            v157 = *(uint32_u *)(*(uint64_u *)local_360 + 20);
                            v158 = 0;
                            for (;;) {
                                v159 = v158 + 176;
                                v139 = v139 + (uint32_t)(*(uint32_u *)(((char *)(v155)) + v158 + 120) == v157);
                                if (v156 == v159) {
                                    a2 = (struct s_14064a150_1 *)local_378;
                                    break;
                                }
                                v158 = v159;
                            }
                        continue_b85:
                            v152 = v152 + 1;
                        } while (v152 != (uint64_t)v148);
                        v147 = v148;
                    }
                    if (v139 >= 2) {
                        v160 = *(int32_u *)local_330;
                        if (*(uint16_u *)(((char *)((void *)a1)) + 4 + (v160 << 3) + 16) == 0xffff) {
                            *(uint32_u *)local_364 = 0;
                        } else {
                            *(uint32_u *)local_364 = *(int8_t *)(((char *)((void *)a1)) + 4 + ((v160 + 2) << 3) + 6);
                        }
                        v161 = *(uint32_u *)(*(uint64_u *)local_360 + 20);
                        if (local_340 == 0) {
                            v162 = (struct s_14064a150_64 *)local_338;
                            v163 = ((uint64_t)(sub_1456cf140(v162->f0x1c_32, ((struct s_14032f010_1 *)(v162->f0x20_64)), v161, *(uint32_u *)local_364)));
                        } else {
                            v163 = ((uint64_t)(sub_14526b440(((struct s_14018a690_0 *)(local_340)), v161, *(uint32_u *)local_364)));
                        }
                        if (__builtin_expect(!!(v163 == 0), 1)) {
                            a2 = (struct s_14064a150_1 *)local_378;
                        } else {
                            v164 = *(uint128_u *)(v163 + 4);
                            if (local_379 != 0) {
                                v165 = local_358;
                            } else {
                                local_2d8 = *(uint128_t *)v75;
                                sub_144dc3790(&local_2d8, local_318);
                                v165 = (uint64_t)local_318;
                            }
                            v166 = *(uint128_u *)v165;
                            *(uint64_u *)local_328 = local_340 + 8;
                            local_320 = v147;
                            v167 = v_fsub32x4(v164, v166);
                            v168 = v_fmul32x4(v167, v167);
                            v169 = (uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                            v170 = 0;
                            v171 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                            do {
                                if (local_340 != 0) {
                                    v172 = *(ptr_u *)local_328;
                                } else {
                                    v172 = *(ptr_u *)(local_338 + 16);
                                }
                                v173 = ((char *)(v172)) + v170 * 80;
                                if (*(uint32_u *)(((char *)(v173)) + 24) != *(uint32_u *)(local_358 + 20)) goto continue_b164;
                                v174 = *(uint32_u *)(((char *)(v173)) + 12);
                                if (v174 != 0) {
                                    *(uint64_u *)local_350 = *(uint64_u *)(((char *)(v173)) + 16);
                                    *(uint64_u *)local_348 = (uint64_t)v174 * 176;
                                    v175 = 0;
                                    do {
                                        v176 = *(uint32_u *)(*(uint64_u *)local_350 + v175 + 120);
                                        if (v176 == *(uint32_u *)(*(uint64_u *)local_360 + 20)) {
                                            v177 = *(uint8_t *)(*(uint64_u *)local_350 + v175 + 168);
                                            if (*(uint32_u *)local_364 != v177) {
                                                if (__builtin_expect(!!(local_340 == 0), 0)) {
                                                    v178 = (struct s_14064a150_59 *)local_338;
                                                    v179 = ((uint64_t)(sub_1456cf140(v178->f0x1c_32, ((struct s_14032f010_1 *)(v178->f0x20_64)), v176, v177)));
                                                } else {
                                                    v179 = ((uint64_t)(sub_14526b440(((struct s_14018a690_0 *)(local_340)), v176, v177)));
                                                }
                                                if (v179 != 0) {
                                                    v180 = v_fsub32x4(*(uint128_u *)(v179 + 4), v166);
                                                    v181 = v_fmul32x4(v180, v180);
                                                    v182 = (uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                                    v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                                                    if ((v_fcmp_uge32x4(v183, v171) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                        if (local_379 != 0) {
                                                            v184 = (int32_t)v29 - 1;
                                                            v185 = (struct s_14064a150_63 *)local_378;
                                                            v186 = *(uint64_u *)local_330;
                                                            v187 = (uint64_t)&a1->f0x4_16 + ((int64_t)(v186 < v184 ? v186 : v184) << 3);
                                                            v185->f0xc_32 = *(uint32_u *)v187;
                                                            v185->f0x10_32 = *(uint32_u *)(v187 + 8);
                                                            v28 = (v28 & 0xffffffffffffff00) | 1;
                                                            a2 = (struct s_14064a150_1 *)local_378;
                                                            goto L_b36;
                                                        }
                                                        *(uint32_u *)(local_378 + 16) = v176;
                                                        if ((uint16_t)v176 == 0xffff || ((uint8_t)v28 & 1) != 0) {
                                                            v171 = v183;
                                                            goto continue_b151;
                                                        }
                                                        *(uint32_u *)(local_378 + 12) = *(uint32_u *)(*(uint64_u *)local_370 + 20);
                                                        v171 = v183;
                                                        v28 = (v28 & 0xffffffffffffff00) | 1;
                                                        goto continue_b151;
                                                    }
                                                }
                                            }
                                        }
                                    continue_b151:
                                        v175 = v175 + 176;
                                    } while (*(uint64_u *)local_348 != v175);
                                }
                                if (((uint8_t)v28 & 1) != 0) {
                                    a2 = (struct s_14064a150_1 *)local_378;
                                    goto L_b36;
                                }
                            continue_b164:
                                v170 = v170 + 1;
                            } while (v170 != local_320);
                            a2 = (struct s_14064a150_1 *)local_378;
                        }
                    }
                }
            }
        }
    }
L_b36:
    if (((uint8_t)v28 & 1) == 0) {
        v28 = 0;
        return (v28 & 0xffffffffffffff00) | ((uint8_t)v28 & 1);
    }
    a1->f0x154_32 = *(uint32_u *)&g_14abbef40;
    sub_14064c500(((struct s_14064c500_0 *)(&local_1d8)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
    if (__builtin_expect(!!((uint8_t)sub_14064b8e0(a1, a2) == 0 && a2->f0x8_8 == 1), 0)) {
        v188 = *(uint16_u *)&local_17c[188];
        if ((int16_t)v188 >= 1) {
            v189 = (v188 > 3 ? (int32_t)(int16_t)v188 : 3) - 3;
            v190 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(&local_1d8))) - 1;
            v191 = (int32_t)(int16_t)v188 + 3;
            v192 = v191 >= v190 ? v190 : v191;
            v193 = *(uint32_u *)(local_378 + 4);
            local_2e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_2e8, local_1f8);
            if ((uint8_t)sub_140073030(((struct s_14000e2a0_36 *)(&local_1d8)), ((struct s_1400044d0_16 *)(local_1f8)), v193, 0.0, v189, v192) != 0) {
                sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), ((struct s_14000e2a0_36 *)(&local_1d8)));
                v28 = 0;
            }
        }
    }
    if ((uint8_t)sub_144eb5740(a1->f0x4_16, a1->f0xc_16) == 0) {
        return (v28 & 0xffffffffffffff00) | ((uint8_t)v28 & 1);
    }
    a1->f0x134_8 = 1;
    return (v28 & 0xffffffffffffff00) | ((uint8_t)v28 & 1);
}

int8_t sub_14064b3b0(struct s_14064b3b0_0 *a1, int32_t a2, uint64_t a3)
{
    void *v1;
    uint8_t v2, v3;

    v1 = ((char *)((void *)a1)) + ((int64_t)a2 << 3);
    if (__builtin_expect(!!(*(uint16_u *)v1 == 0xffff), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(((char *)(v1)) + 6);
    }
    sub_14509a8f0(a1, (uint32_t)a2, (uint32_t)(a2 + 1), a3, 0);
    if (*(uint16_u *)v1 == 0xffff) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 6);
    }
    *(uint8_t *)(((char *)(v1)) + 6) = v2;
    a1->f0x120_32 = 0;
    return v3;
}

int8_t sub_14064b410(struct s_14064b410_0 *a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint64_t local_48;
    uint64_t local_30;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144eb3750(a1->f0x9c_32);
    if (v1 != *(uint64_u *)&g_14ab56e38) {
        return 0;
    }
    sub_140936f40(&local_48);
    sub_140b84d70(&local_48, ((struct s_140b84d70_1 *)(&local_30)), 1);
    v2 = local_30;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_142a777c0(((struct s_140594db0_1 *)(&local_48)), ((void *)(v2)));
        v3 = (uint8_t)sub_140005970(((uint64_t)&local_48 & 0xffffffffffffff00) | *(uint8_t *)(local_48 + 0x2fa63));
    } else {
        v3 = 0;
    }
    v4 = sub_14064b4a0(a1, 0);
    return ((uint32_t)v4 != -1) & v3;
}

int32_t sub_14064b4a0(void *a1, uint64_t a2)
{
    struct s_14064b4a0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    return sub_14064b4e0((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2, (uint8_t)a2);
}

int32_t sub_14064b4e0(uint32_t a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((uint8_t)sub_14064b540(a1) != 0) {
            return 0xffffffff;
        }
    }
    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return 0xffffffff;
    }
    v1 = (void *)&g_14a4b9c70;
    v2 = 0;
    while (*(uint32_u *)v1 != a1) {
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 136;
        if (__builtin_expect(!!(v2 >= *(uint32_u *)&g_14a4b9c6c), 0)) {
            return 0xffffffff;
        }
    }
    return v2;
}

int8_t sub_14064b540(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_14064b560(a1) != -1;
    return v1;
}

int32_t sub_14064b560(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a4bbfd0)));
    if (__builtin_expect(!!(*(uint32_u *)&g_14a4bbe78 == 0), 1)) {
        v1 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4bbfd0)));
        return v1;
    }
    v2 = 0;
    while (*(uint32_u *)(g_14a4bbe7c + (v2 << 2)) != a1) {
        v2 = v2 + 1;
        if (__builtin_expect(!!(v2 >= *(uint32_u *)&g_14a4bbe78), 1)) {
            v1 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4bbfd0)));
            return v1;
        }
    }
    v1 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4bbfd0)));
    return v1;
}

int8_t sub_14064b5c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14064b5c0_32 *v2;
    void *v5, *v6;
    struct s_14064b5c0_33 *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
        v7 = (struct s_14064b5c0_33 *)sub_144e24670(*(uint32_u *)(((char *)(v6)) + 156));
        if (v7 != NULL && (v7->f0x12_8 & 1) != 0) {
            return a2 != 0;
        }
    }
    return 0;
}

int8_t sub_14064b660(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14064b660_32 *v2;
    uint64_t v5;
    uint8_t v6;
    struct s_14064b660_34 *v7;
    struct s_14064b660_35 *v8;
    struct s_14064b660_33 *v9;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v6 = *(uint8_t *)(v5 + 48);
    if (__builtin_expect(!!(v6 != 2), 0)) {
        if (v6 == 3) {
            v7 = (struct s_14064b660_34 *)sub_144dd79f0(*(uint32_u *)(v5 + 156));
            if (v7 != NULL) {
                v8 = (struct s_14064b660_35 *)v7->f0x11e8_64;
                if (v8 != NULL) {
                    return v8->f0x28f0_32 != 0;
                }
            }
        }
    } else {
        v9 = (struct s_14064b660_33 *)sub_144e24670(*(uint32_u *)(v5 + 156));
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            if (__builtin_expect(!!((v9->f0x10_8 & 0x40) != 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14064b710(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v13;
    uint32_t v2, v6, v9, v12;
    struct s_144eb5520_1 *v3;
    struct s_14064b710_32 *v4;
    uint16_t v5, v11;
    uint8_t v7;
    bool v8;
    struct s_14064b710_33 *v10;
    struct s_14064b710_34 *v14;
    uint64_t v15;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = a2 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return 0;
    }
    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v9 << 3) + 3120)));
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        return 0;
    }
    v12 = a2 >> 16;
    if (v12 >= v11 || v3 == NULL) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_14064b710_34 *)sub_144eb5520(v1, v3, ((struct s_14006a390_1 *)(((char *)(v13)) + (uint64_t)v12 * 52)));
    if (v14 != NULL) {
        local_48 = *(uint128_t *)a3;
        v15 = sub_140ec6200(v1, 0xffffffff, a1, a2, 0xffffffff, ((uint64_t)(&local_48)), 0, 0);
        *(uint32_u *)a4 = v15;
        if ((int32_t)v15 >= 0) {
            return (uint32_t)v15 < v14->f0x1b_8;
        }
    }
    return 0;
}

void sub_14064b880(struct s_14064b880_0 *a1, struct s_14064b880_1 *a2)
{
    uint32_t v1;

    a2->f0x8_64 = a1->f0x458_64;
    v1 = a1->f0x460_32 & 4;
    a2->f0x10_8 = v1 == 0 ? v1 : (uint32_t)(a1->f0x5d8_8 ^ 1);
    a2->f0x11_8 = a1->f0x46f_8;
    a2->f0x14_32 = a1->f0x464_32;
    a2->f0x18_8 = a1->f0x510_8;
    a2->f0x19_8 = a1->f0x46c_8;
    a2->f0x1a_8 = 0;
    return;
}

int8_t sub_14064b8e0(struct s_14064b8e0_0 *a1, struct s_14064b8e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v19, v20, v21, v25, v28, v31, v36, v40, v41, v54, v68, v105, v115,
        v116, v117, v121, v129;
    void *v5, *v34, *v35, *v58, *v71, *v91, *v114, *v123, *v132;
    uint64_t v8, v10, v12, v14, v15, v16, v17, v18, v22, v37, v51, v56, v60, v61, v73, v81, v88, v106,
        v111, v118, v119, v122, v134;
    uint128_t v9, v11, v13, v42, v43, v44, v45, v46, v47, v48, v49, v57, v59, v62, v63, v64, v65, v70,
        v72, v74, v75, v76, v77, v80, v82, v83, v84, v85, v86, v87, v89, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103;
    struct s_14064b8e0_32 *v23;
    uint16_t v24, v30, v108, v124;
    uint8_t v26, v27, v32, v33, v110, v133;
    struct s_14064b8e0_33 *v29;
    struct s_14064b8e0_35 *v38;
    struct s_14064b8e0_34 *v39;
    bool v50, v66, v78, v104, v109;
    int32_t v52, v55, v69, v79, v113, v125;
    struct s_14064b8e0_39 *v53;
    struct s_14064b8e0_40 *v67;
    struct s_14064b8e0_41 *v90, *v92;
    struct s_14064b8e0_43 *v107;
    struct s_14064b8e0_44 *v112;
    struct s_14064b8e0_38 *v120;
    uint64_t v126, v127, v135;
    struct s_14509a740_1 *v128;
    struct s_14509a740_2 *v130;
    struct s_144eb5520_2 *v131;
    uint8_t local_478[72];
    uint8_t local_428[4];
    uint8_t local_424[4];
    uint32_t local_420;
    uint8_t local_41c[20];
    uint8_t local_408[48];
    uint8_t local_3d8[112];
    uint128_t local_358;
    uint8_t local_340[8];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[304];

    sub_14064c500(((struct s_14064c500_0 *)(local_1c8)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
    sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
    a1->f0x135_8 = 0;
    v1 = a2->f0xc_32;
    *(uint32_u *)local_41c = v1;
    v2 = a2->f0x10_32;
    v3 = v1 & 0xffff;
    local_420 = v2;
    if (__builtin_expect(!!(v3 != 0xffff), 0)) {
        v4 = v3;
        v5 = *(ptr_u *)&g_14a9e88c0;
        v6 = v1;
        v7 = v2;
    } else {
        sub_14116eb70(((struct s_14116eb70_0 *)(local_3d8)));
        sub_14064c5b0(a1->f0x0_32, ((struct s_14064c5b0_1 *)(local_3d8)));
        if ((uint8_t)sub_14116eaf0(((struct s_14116ec10_1 *)(local_3d8))) == 0) {
            sub_14064c4e0(a1);
            return 0;
        }
        if (a1->f0x13a_8 != 0 || a1->f0x136_8 == 1) {
            v8 = sub_144f4a800(v1);
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = *(uint128_t *)(v8 + 3104);
                v10 = (uint64_t)local_218;
                v11 = *(uint128_t *)(v8 + 3088);
                v12 = (uint64_t)local_208;
                v13 = *(uint128_t *)local_3d8;
                v14 = (uint64_t)local_228;
                v15 = (uint64_t)local_238;
            } else {
                v16 = sub_144f4a800(v2);
                if (v16 == 0) {
                    if ((uint16_t)v2 == 0xffff) {
                        v17 = sub_144f4a800(*(uint32_u *)&local_3d8[92]);
                        if (v17 != 0) {
                            v9 = *(uint128_t *)(v17 + 3104);
                            v10 = (uint64_t)local_298;
                            v11 = *(uint128_t *)(v17 + 3088);
                            v12 = (uint64_t)local_288;
                            v13 = *(uint128_t *)local_3d8;
                            v14 = (uint64_t)local_2a8;
                            v15 = (uint64_t)local_2b8;
                            goto L_b19;
                        }
                        v18 = sub_144f4a800(*(uint32_u *)&local_3d8[96]);
                        if (v18 != 0) {
                            v9 = *(uint128_t *)(v18 + 3104);
                            v10 = (uint64_t)local_2d8;
                            v11 = *(uint128_t *)(v18 + 3088);
                            v12 = (uint64_t)local_2c8;
                            v13 = *(uint128_t *)local_3d8;
                            v14 = (uint64_t)local_2e8;
                            v15 = (uint64_t)local_2f8;
                            goto L_b19;
                        }
                    }
                    if (!(*(float_u *)&local_3d8[108] > 0.5f)) goto L_b20;
                    goto L_b10;
                }
                v9 = *(uint128_t *)(v16 + 3104);
                v10 = (uint64_t)local_258;
                v11 = *(uint128_t *)(v16 + 3088);
                v12 = (uint64_t)local_248;
                v13 = *(uint128_t *)local_3d8;
                v14 = (uint64_t)local_268;
                v15 = (uint64_t)local_278;
            }
        L_b19:
            *(uint128_t *)v10 = v9;
            *(uint128_t *)v12 = v11;
            *(uint128_t *)v14 = v13;
            *(uint64_u *)v15 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v15)) + 8) = 0x3f80000040a00000;
            if ((uint8_t)sub_140073420(((void *)(v12)), ((void *)(v10)), ((void *)(v14)), ((void *)(v15))) != 0) goto L_b20;
        L_b10:
            if (__builtin_expect(!!(a1->f0x136_8 != 1), 0)) {
                sub_14064c4e0(a1);
                return 0;
            }
            if ((uint8_t)sub_1410695f0(local_3d8, 0, 3.0f, 0.0) == 0) {
                sub_14064c4e0(a1);
                return 0;
            }
        }
    L_b20:
        v19 = *(uint32_u *)&local_3d8[92];
        v20 = *(uint32_u *)&local_3d8[96];
        v5 = *(ptr_u *)&g_14a9e88c0;
        *(uint32_u *)local_41c = v19;
        local_420 = v20;
        v21 = v19 & 0xffff;
        if (v21 == 0xffff) {
            v7 = v20;
            v22 = 0;
            goto L_b26;
        }
        v4 = v21;
        v6 = v19;
        v7 = v20;
    }
    if (v4 > 4799) {
        v22 = 0;
    } else {
        v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3) + 3120)));
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = v23->f0x8_16;
            v25 = v6 >> 16;
            v26 = v24 != 0;
            v27 = v23->f0x48_16 != 0;
            if (v25 >= v24) {
                v22 = 0;
            } else if ((v26 | v27) == 0) {
                v22 = 0;
            } else {
                v22 = (uint64_t)v25 * 52 + v23->f0x0_64;
            }
        }
    }
L_b26:
    v28 = v7 & 0xffff;
    if (v28 == 0xffff) {
        sub_14064c4e0(a1);
        return 0;
    }
    if (v28 > 4799) {
        sub_14064c4e0(a1);
        return 0;
    }
    v29 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v28 << 3) + 3120)));
    if (v29 == NULL) {
        sub_14064c4e0(a1);
        return 0;
    }
    v30 = v29->f0x8_16;
    v31 = v7 >> 16;
    v32 = v30 != 0;
    v33 = v29->f0x48_16 != 0;
    if (v31 >= v30) {
        sub_14064c4e0(a1);
        return 0;
    }
    if ((v32 | v33) == 0 || v22 == 0) {
        sub_14064c4e0(a1);
        return 0;
    }
    v34 = (void *)v29->f0x0_64;
    if (v34 == NULL) {
        sub_14064c4e0(a1);
        return 0;
    }
    v35 = ((char *)(v34)) + (uint64_t)v31 * 52;
    v36 = a1->f0x0_32;
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 == 0x1ffff) {
        v38 = NULL;
    } else {
        v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v39 == NULL) {
            v38 = NULL;
        } else {
            v40 = v39->f0x30_32;
            v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
            v38 = (struct s_14064b8e0_35 *)((((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0);
        }
    }
    v42 = *(uint128_t *)(((char *)((void *)v38)) + 80);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v_fsub32x4(*(uint128_u *)v35, *(uint128_u *)v22)), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v51 = v50 ? (uint64_t)&local_420 : (uint64_t)local_41c;
    sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0, ((void *)(v50 ? (uint64_t)local_41c : (uint64_t)&local_420)));
    sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 1, ((void *)(v51)));
    sub_140589610(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0);
    *(uint32_u *)local_424 = 0;
    *(uint32_u *)local_428 = 0;
    if (*(uint8_t *)(sub_144eb7050(((char *)((void *)a1)) + 4, 0) + 44) > 2) {
        v52 = (uint32_t)sub_144f4aa40(((struct s_14000e2a0_36 *)(local_1c8)), ((char *)((void *)a1)) + 4);
        if (v52 < 1) {
            v53 = (struct s_14064b8e0_39 *)sub_144f4a800(a1->f0x4_32);
            if (v53 != NULL) {
                v54 = a1->f0xc_32;
                local_308 = *(uint128_t *)(((char *)((void *)v38)) + 112);
                sub_144dc3790(&local_308, local_3d8);
                v55 = v53->f0x50c_32;
                if (v55 < 1) {
                    v56 = 0xffffffff;
                    goto L_b37;
                }
                v57 = *(uint128_t *)local_3d8;
                v58 = ((char *)((void *)v53)) + 1296;
                v59 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v60 = 0;
                v61 = v55;
                do {
                    if (*(uint32_u *)v58 != v54) goto continue_b76;
                    v62 = v_fsub32x4(v57, *(uint128_u *)(((char *)(v58)) + 4));
                    v63 = v_fmul32x4(v62, v62);
                    v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v66 = (v_fcmp_uge32x4(v65, v59) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v60 = v66 ? (uint64_t)v58 : v60;
                    if (!v66) {
                        v65 = v59;
                    }
                    v59 = v65;
                continue_b76:
                    v58 = ((char *)(v58)) + 36;
                    v61 = v61 - 1;
                } while (v61 != 0);
                v67 = NULL;
            } else {
                v67 = (struct s_14064b8e0_40 *)sub_14064e640(a1->f0x4_32);
                if (v67 == NULL) {
                    v56 = 0xffffffff;
                    goto L_b37;
                }
                v68 = a1->f0xc_32;
                local_318 = *(uint128_t *)(((char *)((void *)v38)) + 112);
                sub_144dc3790(&local_318, local_3d8);
                v69 = v67->f0x1c_32;
                if (v69 < 1) {
                    v56 = 0xffffffff;
                    goto L_b37;
                }
                v71 = (void *)v67->f0x20_64;
                v70 = *(uint128_t *)local_3d8;
                v72 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v60 = 0;
                v73 = v69;
                do {
                    if (*(uint32_u *)v71 != v68) goto continue_b68;
                    v74 = v_fsub32x4(v70, *(uint128_u *)(((char *)(v71)) + 4));
                    v75 = v_fmul32x4(v74, v74);
                    v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                    v78 = (v_fcmp_uge32x4(v77, v72) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v60 = v78 ? (uint64_t)v71 : v60;
                    if (__builtin_expect(!!(!v78), 0)) {
                        v77 = v72;
                    }
                    v72 = v77;
                continue_b68:
                    v71 = ((char *)(v71)) + 36;
                    v73 = v73 - 1;
                } while (v73 != 0);
            }
            if (__builtin_expect(!!(v60 == 0), 0)) {
                v56 = 0xffffffff;
            } else {
                *(ptr_u *)&local_408[24] = v67;
                v79 = *(uint32_u *)(v53 == NULL ? (uint64_t)v67 + 12 : (uint64_t)v53 + 4);
                if (__builtin_expect(!!(v79 < 1), 0)) {
                    v56 = 0xffffffff;
                } else {
                    *(ptr_u *)&local_408[40] = v53;
                    *(uint64_u *)&local_41c[12] = v60;
                    v80 = v_shuffle32x4(v47, 0, 0, 1, 6, 3);
                    *(ptr_u *)&local_408[32] = ((char *)((void *)v53)) + 8;
                    v81 = ((int64_t)v79 << 4) + ((int64_t)v79 << 6);
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    *(uint32_u *)&local_41c[8] = *(uint8_t *)(v60 + 32);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    *(uint32_u *)&local_41c[4] = *(uint32_u *)v60;
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_fcmp_olt32x4(0, v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v80);
                    v87 = (uint64_t)v86;
                    v88 = 0;
                    v89 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                    v90 = NULL;
                    do {
                        if (*(uint64_u *)&local_408[40] != 0) {
                            v91 = *(ptr_u *)&local_408[32];
                        } else {
                            v91 = *(ptr_u *)(*(uint64_u *)&local_408[24] + 16);
                        }
                        v92 = ((struct s_1402af490_34 *)(((char *)(v91)) + v88));
                        if ((uint8_t)sub_14064ca40(*(uint32_u *)(((char *)((void *)v92)) + 12), ((void *)(*(uint64_u *)(((char *)((void *)v92)) + 16))), *(uint32_u *)&local_41c[4], *(uint32_u *)&local_41c[8]) == 0) goto continue_b90;
                        v93 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)&local_41c[12] + 4), *(uint128_u *)(((char *)((void *)v92)) + 32));
                        v94 = v_shuffle32x4(v93, 0, 0, 1, 6, 3);
                        v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = rsqrtps(v97);
                        v99 = *(uint64_u *)(((char *)((void *)v92)) + 44);
                        v100 = v_fmul32x4(v_fcmp_olt32x4(0, v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v93), v86);
                        v101 = v_fmul32x4(v_shuffle64x2(v87, v87, 0, 0), v_shuffle64x2(v99, v99, 0, 0));
                        v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v103 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v_shuffle32x4(v102, v102, 0, 0, 0, 0));
                        v104 = (v_fcmp_uge32x4(v89, v103) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        if (!v104) {
                            v103 = v89;
                        }
                        v89 = v103;
                        v90 = v104 ? v92 : v90;
                    continue_b90:
                        v88 = v88 + 80;
                    } while (v81 != v88);
                    if (__builtin_expect(!!(v90 == NULL), 0)) {
                        v56 = 0xffffffff;
                    } else {
                        v105 = v90->f0x18_32;
                        v106 = (uint64_t)v105 & 0xffff;
                        if (v106 == 0xffff || (uint32_t)v106 > 4799) {
                            v56 = 0xffffffff;
                        } else {
                            v107 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v106 << 3) + 3120)));
                            if (v107 == NULL) {
                                v56 = 0xffffffff;
                            } else {
                                v108 = v107->f0x8_16;
                                v109 = v108 != 0;
                                v110 = v107->f0x48_16 != 0;
                                if (v105 >> 16 >= v108) {
                                    v56 = 0xffffffff;
                                } else if ((v109 | v110) == 0 || v107->f0x0_64 == 0) {
                                    v56 = 0xffffffff;
                                } else {
                                    sub_14064c9f0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
                                    sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0, ((char *)((void *)v90)) + 24);
                                    sub_140589610(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0);
                                    a1->f0x11c_16 = a1->f0x11c_16 + 1;
                                    v111 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
                                    v112 = ((struct s_14002dec0_2 *)(*(ptr_u *)&local_41c[12]));
                                    v56 = (uint32_t)v111 - 1;
                                    *(uint32_u *)local_424 = v90->f0x46_8;
                                    *(uint32_u *)local_428 = v112->f0x20_8;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            sub_14064c9f0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
            sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0, local_478 + ((uint64_t)(uint32_t)(v52 - 1) << 3) + 688);
            sub_140589610(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0);
            a1->f0x11c_16 = a1->f0x11c_16 + 1;
            v113 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
            v56 = (uint32_t)(v113 - 1);
            local_328 = *(uint128_t *)(((char *)((void *)v38)) + 112);
            sub_144dc3790(&local_328, local_1d8);
            v114 = ((char *)((void *)a1)) + ((int64_t)v113 << 3);
            v115 = *(uint32_u *)(((char *)(v114)) - 4);
            v116 = *(uint32_u *)(((char *)(v114)) - 20);
            v117 = *(uint32_u *)(((char *)(v114)) - 12);
            *(uint128_u *)&local_478[56] = 0;
            sub_140a94660(v116, v117, v115, local_1d8, ((uint64_t)(local_424)), ((uint64_t)(local_428)), ((uint64_t)(local_3d8)), __unset(stack_40), __unset(stack_48));
        }
    } else {
        v56 = 0xffffffff;
    }
L_b37:
    if (*(uint8_t *)(sub_144eb7050(((char *)((void *)a1)) + 4, 1) + 44) > 2) {
        v118 = sub_144eb7050(((char *)((void *)a1)) + 4, 1);
        *(uint64_u *)local_3d8 = v118;
        v119 = sub_144eb7050(((char *)((void *)a1)) + 4, 0);
        *(uint64_u *)local_408 = v119;
        if (__builtin_expect(!!(v118 != 0 && v119 != 0), 1)) {
            if ((uint8_t)sub_1454432a0(((void *)(*(uint64_u *)&g_14a9e88c0)), local_408, local_3d8, local_340, 0) != 0) {
                sub_14064c9f0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
                sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0, ((void *)(*(uint64_u *)local_408 + 20)));
                sub_140589610(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0);
                a1->f0x11c_16 = a1->f0x11c_16 + 1;
                if ((int32_t)v56 >= 0) {
                    v56 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4))) - 1;
                }
            }
        }
    }
    local_338 = *(uint128_t *)(((char *)((void *)v38)) + 112);
    sub_144dc3790(&local_338, local_3d8);
    if (v38->f0x30_8 != 2 || a1->f0x136_8 != 1) {
        sub_1402f4cc0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0, ((uint64_t)(local_3d8)));
    } else {
        v120 = (struct s_14064b8e0_38 *)sub_14064e400(a1->f0x0_32);
        if (v120 != NULL) {
            if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4))) >= 2) {
                v121 = 0;
                for (;;) {
                    v122 = sub_144eb7050(((char *)((void *)a1)) + 4, v121);
                    v123 = (void *)v120->f0x0_64;
                    v124 = v120->f0x8_16;
                    local_358 = *(uint128_u *)v122;
                    *(uint128_t *)local_408 = *(uint128_t *)(((char *)(v123)) + (uint64_t)(uint32_t)sub_1453532e0(v123, v124, &local_358, 0, 0xffffffff) * 80);
                    sub_14057eb50(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), v121, ((uint64_t)(local_408)));
                    v125 = v121 + 1;
                    if (v125 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4))) - 1)) break;
                    v121 = v125;
                }
            }
        }
    }
    if (__builtin_expect(!!((int32_t)v56 > 1), 1)) {
        v126 = (uint32_t)(v56 - 1);
        *(uint8_t *)(((char *)((void *)a1)) + (v126 << 3) + 10) = *(uint8_t *)local_428;
        *(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v56 - 2) << 3) + 10) = *(uint8_t *)local_424;
        a1->f0x124_32 = 0;
        if ((uint32_t)v56 != 2) {
            v127 = (uint32_t)v56 - 3;
            for (;;) {
                v128 = (struct s_14509a740_1 *)sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)v127);
                v129 = (uint32_t)v126 - 1;
                v130 = (struct s_14509a740_2 *)sub_144eb7050(((char *)((void *)a1)) + 4, v129);
                v131 = (struct s_144eb5520_2 *)sub_144eb7050(((char *)((void *)a1)) + 4, (uint32_t)v126);
                if (v128 == NULL || v130 == NULL) break;
                v132 = ((char *)((void *)a1)) + (v127 << 3);
                if (*(uint16_u *)(((char *)(v132)) + 12) == 0xffff) {
                    v133 = 0;
                } else {
                    v133 = *(uint8_t *)(((char *)(v132)) + 18);
                }
                v134 = sub_14509a740(((void *)(*(uint64_u *)&g_14a9e88c0)), v128, v130, v131, v133, 1);
                v135 = v127 - 1;
                *(uint8_t *)(((char *)(v132)) + 10) = v134;
                a1->f0x124_32 = 0;
                if (v127 < 1) break;
                v127 = v135;
                v126 = v129;
            }
        }
    }
    local_1e8 = 0;
    local_1f8 = 0;
    sub_14064d710(a1, &local_1f8, &local_1e8);
    return 1;
}

void sub_14064c4e0(struct s_14064c4e0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x134_8 == 1), 0)) {
        a1->f0x134_8 = 0;
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4))); return;
    }
    return;
}

uint64_t sub_14064c500(struct s_14064c500_0 *a1, struct s_14522a0c0_1 *a2)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x90_32 = 0xffffffff;
    a1->f0x98_32 = 0xffffffff;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x110_32 = 0xffffffff;
    return ((uint64_t)(sub_14522a0c0(((struct s_14000e2a0_36 *)(a1)), a2)));
}

void sub_14064c5b0(uint32_t a1, struct s_14064c5b0_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_14064c5b0_33 *v2;
    struct s_14064c5b0_32 *v3;
    uint8_t v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (struct s_14064c5b0_33 *)((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_28, &local_38);
    *(uint128_t *)a2 = local_38;
    sub_14064c700(&local_38, v2);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = local_38;
    a2->f0x40_32 = 0x3fff;
    a2->f0x50_32 = 0x40400000;
    v6 = v2->f0x30_8;
    if (__builtin_expect(!!(v6 != 2), 0)) {
        if (v6 == 3) {
            a2->f0x28_64 = 72;
        }
    } else {
        v7 = v2->f0xfa_8;
        if (v7 != 0 && (v7 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v7 & 0x1f)) & 1))) {
            if ((uint8_t)((uint32_t)v7 - 9) < 3) {
                *(uint64_u *)(((char *)((void *)a2)) + 32) = 8;
                a2->f0x28_64 = 64;
                return;
            }
        } else if (v7 <= 11) {
            a2->f0x40_32 = ((uint32_t)(v7 == 8) << 12) | 0x27ff;
            a2->f0x28_64 = 72;
            a2->f0x34_32 = 4;
            return;
        }
        if ((uint8_t)sub_144dd09f0(v2->f0x9c_32) != 0) {
            *(uint64_u *)(((char *)((void *)a2)) + 32) = 8;
            a2->f0x28_64 = 64;
        }
    }
    return;
}

void sub_14064c700(void *a1, struct s_14064c700_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v19, v22, v23, v26, v27, v31, v32, v34,
        v35, v36, v37;
    float v12, v20, v25, v30;
    bool v13, v21;
    uint32_t v15, v17, v24;
    struct s_144ec2da0_0 *v16;
    uint8_t v18, v29, v33;
    struct s_144fe4920_0 *v28;
    uint8_t local_a8[12];
    uint128_t local_98;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        sub_144fe3470(&local_98, a2, 0);
        v7 = local_98;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v11) * as_f32((uint32_t)v11) * as_f32((uint32_t)v10), -0.5f, 0.5f), as_f32((uint32_t)v11), as_f32((uint32_t)v11)) * as_f32((uint32_t)v10)));
        v13 = 1.0f > v12;
        if (__builtin_expect(!!(v13), 1)) {
            v14 = v6;
        } else {
            v14 = v_fmul32x4(v11, v7);
        }
        v15 = a2->f0x9c_32;
        v16 = (struct s_144ec2da0_0 *)sub_144ec2d10(v15);
        if (v16 == NULL) {
            v17 = v15;
            v18 = 1;
            v19 = 0;
        } else {
            v20 = as_f32((uint32_t)sub_144fe3410(v16));
            v21 = !(f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > 0.05f);
            v18 = v21;
            if (v21) {
                v19 = 0;
            } else {
                v22 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
                v23 = atan2f(v22, v6);
                v24 = -(int32_t)(0.0f <= as_f32((uint32_t)v22));
                v25 = as_f32((uint32_t)v23) + (as_f32(~v24 & 0x40c90fdb) + as_f32((uint32_t)sub_144fe3410(v16)));
                v26 = sinf(v25);
                v27 = cosf(v25);
                v19 = v_shuffle32x4(v_shuffle32x4(v27, v26, 0, 4, -1, -1), v27, 0, 1, -1, 4);
            }
            sub_144ec2d60(v16);
            v17 = a2->f0x9c_32;
        }
        v28 = (struct s_144fe4920_0 *)sub_144db7a10(v17);
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = 0;
        } else {
            sub_144fe4920(v28, local_a8);
            v30 = *(float_u *)&local_a8[8];
            v29 = !(0.6f > f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30));
        }
        v31 = v_fmul32x4(v14, v6);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) || v13) {
            *(uint128_t *)a1 = v6;
            return;
        }
        if (__builtin_expect(!!(8.0f > v12), 1)) {
            if ((v29 | v18) != 0) {
                v6 = v14;
                *(uint128_t *)a1 = v6;
                return;
            }
            v32 = u128(0x40a0000040a00000, 0x40a0000040a00000);
        } else {
            v33 = (v18 ^ 1) | v29;
            if (v29 != 0) {
                v32 = u128(0x4080000040800000, 0x4080000040800000);
            } else {
                v32 = u128(0x4000000040000000, 0x4000000040000000);
            }
            if (v33 != 1) {
                v6 = v14;
                *(uint128_t *)a1 = v6;
                return;
            }
        }
        v34 = v_fmuladd32x4(v14, v32, v19);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37), v_fmul32x4(rsqrtps(v37), v34), v14);
        *(uint128_t *)a1 = v6;
    }
    return;
}

void sub_14064c9f0(struct s_14064c9f0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 34;
    do {
        v2 = ((char *)((void *)a1)) + (v1 << 3);
        *(uint32_u *)v2 = *(uint32_u *)(((char *)(v2)) - 8);
        *(uint16_u *)(((char *)(v2)) + 4) = *(uint16_u *)(((char *)(v2)) - 4);
        *(uint8_t *)(((char *)(v2)) + 6) = *(uint8_t *)(((char *)(v2)) - 2);
        v1 = v1 - 1;
    } while (v1 != 0);
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_16 = 0xffff;
    a1->f0x6_8 = 0;
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return;
}

int8_t sub_14064ca40(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = v1 * 176;
    v3 = 0;
    do {
        v4 = ((char *)(a2)) + v3;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 171) == 1 && *(uint32_u *)(((char *)(v4)) + 120) == a3), 0)) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 168) == a4), 1)) {
                return v1;
            }
        }
        v3 = v3 + 176;
    } while (v2 != v3);
    return 0;
}

uint128_t sub_14064ca90(void *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v32, v33;
    uint8_t v3;
    float v9, v14, v15, v27;
    void *v11;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_u *)a1;
    v3 = a6;
    v4 = *(uint128_t *)a5;
    local_e0 = (uint64_t)a1;
    local_d8 = a2;
    v5 = v_fsub32x4(v2, v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
    if ((!(10.0f > as_f32((uint32_t)v10)) | (a4 ^ 1)) == 0) {
        v11 = *(ptr_u *)&g_14a9e88c0;
        for (;;) {
            if ((uint8_t)sub_1454432a0(v11, &local_e0, &local_d8, local_d0, a2) == 0) break;
            v5 = v_fsub32x4(*(uint128_u *)local_e0, v1);
            v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            if (!(10.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)))) break;
        }
    }
    v16 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    if (__builtin_expect(!!((a4 & v3) == 1), 0)) {
        if ((uint8_t)sub_1454432a0(((void *)(*(uint64_u *)&g_14a9e88c0)), &local_e0, &local_d8, local_d0, local_d8) != 0) {
            v22 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)local_e0, *(uint128_u *)local_d8), 0, 0, 1, 6, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = as_f32((uint32_t)v10) * 0.033333335f;
            v28 = (uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(0xc0733333, as_u32(f32_fma(f32_min_x86(1.0f, v27), -3.8f, 4.0f)), 0, 32));
            v29 = v_fmuladd32x4(v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v29, rsqrtps(v32)), v21);
        }
    }
    v33 = v_fmul32x4(v21, v4);
    return v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
}

int8_t class_1463cd210::vf12(uint64_t a2, struct s_14064cdc0_2 *a3)
{
    uint8_t v1, v5, v46, v47;
    struct s_14064cdc0_32 *v2;
    uint32_t v3, v4, v9, v10, v23, v27;
    uint64_t v6, v8, v11, v12, v17, v31, v33, v35, v36;
    void *v7, *v16, *v30, *v34, *v38, *v39, *v40;
    struct s_14064cdc0_2 *v13;
    v256_t v14, v15, v18;
    int32_t v19, v21, v22, v25, v26, v28, v29, v32, v44, v45;
    uint16_t v20;
    bool v24;
    uint128_t v37, v41, v42, v43;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a3->f0x1a_8;
    v2 = (struct s_14064cdc0_32 *)a3->f0x0_64;
    v3 = a3->f0x8_32;
    local_80 = a2;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v4 = this->f0x15f0_32;
        v5 = 1;
        if (__builtin_expect(!!(v4 < 1), 1)) {
            v6 = 0;
        } else {
            v7 = ((char *)((void *)this)) + 104;
            v8 = 0;
            for (;;) {
                if (*(uint16_u *)(((char *)(v7)) + 2) == (uint32_t)v3) break;
                v8 = v8 + 1;
                if ((uint64_t)v4 == v8) {
                    v6 = 0;
                    goto L_b2;
                }
                v7 = ((char *)(v7)) + 160;
            }
            v9 = (int32_t)v8 > 5 ? (uint32_t)v8 : 5;
            if (v8 < 6) {
                v6 = 0;
            } else {
                v10 = v9 - 5;
                if (__builtin_expect(!!(v10 >= (int32_t)v8), 0)) {
                    v6 = 0;
                } else {
                    v11 = (uint64_t)(uint32_t)v9 - 5;
                    v12 = ((uint64_t)(uint32_t)v10 << 5) + ((uint64_t)(uint32_t)v10 << 7);
                    v13 = ((struct s_14064cdc0_2 *)(((char *)((void *)this)) + (uint64_t)(uint32_t)v9 * 160 - 696));
                    v6 = 0;
                    do {
                        v14 = *(v256_u *)(((char *)((void *)v13)) - 88);
                        v15 = *(v256_u *)(((char *)((void *)v13)) - 56);
                        v16 = ((char *)((void *)v13)) - v12;
                        *(v256_u *)(((char *)(v16)) - 40) = *(v256_u *)(((char *)((void *)v13)) - 40);
                        *(v256_u *)(((char *)(v16)) - 56) = v15;
                        *(v256_u *)(((char *)(v16)) - 88) = v14;
                        *(uint64_u *)(((char *)(v16)) - 8) = *(uint64_u *)(((char *)((void *)v13)) - 8);
                        *(uint64_u *)(((char *)(v16)) + 63) = v13->f0x3f_64;
                        v17 = v11 + v6 + 1;
                        v6 = v6 + 1;
                        v18 = *(v256_u *)v13;
                        *(v256_u *)(((char *)(v16)) + 32) = *(v256_u *)(((char *)((void *)v13)) + 32);
                        *(v256_u *)v16 = v18;
                        v13 = ((struct s_14064cdc0_2 *)(((char *)((void *)v13)) + 160));
                    } while (v17 < (uint32_t)v8);
                    v5 = a3->f0x1a_8;
                }
                v19 = v6 + 1;
                this->f0x15f4_32 = v19;
                this->f0x1684_32 = v6;
                this->f0x1688_32 = 0xffffffff;
                this->f0x16f4_32 = v19;
                this->f0x16f8_32 = 0xffffffff;
            }
        }
    } else {
        v5 = 0;
        v6 = 0;
    }
L_b2:
    this->vt->vf15(this, 1, a3->f0x10_8, v5 & 1);
    this->f0x15f0_32 = v6;
    this->f0x15f8_32 = 0;
    v20 = v2->f0x8_16;
    v21 = a3->f0xc_32;
    v22 = (uint64_t)v20 - 1;
    if (__builtin_expect(!!((int32_t)v21 > -1), 0)) {
        if (v21 >= v20) {
            v23 = v22;
        } else {
            v23 = v21;
        }
        if (a3->f0x19_8 == 0) {
            v24 = a3->f0x18_8 != 0;
            if ((uint8_t)(v24 ? (uint32_t)(v23 >= v3) : (uint32_t)(v23 <= v3)) == 1) {
                v25 = v24 ? 0 : v22;
                v23 = v25;
            }
        }
    } else if (a3->f0x19_8 == 0) {
        v26 = a3->f0x18_8 != 0 ? 0 : v22;
        v23 = v26;
    } else {
        v23 = 0x7fffffff;
    }
    local_94 = v23;
    local_88 = v6;
    if (__builtin_expect(!!((uint32_t)v6 > 34), 0)) {
        v27 = v6;
        v28 = v3;
    } else {
        v29 = a3->f0x18_8;
        v30 = ((char *)((void *)this)) + 16;
        local_90 = (uint64_t)v30;
        v32 = -v29 | 1;
        v31 = (uint32_t)v6;
        v33 = (v31 << 5) + (v31 << 7);
        v28 = v3;
        for (;;) {
            this->f0x15f8_32 = this->f0x15f8_32 + 1;
            v34 = ((char *)(v30)) + v33;
            sub_1453b9a60(((struct s_1412c9640_32 *)(v34)));
            v35 = v28;
            v36 = (v35 << 4) + (v35 << 6);
            v37 = *(uint128_t *)(v2->f0x0_64 + v36);
            v38 = ((char *)((void *)this)) + v33;
            *(uint128_t *)(((char *)(v38)) + 16) = v37;
            *(uint128_t *)(((char *)(v38)) + 32) = v37;
            *(uint16_u *)(((char *)(v38)) + 106) = v28;
            v39 = (void *)v2->f0x0_64;
            v40 = ((char *)(v39)) + v36;
            ((void (*)(FD_ANYARGS))sub_14064d1c0)(*(uint32_u *)(((char *)(v40)) + 20), *(uint32_u *)(((char *)(v40)) + 24), 1,   &v41);
            *(uint32_u *)(((char *)(v38)) + 108) = v41;
            if (a3->f0x11_8 == 1) {
                *(uint32_u *)(((char *)(v34)) + 92) = a3->f0x14_32;
            }
            v42 = *(uint64_u *)(((char *)(v39)) + v35 * 80 + 28);
            v43 = v_select32x4(v_fcmp_oeq32x4(v42, 0), u128(0x4000000040000000, 0x4000000040000000), v42);
            *(uint64_u *)(((char *)(v38)) + 128) = v43;
            *(uint32_u *)(((char *)(v38)) + 136) = 0;
            *(float_u *)(((char *)(v38)) + 140) = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3))) + f32_max_x86(0.0f, as_f32((uint32_t)v43));
            v44 = this->f0x15f0_32 + 1;
            this->f0x15f0_32 = v44;
            if (v28 == (uint32_t)v23) {
                v27 = v44;
                v28 = v23;
                break;
            }
            v45 = (v33 == 5440 ? 0 : v32) + v28;
            if (a3->f0x19_8 != 1) {
                v28 = v45;
                goto continue_b13;
            }
            v46 = a3->f0x18_8;
            if (__builtin_expect(!!(v46 != 1 || v45 != -1), 0)) {
                if (v46 != 0) {
                    v28 = v45;
                } else {
                    v28 = v45 == v2->f0x8_16 ? 0 : v45;
                }
            } else {
                v28 = (uint32_t)v2->f0x8_16 - 1;
            }
        continue_b13:
            if (v33 == 5440) {
                v27 = v44;
                break;
            }
            v33 = v33 + 160;
        }
    }
    if (v27 < 2) {
        sub_14038b5b0(this);
        v47 = 0;
    } else {
        sub_144ed2800(((struct class_1463cd390 *)(this)), (uint16_t)(v6 + 1));
        this->vt->vf22__purecall(this, a2, (uint32_t)v6);
        v47 = v28 == (uint32_t)v23;
    }
    return v47;
}

void sub_14064d1c0(uint128_t a1, float a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        if (!(a2 > 0.0f)) {
            v1 = sub_14267e000(a1);
            sub_14267e010((uint8_t)v1);
        }
    }
    return;
}

int32_t sub_14064d200(uint64_t a1)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a1 == 0) {
        return v1;
    }
    v2 = (void *)&g_147bb53c8;
    v3 = 0;
    while (*(uint64_u *)v2 != a1) {
        if (__builtin_expect(!!(v3 == 149), 1)) {
            return v1;
        }
        v2 = ((char *)(v2)) + 72;
        v3 = v3 + 1;
    }
    return v3;
}

void sub_14064d230(struct s_14064d230_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6, v7;
    uint64_t v2;
    uint8_t v3;
    struct s_1407e3090_0 *v4;
    struct s_14064d230_32 *v5;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    local_75 = 0;
    sub_14064d340(&local_74, ((struct s_140291880_0 *)(a1)));
    v1 = local_74;
    v2 = sub_14064d3e0(a2, a3, v1, &local_75);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a1->f0x30_8;
        v4 = (struct s_1407e3090_0 *)sub_1453df200(v3);
        if (v4 != NULL) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            *(ptr_u *)local_50 = local_70;
            *(uint64_u *)local_70 = v2;
            *(uint32_u *)&local_70[8] = a2;
            *(uint32_u *)&local_70[12] = v1;
            *(uint32_u *)&local_70[16] = a3;
            *(ptr_u *)&local_50[8] = (void *)sub_144555560;
            *(uint32_u *)&local_70[24] = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
            *(uint32_u *)&local_70[28] = 0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1407e3090(v4, a1, 0x221013c3, local_50);
        }
    }
    return;
}

void sub_14064d340(void *a1, struct s_14064d340_1 *a2)
{
    struct s_14064d340_32 *v1;
    struct s_14064d340_33 *v2;
    struct s_14064d340_34 *v3;
    uint32_t v4;
    uint32_t local_14;

    *(uint32_u *)a1 = 0;
    if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
        return;
    }
    *(uint32_u *)a1 = 0xf9279748;
    v1 = (struct s_14064d340_32 *)sub_144e74840();
    if (__builtin_expect(!!(v1->f0x25e_8 != 0 || v1->f0x258_32 == 3), 1)) {
        v2 = (struct s_14064d340_33 *)sub_144eb3750(a2->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14064d340_34 *)sub_1451585e0(v2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        sub_140019da0(v3->f0x12c4_32, &local_14);
        if (__builtin_expect(!!(local_14 != 0x80605e93), 1)) {
            return;
        }
        v4 = 0x864f34f2;
    } else {
        v4 = 0x6990a88a;
    }
    *(uint32_u *)a1 = v4;
    return;
}

uint64_t sub_14064d3e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144e7e0f0_0 *v1;
    uint64_t v2, v3, v6;
    struct s_1451e3ff0_1 *v4;
    int32_t v5;
    uint32_t local_ac;
    uint8_t local_a8[128];

    sub_14550f720(local_a8, ((void *)("VRSL_%08X")), a1);
    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    v2 = sub_144fc21d0(local_a8, 0);
    v3 = ((uint64_t)(sub_144e7e0f0(v1, (uint32_t)v2, 308)));
    if (v3 != 0) {
        return v3;
    }
    if (a3 == 0) {
        return 0;
    }
    if (a2 == 0) {
        v4 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149e2f2c0));
    } else {
        v4 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149e2f2d8));
    }
    if (v4 == NULL) {
        return 0;
    }
    v5 = (uint32_t)sub_145352f00(v4, a3);
    if (__builtin_expect(!!(v5 < 0), 1)) {
        v6 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_ac, v4, (uint32_t)v5);
        v6 = local_ac;
    }
    if ((uint32_t)(v6 + 2) > 2) {
        v3 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), (uint32_t)v6, 308)));
        if (__builtin_expect(!!(a4 == NULL || v3 == 0), 0)) {
            return v3;
        }
        *(uint8_t *)a4 = 1;
        return v3;
    }
    return 0;
}

void sub_14064d4c0(struct s_14064d4c0_0 *a1, float a2)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    void *v6, *v27, *v28;

    v1 = a1->f0x15f0_32;
    v2 = (uint32_t)(v1 - 1);
    if (__builtin_expect(!!(v1 >= 3), 0)) {
        v3 = (uint128_t)as_u32(a2);
        v4 = v2 * 160 - 160;
        v5 = 0;
        do {
            v6 = ((char *)((void *)a1)) + v5;
            v7 = *(uint128_t *)(((char *)(v6)) + 192);
            v8 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 352), v7);
            v9 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 32), v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
            v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v9);
            v20 = v_shuffle32x4(v_fadd32x4(v19, v14), 0, 0, 1, 6, 3);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) != 0), 0)) {
                v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), 0x3f800000)), v14), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            } else {
                v20 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            }
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            *(uint128_t *)(((char *)(v6)) + 208) = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v20), v7);
            *(uint32_u *)(((char *)(v6)) + 216) = (uint32_t)(v7 >> 64);
            v5 = v5 + 160;
        } while (v4 != v5);
    }
    if (v1 >= 2) {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 192)), *(uint128_u *)(((char *)((void *)a1)) + 208));
        v27 = ((char *)((void *)a1)) + v2 * 160;
        v28 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)(v1 - 2) * 160;
        *(uint128_t *)(((char *)(v27)) + 48) = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v27)) + 32), *(uint128_u *)(((char *)(v28)) + 32)), *(uint128_u *)(((char *)(v28)) + 48));
    }
    sub_145352fa0(a1);
    a1->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_14064d710(void *a1, void *a2, void *a3)
{
    void *v1, *v5, *v12, *v42, *v53, *v59, *v60, *v61, *v70, *v71, *v72, *v80, *v81, *v83, *v84, *v90,
        *v96, *v97, *v129, *v134;
    uint64_t v2, v8, v13, v22, v25, v27, v29, v31, v39, v55, v58, v74, v128, v131, v133, v136, v137;
    int64_t v3;
    uint32_t v4, v6, v7, v10, v11, v26, v43, v47, v48, v51, v52, v57, v67, v69, v73, v77, v86, v88, v89,
        v93, v100, v116, v121, v123, v125, v126;
    struct s_14064d710_32 *v9;
    struct s_14064b410_0 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v30, v33, v34, v35, v36, v37, v38, v41, v63, v65, v66, v68,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118,
        v119, v120;
    uint8_t v21, v24, v28, v54, v56, v62, v64, v78, v79, v82, v94, v95, v98, v99, v127;
    struct s_14064d710_33 *v23;
    struct s_1406ee0f0_0 *v32;
    int32_t v40;
    struct s_14064d710_35 *v44;
    struct s_14064d710_34 *v45;
    uint16_t v46, v50, v76, v87, v92, v101, v122, v135;
    struct s_14064d710_36 *v49;
    struct s_14064d710_40 *v75;
    int8_t v85, v130;
    struct s_14064d710_42 *v91;
    struct s_14064d710_37 *v124;
    struct s_14064d710_38 *v132;
    uint16_t local_1ca;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b5;
    uint8_t local_1b4[12];
    uint8_t local_1a8[92];
    uint32_t local_14c;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)(a1)) + 4;
    local_1c8 = (uint64_t)a1;
    v2 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v1)));
    v3 = (int32_t)v2;
    *(uint64_u *)&local_1a8[24] = v2;
    if ((int32_t)v2 < 2) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 - 2) << 3));
    }
    v5 = (void *)local_1c8;
    *(ptr_u *)&local_1a8[32] = v1;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)(((char *)(v5)) + (v3 << 3) - 4);
    v8 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v6 >> 22) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = (uint32_t)v8 * v9->f0x8_32;
                        v14 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v13));
                        v15 = *(uint128_t *)(((char *)((void *)v14)) + 80);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        local_d8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
                        sub_144dc3790(&local_d8, &local_138);
                        v21 = *(uint8_t *)(((char *)((void *)v14)) + 48);
                        if (v21 != 2) {
                            *(uint64_u *)&local_1a8[56] = 0;
                            *(uint64_u *)&local_1a8[48] = 0;
                            *(uint64_u *)&local_1a8[64] = 0;
                            *(uint64_u *)&local_1b4[4] = 0;
                            *(uint64_u *)&local_1a8[40] = 0;
                            *(uint64_u *)&local_1a8[72] = (v13 & 0xffffffffffffff00) | (uint8_t)(v21 == 3);
                            v22 = 0;
                            v14 = NULL;
                            v23 = (struct s_14064d710_33 *)local_1c8;
                            goto L_b11;
                        }
                        v24 = *(uint8_t *)(((char *)((void *)v14)) + 250);
                        v25 = ((uint64_t)v1 & 0xffffffffffffff00) | v24;
                        v23 = (struct s_14064d710_33 *)local_1c8;
                        v22 = ((uint64_t)&local_d8 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_1a8[40] = v22;
                        v26 = v25 - 12;
                        v27 = v26;
                        *(uint64_u *)&local_1a8[64] = (v27 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v26 < 3);
                        *(uint64_u *)&local_1b4[4] = (v27 & 0xffffffffffffff00) | (uint8_t)(v24 < 15);
                        v28 = (uint32_t)397 >> (v24 & 0x1f);
                        if ((uint8_t)(v25 - 9) >= 3) {
                            v22 = (uint32_t)sub_144dd09f0(*(uint32_u *)(((char *)((void *)v14)) + 156));
                        }
                        v29 = *(uint64_u *)&local_1b4[4];
                        *(uint64_u *)&local_1a8[56] = 0;
                        *(uint64_u *)&local_1a8[72] = 0;
                        *(uint64_u *)&local_1b4[4] = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 & v28);
                        *(uint64_u *)&local_1a8[48] = (v29 & 0xffffffffffffff00) | (uint8_t)(v24 == 8);
                        goto L_b11;
                    }
                }
            }
        }
    }
    v30 = *(uint128_t *)a2;
    v31 = (v8 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_1a8[48] = 0;
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint64_u *)&local_1a8[72] = 0;
    *(uint64_u *)&local_1a8[56] = v31;
    *(uint64_u *)&local_1b4[4] = v31;
    *(uint64_u *)&local_1a8[40] = v31;
    *(uint128_t *)local_128 = v30;
    v20 = *(uint128_t *)local_128;
    local_138 = *(uint128_t *)a3;
    v22 = 0;
    v14 = NULL;
    v23 = (struct s_14064d710_33 *)local_1c8;
L_b11:
    v32 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_1a8[32]));
    *(uint64_u *)&local_128[24] = v22;
    v33 = v_shuffle32x4(v20, 0, 0, 1, 6, 3);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    *(uint128_t *)local_128 = v38;
    if (__builtin_expect(!!(v23->f0x136_8 != 1 || v23->f0x13a_8 == 0), 1)) {
        v39 = sub_14064b410(v14);
    } else {
        v39 = 0;
    }
    v40 = *(uint32_u *)&local_1a8[24];
    v23->f0x135_8 = v39;
    *(uint32_u *)local_1b4 = 0xffffffff;
    if (v40 <= 34) {
        v41 = local_138;
        *(uint64_u *)&local_1a8[24] = (uint32_t)*(uint64_u *)&local_1a8[24] - 1;
        for (;;) {
            v42 = *(ptr_u *)&g_14a9e88c0;
            v43 = v7 & 0xffff;
            if (v43 == 0xffff) {
                v44 = NULL;
            } else if (v43 > 4799) {
                v44 = NULL;
            } else {
                v45 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v42)) + ((uint64_t)v43 << 3) + 3120)));
                if (v45 == NULL) {
                    v44 = NULL;
                } else {
                    v46 = v45->f0x8_16;
                    if (((v45->f0x48_16 != 0) | (v46 != 0)) != 1) {
                        v44 = NULL;
                    } else {
                        v47 = v7 >> 16;
                        if (v47 >= v46) {
                            v44 = NULL;
                        } else {
                            v44 = (struct s_14064d710_35 *)((uint64_t)v47 * 52 + v45->f0x0_64);
                        }
                    }
                }
            }
            v48 = v4 & 0xffff;
            if (v48 != 0xffff) {
                if (v48 <= 4799) {
                    v49 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v42)) + ((uint64_t)v48 << 3) + 3120)));
                    if (v49 != NULL) {
                        v50 = v49->f0x8_16;
                        if (((v49->f0x48_16 != 0) | (v50 != 0)) != 1) {
                            v51 = v7;
                            v7 = v4;
                            goto continue_b44;
                        }
                        v52 = v4 >> 16;
                        if (v52 >= v50) {
                            v51 = v7;
                            v7 = v4;
                            goto continue_b44;
                        }
                        if (v44 == NULL) {
                            v51 = v7;
                            v7 = v4;
                            goto continue_b44;
                        }
                        v53 = (void *)v49->f0x0_64;
                        if (v53 == NULL) {
                            v51 = v7;
                            v7 = v4;
                            goto continue_b44;
                        }
                        *(uint32_u *)local_1c0 = 0xffffffff;
                        v54 = v44->f0x2c_8;
                        if (v54 != 2) {
                            if (v54 == 1) break;
                            if (v23->f0x13a_8 == 1) {
                                v55 = sub_14311cc70(v23, v4, v7, local_1c0, ((uint64_t)(local_1b4)));
                            } else if (v23->f0x136_8 != 1) {
                                if (v23->f0x135_8 != 1) goto L_b52;
                                v55 = sub_14311d7d0(v4, v7, local_1c0, local_1b4);
                            } else {
                                v55 = sub_14064ee10(v23, v4, v7, local_1c0, ((uint64_t)(local_1b4)));
                            }
                            if ((uint8_t)v55 == 0) break;
                        L_b52:
                            if (*(uint16_u *)local_1c0 != 0xffff) {
                                v56 = 0;
                                goto L_b34;
                            }
                            if (*(uint8_t *)&local_1a8[64] != 0) {
                                sub_1431197a0(local_1a8, v7, v4, 1);
                                v57 = *(uint32_u *)local_1a8;
                                *(uint32_u *)local_1c0 = v57;
                                v56 = 0;
                            } else {
                                v58 = (uint64_t)v52 * 52;
                                v59 = ((char *)(v53)) + v58;
                                if (__builtin_expect(!!(v23->f0x139_8 == 0), 0)) {
                                    v60 = *(ptr_u *)&g_14a9e88c0;
                                } else {
                                    v60 = *(ptr_u *)&g_14a9e88c0;
                                    if ((v44->f0xc_8 & 4) != 0) {
                                        v61 = ((char *)((void *)v32)) + (v3 << 3);
                                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v61)) - 16) == 0xffff), 0)) {
                                            v62 = 0;
                                        } else {
                                            v62 = *(uint8_t *)(((char *)(v61)) - 10);
                                        }
                                        sub_14058d380(v60, local_1a8, v44, ((struct s_14006a390_1 *)(v59)), v62, 1, 0, 1);
                                        v57 = *(uint32_u *)local_1a8;
                                        *(uint32_u *)local_1c0 = v57;
                                        v56 = 0;
                                        goto L_b33;
                                    }
                                }
                                v63 = *(uint128_u *)v59;
                                sub_144eb5a10(v60, local_1a8, ((struct s_14006a390_1 *)(v59)), v44);
                                local_1b5 = 0;
                                local_14c = 0xffffffff;
                                v64 = v44->f0x2c_8;
                                *(uint32_u *)&local_1a8[88] = v64;
                                if (v64 == 0) {
                                    v57 = ((uint64_t)v32 & 0xffffffffffff0000) | 0xffff;
                                    v56 = (uint16_t)v57 != 0xffff;
                                } else {
                                    v65 = v_fsub32x4(v41, v63);
                                    v66 = *(uint128_t *)local_1a8;
                                    v67 = *(uint32_u *)local_1c0;
                                    *(ptr_u *)&local_1a8[80] = v59;
                                    local_1ca = 0xffff;
                                    v68 = v_fmul32x4(v65, v65);
                                    *(uint32_u *)&local_1c0[4] = v67;
                                    v69 = 0;
                                    v57 = ((uint64_t)v32 & 0xffffffffffff0000) | 0xffff;
                                    do {
                                        v70 = *(ptr_u *)&g_14a9e88c0;
                                        v71 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v70)) + ((uint64_t)v44->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v44->f0x26_16 + v69) << 5));
                                        v72 = ((char *)(v71)) + 4;
                                        v73 = *(uint32_u *)v72;
                                        if (v4 == v73) goto continue_b75;
                                        v74 = (uint64_t)v73 & 0xffff;
                                        if (v74 == 0xffff || (uint32_t)v74 > 4799) goto continue_b75;
                                        v75 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v70)) + (v74 << 3) + 3120)));
                                        if (v75 == NULL) goto continue_b75;
                                        v76 = v75->f0x8_16;
                                        v77 = v73 >> 16;
                                        v78 = v76 != 0;
                                        v79 = v75->f0x48_16 != 0;
                                        if (v77 >= v76) goto continue_b75;
                                        if ((v78 | v79) != 0) {
                                            v80 = (void *)v75->f0x0_64;
                                            if (v80 != NULL) {
                                                v81 = ((char *)(v80)) + (uint64_t)v77 * 52;
                                                if (*(uint8_t *)&local_1a8[40] == 0 || ((*(uint8_t *)(((char *)(v71)) + 20) & 4) == 0 && (*(uint8_t *)(((char *)(v81)) + 12) & 8) == 0)) {
                                                    if (*(uint8_t *)&local_1a8[72] != 0 && (*(uint8_t *)(((char *)(v81)) + 12) & 8) != 0) goto L_b74;
                                                } else {
                                                    if (*(uint8_t *)&local_1b4[4] != 0 || (*(uint8_t *)&local_1a8[48] == 0 && *(uint8_t *)(((char *)(v81)) + 43) == 12)) goto L_b74;
                                                    if (*(uint8_t *)&local_128[24] != 0 && (*(uint8_t *)(((char *)(v81)) + 12) & 8) == 0) goto L_b74;
                                                }
                                                v82 = *(uint8_t *)(local_1c8 + 313);
                                                if (v82 == 1) {
                                                    v83 = *(ptr_u *)&local_1a8[32];
                                                    v84 = ((char *)(v83)) + (v3 << 3);
                                                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v84)) - 16) == 0xffff), 0)) {
                                                        v85 = 0;
                                                    } else {
                                                        v85 = *(uint8_t *)(((char *)(v84)) - 10);
                                                    }
                                                    if ((uint8_t)sub_14064e490(v82, ((struct s_14064a150_45 *)(*(uint64_u *)&local_1a8[80])), v44, ((struct s_14006a390_1 *)(v81)), (int32_t)v85) == 0) goto L_b74;
                                                    if (__builtin_expect(!!(local_1ca == 0xffff), 1)) {
                                                        v86 = *(uint32_u *)(((char *)(v81)) + 20);
                                                        *(uint32_u *)&local_1c0[4] = v86;
                                                        v87 = v86;
                                                        v57 = v86;
                                                        local_1ca = v87;
                                                        goto L_b74;
                                                    }
                                                    v88 = *(uint32_u *)&local_1c0[4];
                                                    v89 = v88 & 0xffff;
                                                    if (v89 != 0xffff && v89 <= 4799) {
                                                        v90 = *(ptr_u *)&g_14a9e88c0;
                                                        v91 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v90)) + ((uint64_t)v89 << 3) + 3120)));
                                                        if (v91 != NULL) {
                                                            v92 = v91->f0x8_16;
                                                            v93 = v88 >> 16;
                                                            v94 = v92 != 0;
                                                            v95 = v91->f0x48_16 != 0;
                                                            if (v93 < v92) {
                                                                if ((v94 | v95) != 0) {
                                                                    v96 = (void *)v91->f0x0_64;
                                                                    if (v96 != NULL) {
                                                                        v97 = ((char *)(v96)) + (uint64_t)v93 * 52;
                                                                        v98 = *(uint8_t *)(((char *)(v81)) + 46);
                                                                        v99 = *(uint8_t *)(((char *)(v97)) + 46);
                                                                        if (v99 != 0 && v98 == 0) {
                                                                            v100 = *(uint32_u *)(((char *)(v81)) + 20);
                                                                            *(uint32_u *)&local_1c0[4] = v100;
                                                                            v101 = v100;
                                                                            v57 = v100;
                                                                            local_1ca = v101;
                                                                            goto L_b74;
                                                                        }
                                                                        if (v99 != 0 || v98 == 0) {
                                                                            if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))), 0)) {
                                                                                v102 = *(uint128_u *)v97;
                                                                                v103 = *(uint128_u *)*(uint64_u *)&local_1a8[80];
                                                                                local_1ca = v88;
                                                                                v104 = v_fsub32x4(v102, v103);
                                                                                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                                                                                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                                                                                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                                                                                v108 = rsqrtps(v107);
                                                                                v109 = v_fmul32x4(v_fmul32x4(v38, v104), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
                                                                                v23 = (struct s_14064d710_33 *)local_1c8;
                                                                                v110 = v_fsub32x4(*(uint128_u *)v81, v103);
                                                                                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                                                                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                                                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                                                                v114 = rsqrtps(v113);
                                                                                v115 = v_fmul32x4(v_fmul32x4(v110, v38), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114));
                                                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))))) {
                                                                                    v57 = v88;
                                                                                    goto continue_b75;
                                                                                }
                                                                                v116 = *(uint32_u *)v72;
                                                                                goto L_b81;
                                                                            }
                                                                            sub_144eb5a60(v90, local_148, v44, ((struct s_14006a390_1 *)(v97)));
                                                                            v117 = v_fmul32x4(v66, *(uint128_u *)local_148);
                                                                            sub_144eb5a60(((void *)(*(uint64_u *)&g_14a9e88c0)), &local_e8, v44, ((struct s_14006a390_1 *)(v81)));
                                                                            v118 = local_e8;
                                                                            v119 = (uint64_t)v66;
                                                                            v120 = v_fmul32x4(v_shuffle64x2(v119, v119, 0, 0), v_shuffle64x2(v118, v118, 0, 0));
                                                                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))))) {
                                                                                v57 = v88;
                                                                            } else {
                                                                                v121 = *(uint32_u *)v72;
                                                                                *(uint32_u *)&local_1c0[4] = v121;
                                                                                v57 = v121;
                                                                            }
                                                                            local_1ca = v57;
                                                                            goto L_b74;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    v122 = v88;
                                                    v57 = v88;
                                                    local_1ca = v122;
                                                    goto L_b74;
                                                }
                                                v23 = (struct s_14064d710_33 *)local_1c8;
                                                sub_14064e960(v23, local_148, *(uint32_u *)&local_1c0[4], ((struct s_14064e960_3 *)(v81)), *(uint64_u *)&local_1a8[80], ((uint64_t)(v44)), ((uint64_t)(v71)), ((uint64_t)(local_128)), (uint32_t)*(uint64_u *)&local_1a8[24], (uint32_t)v3, ((uint64_t)(&local_14c)), ((uint64_t)(&local_1b5)));
                                                v116 = *(uint32_u *)local_148;
                                            L_b81:
                                                *(uint32_u *)&local_1c0[4] = v116;
                                                local_1ca = v116;
                                                v57 = v116;
                                                goto continue_b75;
                                            }
                                        }
                                    L_b74:
                                        v23 = (struct s_14064d710_33 *)local_1c8;
                                    continue_b75:
                                        v123 = v69 + 1;
                                        v69 = v123;
                                    } while (*(uint32_u *)&local_1a8[88] != v69);
                                    *(uint32_u *)local_1c0 = *(uint32_u *)&local_1c0[4];
                                    v56 = (uint16_t)v57 != 0xffff;
                                }
                            }
                        } else {
                            v124 = (struct s_14064d710_37 *)sub_1451b67d0(v42, v4, v7);
                            if (__builtin_expect(!!(v124 == NULL), 0)) {
                                v32 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_1a8[32]));
                                v51 = v7;
                                v7 = v4;
                                goto continue_b44;
                            }
                            v57 = v124->f0x4_32;
                            *(uint32_u *)local_1c0 = v57;
                            v56 = 0;
                        }
                    L_b33:
                        if ((uint16_t)v57 == 0xffff) break;
                        v32 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_1a8[32]));
                    L_b34:
                        sub_14509a710(v32, (uint32_t)v3, local_1c0);
                        v125 = v3 - 1;
                        sub_1406ee0f0(v32, v125);
                        if (__builtin_expect(!!(v56 != 0), 0)) {
                            *(uint8_t *)local_1a8 = 0;
                            v126 = v44->f0xc_32 & 0x80000010;
                            if (v126 != 16) {
                                v127 = 0;
                            } else {
                                local_f8 = local_138;
                                v128 = v3 << 3;
                                v129 = ((char *)((void *)v32)) + v128;
                                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v129)) - 16) == 0xffff), 0)) {
                                    v130 = 0;
                                } else {
                                    v130 = *(uint8_t *)(((char *)(v129)) - 10);
                                }
                                v131 = sub_14064e650(v23, v7, v4, (uint32_t)v130, *(uint32_u *)local_1c0, ((uint64_t)(local_1a8)), ((uint64_t)(&local_f8)));
                                if ((uint8_t)v131 == 0) {
                                    v127 = 0;
                                } else {
                                    *(uint8_t *)(((char *)((void *)v23)) + v128 + 2) = *(uint8_t *)local_1a8;
                                    v23->f0x124_32 = 0;
                                    v127 = 1;
                                }
                            }
                        } else {
                            v127 = 0;
                        }
                        if (v3 >= 1) {
                            if (v127 != 0) {
                                v51 = *(uint32_u *)local_1c0;
                                goto continue_b44;
                            }
                            if (*(uint8_t *)&local_1a8[40] != 0 && v23->f0x136_8 == 1) {
                                v132 = (struct s_14064d710_38 *)sub_14064e400(v23->f0x0_32);
                                if (v132 == NULL) {
                                    v51 = *(uint32_u *)local_1c0;
                                    goto continue_b44;
                                }
                                v133 = sub_144eb7050(v32, v125);
                                v134 = (void *)v132->f0x0_64;
                                local_108 = *(uint128_u *)v133;
                                v135 = v132->f0x8_16;
                                *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)(v134)) + (uint64_t)(uint32_t)sub_1453532e0(v134, v135, &local_108, 0, 0xffffffff) * 80);
                                v136 = (uint64_t)local_1a8;
                                sub_14057eb50(v32, v125, v136);
                                v51 = *(uint32_u *)local_1c0;
                                goto continue_b44;
                            }
                            v137 = 0;
                            sub_14057eb50(v32, v125, v137);
                        }
                        v51 = *(uint32_u *)local_1c0;
                        goto continue_b44;
                    }
                }
            }
            v51 = v7;
            v7 = v4;
        continue_b44:
            v3 = v3 + 1;
            if ((uint32_t)v3 == 35) break;
            v4 = v7;
            v7 = v51;
        }
    }
    if (*(uint8_t *)&local_1a8[56] == 0) {
        sub_140649940(v23);
    }
    return;
}

void *sub_14064e400(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14064e400_32 *v2;
    struct s_14064e400_33 *v5;
    void *v6;
    struct s_14064e400_34 *v7;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (struct s_14064e400_33 *)sub_144fe39f0(*(uint32_u *)(((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) != 0 ? 0 : v1 * v2->f0x8_32 + v2->f0x0_64) + 156));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_14064e400_34 *)sub_144eb7510(((struct class_146628a10 *)(v5->f0x78_64)), 464);
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (void *)v7->f0x450_64;
        }
    }
    return v6;
}

int32_t sub_14064e490(uint8_t a1, struct s_14064e490_1 *a2, struct s_14064e490_2 *a3, struct s_14064e490_3 *a4, uint32_t a5)
{
    uint32_t v1, v4, v8, v13, v17;
    uint64_t v2, v11, v12, v14;
    struct s_14064e490_32 *v3;
    struct s_1453bc1e0_0 *v5;
    struct s_14064e490_35 *v6;
    struct s_14064e490_33 *v7;
    void *v9, *v10, *v20;
    struct s_14064e490_34 *v15;
    uint16_t v16;
    uint8_t v18, v19;

    v1 = a5;
    if (a2->f0x2b_8 > 4) {
        v2 = 0;
    } else {
        if (a4->f0x2b_8 > 4) {
            return 0;
        }
        v2 = a3->f0xc_32 >> 31;
    }
    v3 = (struct s_14064e490_32 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), a3, a4);
    if (v3 == NULL) {
        return 0;
    }
    if ((~(uint8_t)v2 & (v3->f0x1b_8 == 0)) != 0) {
        return 0;
    }
    v4 = (v2 & 0xffffffffffffff00) | 1;
    if ((a3->f0xc_8 & 0x10) == 0 || (a1 & 1) == 0) {
        return v4;
    }
    v5 = (struct s_1453bc1e0_0 *)sub_144f4a800(a3->f0x14_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = (struct s_14064e490_35 *)sub_14064e640(a3->f0x14_32);
        if (v6 == NULL) {
            return v4;
        }
        v7 = (struct s_14064e490_33 *)sub_1453bc390(v6->f0xc_32, ((struct s_14530aac0_1 *)(v6->f0x10_64)), a2->f0x14_32, v1);
    } else {
        v7 = (struct s_14064e490_33 *)sub_1453bc1e0(v5, a2->f0x14_32, v1);
    }
    if (v7 == NULL) {
        return v4;
    }
    v8 = v7->f0xc_32;
    v9 = (void *)v7->f0x10_64;
    if ((uint8_t)sub_140a8d850(v8, v9, a4->f0x14_32) == 0) {
        return 0;
    }
    if (a2->f0x2b_8 < 5 || a4->f0x2b_8 < 5 || v8 == 0) {
        return v4;
    }
    v10 = *(ptr_u *)&g_14a9e88c0;
    v11 = (uint64_t)v8 * 176;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(((char *)(v9)) + v12 + 120);
        v14 = (uint64_t)v13 & 0xffff;
        if (v14 == 0xffff || (uint32_t)v14 > 4799) goto continue_14064e5e6;
        v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v14 << 3) + 3120)));
        if (v15 == NULL) goto continue_14064e5e6;
        v16 = v15->f0x8_16;
        v17 = v13 >> 16;
        v18 = v16 != 0;
        v19 = v15->f0x48_16 != 0;
        if (v17 >= v16 || (v18 | v19) == 0) goto continue_14064e5e6;
        v20 = (void *)v15->f0x0_64;
        if (__builtin_expect(!!(v20 != NULL && *(uint8_t *)(((char *)(v20)) + (uint64_t)v17 * 52 + 43) < 5), 0)) {
            return 0;
        }
    continue_14064e5e6:
        v12 = v12 + 176;
    } while (v11 != v12);
    return v4;
}

uint64_t sub_14064e640(uint32_t a1)
{
    return sub_14064f860(a1);
}

int8_t sub_14064e650(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v8, *v20, *v29, *v38;
    uint32_t v2, v5, v14, v18, v19, v23, v24;
    struct s_14064e650_32 *v3;
    uint16_t v4;
    bool v6, v10;
    uint8_t v7, v30, v39;
    struct s_14526b440_0 *v9;
    struct s_14064e650_33 *v11, *v12, *v13;
    uint64_t v15, v26, v27, v35, v36;
    uint128_t v16, v21, v22, v28, v31, v32, v33, v34, v37, v40, v41, v42, v43;
    struct s_14064e650_34 *v17;
    struct s_1453bc390_1 *v25;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = a2 & 0xffff;
    *(uint8_t *)v1 = 255;
    if (v2 == 0xffff || v2 > 4799) {
        return 0;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v2 << 3) + 3120)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    if ((*(uint32_u *)(((char *)(v8)) + (uint64_t)v5 * 52 + 12) & 0x80000010) != 16) {
        return 0;
    }
    v9 = (struct s_14526b440_0 *)sub_144f4a800(a2);
    v10 = v9 == NULL;
    if (v10) {
        v11 = (struct s_14064e650_33 *)sub_14064e640(a2);
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            v12 = v11;
            return *(int8_t *)v1 > -1;
        }
        v13 = (struct s_14064e650_33 *)sub_1453bc390(v11->f0xc_32, ((struct s_14530aac0_1 *)(v11->f0x10_64)), a3, a4);
        v12 = v13;
    } else {
        v13 = (struct s_14064e650_33 *)sub_1453bc1e0(v9, a3, a4);
        v11 = NULL;
        v12 = v13;
    }
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return *(int8_t *)v1 > -1;
    }
    v14 = *(uint32_u *)a1;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (__builtin_expect(!!(v15 == 0x1ffff), 1)) {
        v16 = *(uint128_u *)&v13->f0x20_64;
        local_78 = *(uint128_t *)a7;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v16 = *(uint128_u *)&v13->f0x20_64;
            local_78 = *(uint128_t *)a7;
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                v16 = *(uint128_u *)&v13->f0x20_64;
                local_78 = *(uint128_t *)a7;
            } else {
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) {
                    v16 = *(uint128_u *)&v13->f0x20_64;
                    local_78 = *(uint128_t *)a7;
                } else {
                    v16 = *(uint128_u *)&v13->f0x20_64;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) {
                        local_78 = *(uint128_t *)a7;
                    } else {
                        local_68 = *(uint128_t *)(((char *)(v20)) + (uint32_t)v15 * v17->f0x8_32 + 112);
                        sub_144dc3790(&local_68, &local_78);
                    }
                }
            }
        }
    }
    v21 = local_78;
    v22 = v_fsub32x4(v21, v16);
    if (!(f32_fma(as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)), v13->f0x30_f32, as_f32((uint32_t)v22) * v13->f0x2c_f32) > 0.0f)) {
        v21 = v16;
    }
    v23 = v13->f0xc_32;
    if (v23 == 0) {
        v12 = (struct s_14064e650_33 *)(uint64_t)v23;
        return *(int8_t *)v1 > -1;
    }
    v24 = a5;
    v25 = (struct s_1453bc390_1 *)v13->f0x10_64;
    if (__builtin_expect(!!(!v10), 0)) {
        v26 = (uint64_t)v23 * 176;
        v27 = 0;
        v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = (struct s_14064e650_33 *)(uint64_t)v23;
        for (;;) {
            v29 = ((char *)((void *)v25)) + v27;
            if (*(uint32_u *)(((char *)(v29)) + 120) != v24) goto continue_b25;
            v30 = *(uint8_t *)(((char *)(v29)) + 168);
            v12 = (struct s_14064e650_33 *)sub_14526b440(v9, v24, v30);
            if (v12 == NULL) goto continue_b25;
            v31 = v_fsub32x4(*(uint128_u *)(((char *)((void *)v12)) + 4), v21);
            v32 = v_fmul32x4(v31, v31);
            v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v34, v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)v1 = v30;
                v28 = v34;
            }
        continue_b25:
            v27 = v27 + 176;
            if (v26 == v27) {
                return *(int8_t *)v1 > -1;
            }
        }
    }
    v35 = (uint64_t)v23 * 176;
    v36 = 0;
    v37 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v12 = (struct s_14064e650_33 *)(uint64_t)v23;
    do {
        v38 = ((char *)((void *)v25)) + v36;
        if (*(uint32_u *)(((char *)(v38)) + 120) != v24) goto continue_b35;
        v39 = *(uint8_t *)(((char *)(v38)) + 168);
        v12 = (struct s_14064e650_33 *)sub_1456cf140(v11->f0x1c_32, ((struct s_14032f010_1 *)(v11->f0x20_64)), v24, v39);
        if (v12 == NULL) goto continue_b35;
        v40 = v_fsub32x4(*(uint128_u *)(((char *)((void *)v12)) + 4), v21);
        v41 = v_fmul32x4(v40, v40);
        v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v43, v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint8_t *)v1 = v39;
            v37 = v43;
        }
    continue_b35:
        v36 = v36 + 176;
    } while (v35 != v36);
    return *(int8_t *)v1 > -1;
}

void sub_14064e960(void *a1, void *a2, uint32_t a3, struct s_14064e960_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    struct s_14064e960_34 *v1;
    void *v2, *v4, *v5, *v16, *v17, *v26, *v30;
    uint32_t v3, v9, v10, v13, v28, v35, v76, v77, v78;
    struct s_14064edb0_1 *v6;
    int32_t v7;
    struct s_14064e960_33 *v8;
    struct s_14064e960_32 *v11;
    uint16_t v12, v31;
    bool v14, v15, v23, v24;
    uint8_t v18, v19, v20, v21, v22, v25, v33, v34;
    uint64_t v27, v29, v32, v54;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    float v52, v53;
    uint8_t local_79;

    v1 = (struct s_14064e960_34 *)a7;
    v2 = (void *)a8;
    v3 = a9;
    v4 = (void *)a11;
    v5 = (void *)a12;
    v6 = (struct s_14064edb0_1 *)a6;
    v7 = a10;
    v8 = (struct s_14064e960_33 *)a5;
    v9 = a3;
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v10 = a3 & 0xffff;
    if (v10 == 0xffff) {
        v9 = a4->f0x14_32;
        *(uint32_u *)a2 = v9;
        return;
    }
    if (v10 > 4799) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v10 << 3) + 3120)));
    if (v11 == NULL) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v12 = v11->f0x8_16;
    v13 = a3 >> 16;
    v14 = v12 != 0;
    v15 = v11->f0x48_16 != 0;
    if (v13 >= v12) {
        *(uint32_u *)a2 = v9;
        return;
    }
    if ((v14 | v15) == 0) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v16 = (void *)v11->f0x0_64;
    if (v16 == NULL) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v17 = ((char *)(v16)) + (uint64_t)v13 * 52;
    v18 = *(uint8_t *)(((char *)(v17)) + 46) == 0;
    v19 = a4->f0x2e_8 != 0;
    if ((v19 | v18) == 0) {
        v9 = a4->f0x14_32;
        *(uint32_u *)a2 = v9;
        return;
    }
    if ((v18 & v19) != 0 || v8 == NULL) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v20 = *(uint8_t *)(((char *)(v17)) + 43);
    v22 = v8->f0x2b_8;
    v21 = a4->f0x2b_8;
    if (__builtin_expect(!!(v20 >= 5 && v22 <= 4 && v21 < 5), 1)) {
        v9 = a4->f0x14_32;
        *(uint32_u *)a2 = v9;
        return;
    }
    v23 = v22 > 4;
    v24 = v21 < 5;
    v25 = v20 > 4;
    if (v7 < 2) {
        *(uint32_u *)a2 = v9;
        return;
    }
    if ((v25 | (v23 | v24)) == 0) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v26 = ((char *)(a1)) + 4;
    v27 = (uint64_t)(uint32_t)(v7 - 2) << 3;
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(a1)) + v27 + 4) == 0xffff), 0)) {
        v28 = 0;
    } else {
        v28 = *(int8_t *)(((char *)(v26)) + v27 + 6);
    }
    v29 = sub_14064edb0(((struct s_140050480_35 *)(v8)), v6, a4, v28);
    if (*(uint32_u *)v4 != a3) {
        v30 = ((char *)(v26)) + v27;
        v31 = *(uint16_u *)v30;
        local_79 = v29;
        if (__builtin_expect(!!(v31 == 0xffff), 0)) {
            v32 = 0;
        } else {
            v32 = (uint32_t)*(int8_t *)(((char *)(v30)) + 6);
        }
        *(uint8_t *)v5 = (uint8_t)sub_14064edb0(((struct s_140050480_35 *)(v8)), v6, ((struct s_14064e960_3 *)(v17)), v32);
        *(uint32_u *)v4 = a3;
        v33 = v29;
    } else {
        v33 = v29;
    }
    v34 = *(uint8_t *)v5;
    if (v33 != 0) {
        if (v34 == 0) {
            v35 = a4->f0x14_32;
            *(uint8_t *)v5 = v33;
            *(uint32_u *)v4 = v35;
            v9 = v35;
            *(uint32_u *)a2 = v9;
            return;
        }
    } else if (v34 != 0) {
        *(uint32_u *)a2 = v9;
        return;
    }
    if (__builtin_expect(!!((int32_t)(v3 + 5) > v7), 0)) {
        v36 = *(uint128_u *)v8;
        v37 = v_fsub32x4(*(uint128_u *)v17, v36);
        v38 = v_shuffle32x4(v37, 0, 0, 1, 6, 3);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fsub32x4(*(uint128_u *)a4, v36);
        v44 = v_shuffle32x4(v43, 0, 0, 1, 6, 3);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = *(uint128_t *)v2;
        v50 = v_fmul32x4(v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v37), v49);
        v51 = v_fmul32x4(v_fcmp_olt32x4(0, v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v43), v49);
        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
    } else {
        v54 = sub_144eb7050(v26, (uint32_t)(v7 - 3));
        if (v54 == 0) {
            *(uint32_u *)a2 = v9;
            return;
        }
        v55 = *(uint128_u *)v8;
        v56 = v_shuffle32x4(v_fsub32x4(v55, *(uint128_u *)v54), 0, 0, 1, 6, 3);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fcmp_olt32x4(0, v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
        v62 = v_fsub32x4(*(uint128_u *)v17, v55);
        v63 = v_shuffle32x4(v62, 0, 0, 1, 6, 3);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_fsub32x4(*(uint128_u *)a4, v55);
        v69 = v_shuffle32x4(v68, 0, 0, 1, 6, 3);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = v_fmul32x4(v_fcmp_olt32x4(0, v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v62), v61);
        v75 = v_fmul32x4(v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v68), v61);
        v52 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
        v53 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
    }
    if (v52 > v53) {
        v76 = v1->f0x4_32;
        v77 = v76 >> 16;
        v78 = (uint16_t)v76;
    } else {
        v77 = v13;
        v78 = v10;
    }
    v9 = (v77 << 16) | v78;
    *(uint32_u *)a2 = v9;
    return;
}

int8_t sub_14064edb0(struct s_14064edb0_0 *a1, struct s_14064edb0_1 *a2, struct s_14064edb0_2 *a3, uint32_t a4)
{
    struct s_1453bc1e0_0 *v1;
    struct s_14064edb0_32 *v2;
    uint64_t v3;

    if ((a2->f0xc_8 & 0x10) != 0) {
        v1 = (struct s_1453bc1e0_0 *)sub_144f4a800(a2->f0x14_32);
        if (v1 != NULL) {
            v2 = (struct s_14064edb0_32 *)sub_1453bc1e0(v1, a1->f0x14_32, a4);
            if (v2 != NULL) {
                v3 = sub_140a8d850(v2->f0xc_32, ((void *)(v2->f0x10_64)), a3->f0x14_32);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_14064ee10(struct s_14064ee10_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v5, v14, v19, v22, v34, v35, v38, v42, v59, v61, v63, v67, v76, v77, v79, v83,
        v86, v87, v89, v90, v91, v96, v98, v99, v100, v110, v111, v122;
    struct s_14064ee10_32 *v2;
    uint64_t v6, v29, v32, v39, v60, v64, v71, v81, v82, v84, v85, v92, v94, v95, v101, v103, v107, v109,
        v113, v119, v124;
    uint8_t v7, v30, v31, v43, v44, v68, v69, v74, v75, v88;
    struct s_14064ee10_36 *v8;
    struct s_14064ee10_37 *v9;
    void *v10, *v15, *v23, *v25, *v33, *v37, *v45, *v46, *v50, *v52, *v70, *v72, *v73, *v80, *v102, *v106,
        *v108, *v123;
    struct s_14064ee10_35 *v11;
    struct s_14064ee10_33 *v12;
    struct s_14064ee10_34 *v13;
    int32_t v16, v17, v18, v27, v28, v49, v57, v93, v115, v116, v117;
    struct s_14064ee10_38 *v20;
    uint16_t v21, v24, v41, v51, v66;
    struct s_14064ee10_39 *v26;
    float v36, v56;
    struct s_14064ee10_41 *v40;
    uint128_t v47, v48, v53, v54, v55;
    struct s_14064ee10_42 *v58, *v97;
    struct s_14064ee10_43 *v62;
    struct s_14064ee10_44 *v65;
    struct s_140e5f1b0_0 *v78;
    struct s_14064ee10_46 *v104, *v105;
    int64_t v112, v118;
    struct s_14064ee10_47 *v114;
    struct s_14064ee10_48 *v120, *v121;
    struct s_14064ee10_49 *v125, *v126;
    uint8_t local_1cd[13];
    uint8_t local_1bc[12];
    uint8_t local_1b0[56];
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[116];

    v1 = a1->f0x0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v7 = *(uint8_t *)(v6 + 48);
    if (__builtin_expect(!!(v7 == 2), 0)) {
        v8 = (struct s_14064ee10_36 *)sub_144fe39f0(*(uint32_u *)(v6 + 156));
        if (v8 == NULL) {
            a1->f0x136_8 = 0;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
        v9 = (struct s_14064ee10_37 *)sub_144eb7510(((struct class_146628a10 *)(v8->f0x78_64)), 464);
        if (v9 == NULL) {
            a1->f0x136_8 = 0;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
        v10 = ((char *)((void *)v9)) + 1112;
        v11 = (struct s_14064ee10_35 *)v9->f0x450_64;
    } else {
        if (v7 != 3) {
            a1->f0x136_8 = 0;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
        v12 = (struct s_14064ee10_33 *)sub_144dd79f0(*(uint32_u *)(v6 + 156));
        if (v12 == NULL) {
            a1->f0x136_8 = 0;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
        v13 = (struct s_14064ee10_34 *)v12->f0x11e8_64;
        if (v13 == NULL) {
            a1->f0x136_8 = 0;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
        v14 = v13->f0x28f0_32;
        if (v14 == 0) {
            a1->f0x136_8 = 0;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
        v11 = (struct s_14064ee10_35 *)sub_141ca4760(v14);
        v10 = ((char *)((void *)v13)) + 0x28f4;
    }
    v15 = (void *)a5;
    v16 = *(uint32_u *)v10;
    v17 = *(uint32_u *)v15;
    v18 = v17 > v16 ? v17 : v16;
    *(uint32_u *)v15 = v18;
    if (v11 == NULL) {
        a1->f0x136_8 = 0;
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v19 = a3 & 0xffff;
    if (v19 == 0xffff) {
        return 0;
    }
    if (v19 > 4799) {
        return 0;
    }
    v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v19 << 3) + 3120)));
    if (v20 == NULL) {
        return 0;
    }
    v21 = v20->f0x8_16;
    v22 = a3 >> 16;
    if (((v22 < v21) & ((v20->f0x48_16 | v21) != 0)) != 1) {
        return 0;
    }
    v23 = (void *)v20->f0x0_64;
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        return 0;
    }
    v24 = v11->f0x8_16;
    v25 = (void *)v11->f0x0_64;
    v26 = ((struct s_140581910_39 *)(((char *)(v23)) + (uint64_t)v22 * 52));
    v27 = v24 - (uint32_t)v18;
    v28 = v27 < 45 ? v27 : 45;
    local_118 = *(uint128_u *)v26;
    v29 = sub_1453532e0(v25, v24, &local_118, (uint32_t)v18, v28);
    if ((uint32_t)v29 == (uint32_t)((uint32_t)v28 + (uint64_t)(uint32_t)v18 - 1)) {
        return 0;
    }
    *(uint8_t *)&local_178[23] = 0;
    *(uint32_u *)&local_178[16] = 0;
    *(uint32_u *)&local_1b0[28] = v29;
    *(uint128_t *)local_178 = 0;
    v30 = v26->f0x2c_8;
    v31 = v30;
    if (v30 == 0) {
        *(uint32_u *)a4 = 0xffffffff;
        v32 = 0;
        v33 = NULL;
        *(uint32_u *)v15 = *(uint32_u *)&local_1b0[28];
        v34 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)&local_1b0[12] = 0xffffffff;
        *(uint64_u *)&local_178[24] = 0;
        *(uint32_u *)&local_1cd[1] = 0;
        *(ptr_u *)&local_1b0[16] = v26;
        v35 = 0;
        v36 = 3.4028235e38f;
        v32 = 0;
        v33 = NULL;
        do {
            v37 = *(ptr_u *)&g_14a9e88c0;
            v38 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)v26->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v26->f0x26_16 + v35) << 5) + 4);
            if (v38 == a2) goto continue_b101;
            v39 = (uint64_t)v38 & 0xffff;
            if (v39 == 0xffff || (uint32_t)v39 > 4799) goto continue_b101;
            v40 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v37)) + (v39 << 3) + 3120)));
            if (v40 == NULL) goto continue_b101;
            v41 = v40->f0x8_16;
            v42 = v38 >> 16;
            *(uint64_u *)&local_1b0[40] = v38;
            v43 = v41 != 0;
            v44 = v40->f0x48_16 != 0;
            if (v42 >= v41) goto continue_b101;
            if ((v43 | v44) == 0) goto continue_b101;
            v45 = (void *)v40->f0x0_64;
            if (v45 == NULL) goto continue_b101;
            v46 = ((char *)(v45)) + (uint64_t)v42 * 52;
            v47 = *(uint128_u *)v46;
            *(ptr_u *)&local_1bc[4] = v46;
            if (__builtin_expect(!!((v47 >> 112) & 1), 1)) {
                *(ptr_u *)local_148 = v46;
                *(uint64_u *)local_108 = 0;
                *(ptr_u *)local_1b0 = v26;
                if ((uint8_t)sub_1405814f0(v37, local_148, local_1b0, local_108, ((uint64_t)(v26)), 0xffffffff) != 0) {
                    v47 = *(uint128_u *)*(uint64_u *)local_148;
                }
                v48 = *(uint128_u *)*(uint64_u *)&local_1bc[4];
            } else {
                v48 = v47;
            }
            local_128 = v47;
            v49 = *(uint32_u *)&local_1b0[28];
            v50 = (void *)v11->f0x0_64;
            sub_141f96150(v50, v11->f0x8_16, local_148, &local_128, v49, 10);
            v51 = v11->f0x8_16;
            v52 = (void *)a5;
            v53 = v_fsub32x4(*(uint128_t *)local_148, v47);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
            *(uint32_u *)&local_1b0[12] = v36 > v56 ? *(uint32_u *)&local_1b0[40] : *(uint32_u *)&local_1b0[12];
            v57 = v51 - *(uint32_u *)v52;
            local_138 = v48;
            v58 = (struct s_14064ee10_42 *)sub_1453532e0(v50, v51, &local_138, (uint32_t)v49, v57 > 29 ? 30 : v57);
            if ((int32_t)(uint64_t)v58 >= v49) {
                *(uint32_u *)&local_1cd[5] = 0;
                *(uint64_u *)&local_1b0[32] = v32;
                v59 = (uint32_t)(uint64_t)v58 + 1;
                *(uint32_u *)&local_1b0[52] = (uint32_t)(uint64_t)v58 + 7;
                *(uint32_u *)local_1bc = v59;
                v60 = v59;
                for (;;) {
                    if ((uint32_t)v60 == v11->f0x8_16) break;
                    v61 = *(uint32_u *)&local_178[8];
                    if (v61 != 0) {
                        v62 = ((struct s_14064ee10_43 *)(*(ptr_u *)(*(uint64_u *)local_178 + ((uint64_t)((uint32_t)v60 % v61) << 3))));
                        for (; v62 != NULL; v62 = ((struct s_14064ee10_43 *)(v62->f0x8_64))) {
                            if ((uint32_t)v60 == v62->f0x0_32) goto continue_b72;
                        }
                    }
                    sub_140bbed00(((struct s_140bbed00_0 *)(local_108)));
                    *(uint128_t *)local_108 = *(uint128_t *)(v11->f0x0_64 + (uint64_t)(uint32_t)v60 * 80);
                    *(uint32_u *)&local_108[88] = 0x3fff;
                    *(uint32_u *)&local_108[16] = 0x41a00000;
                    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_108))) == 0) {
                        v32 = *(uint64_u *)&local_1b0[32];
                    } else {
                        if (*(uint16_u *)&local_108[112] != 0xffff) {
                            v63 = *(uint32_u *)&local_108[112];
                            v64 = (uint64_t)v63 & 0xffff;
                            if (v64 != 0xffff && (uint32_t)v64 <= 4799) {
                                v65 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v64 << 3) + 3120)));
                                if (v65 != NULL) {
                                    v66 = v65->f0x8_16;
                                    v67 = v63 >> 16;
                                    v68 = v66 != 0;
                                    v69 = v65->f0x48_16 != 0;
                                    if (v67 < v66) {
                                        if ((v68 | v69) != 0) {
                                            v70 = (void *)v65->f0x0_64;
                                            if (v70 != NULL) {
                                                v71 = (uint64_t)v67 * 52;
                                                v72 = ((char *)(v70)) + v71;
                                                if ((uint64_t)v72 == *(uint64_u *)&local_1b0[16]) {
                                                    v32 = *(uint64_u *)&local_1b0[32];
                                                    goto continue_b72;
                                                }
                                                v73 = ((char *)(v72)) + 44;
                                                v74 = *(uint8_t *)v73;
                                                v75 = v74;
                                                if (__builtin_expect(!!((uint64_t)v72 == *(uint64_u *)&local_1bc[4]), 0)) {
                                                    if (v74 == 2) {
                                                        *(uint8_t *)local_1b0 = 1;
                                                        sub_1408feaf0(((struct s_1400f1680_0 *)(local_178)), local_1bc, local_1b0);
                                                    }
                                                    v76 = *(uint32_u *)&local_1cd[5];
                                                    *(uint32_u *)&local_1cd[5] = ((uint64_t)v76 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v76 + 1);
                                                    v32 = *(uint64_u *)&local_1b0[32];
                                                    goto continue_b72;
                                                }
                                                if (v74 == 0) {
                                                    v32 = *(uint64_u *)&local_1b0[32];
                                                    goto continue_b72;
                                                }
                                                v77 = 0;
                                                do {
                                                    v78 = ((struct s_140e5f1b0_0 *)(*(ptr_u *)&g_14a9e88c0));
                                                    v79 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v78)) + ((uint64_t)*(uint16_u *)(((char *)(v72)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v72)) + 38) + v77) << 5) + 4);
                                                    v80 = *(ptr_u *)(((char *)((void *)v78)) + ((uint64_t)(uint16_t)v79 << 3) + 3120);
                                                    if (v80 == NULL) goto continue_b66;
                                                    v81 = *(uint64_u *)v80;
                                                    if (v81 == 0) goto continue_b66;
                                                    v82 = v81 + (uint64_t)(v79 >> 16) * 52;
                                                    if (v82 == *(uint64_u *)&local_1bc[4]) {
                                                        if (v75 != 2) {
                                                            v83 = *(uint32_u *)&local_1cd[5];
                                                            *(uint32_u *)&local_1cd[5] = ((uint64_t)v83 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v83 + 1);
                                                            goto continue_b66;
                                                        }
                                                        *(uint8_t *)local_1b0 = 1;
                                                        v84 = (uint64_t)local_1b0;
                                                        sub_1408feaf0(((struct s_1400f1680_0 *)(local_178)), local_1bc, ((void *)(v84)));
                                                    } else {
                                                        local_150 = v82;
                                                        *(uint64_u *)local_1b0 = 0;
                                                        local_158 = (uint64_t)v72;
                                                        if ((uint8_t)sub_140e5f140(v78, &local_150, &local_158, local_1b0, ((uint64_t)(v72))) == 0 || local_150 != *(uint64_u *)&local_1b0[16] || local_158 != *(uint64_u *)&local_1bc[4]) goto continue_b66;
                                                        if (__builtin_expect(!!(*(uint8_t *)v73 == 2), 0)) {
                                                            *(uint8_t *)local_1cd = 1;
                                                            v85 = (uint64_t)local_1cd;
                                                            sub_1408feaf0(((struct s_1400f1680_0 *)(local_178)), local_1bc, ((void *)(v85)));
                                                            v86 = *(uint32_u *)&local_1cd[5];
                                                            *(uint32_u *)&local_1cd[5] = ((uint64_t)v86 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v86 + 1);
                                                            goto continue_b66;
                                                        }
                                                    }
                                                    v87 = *(uint32_u *)&local_1cd[5];
                                                    *(uint32_u *)&local_1cd[5] = ((uint64_t)v87 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v87 + 1);
                                                continue_b66:
                                                    v88 = *(uint8_t *)v73;
                                                    v89 = v77 + 1;
                                                    v77 = v89;
                                                    v75 = v88;
                                                } while (v77 < v75);
                                                v32 = *(uint64_u *)&local_1b0[32];
                                                goto continue_b72;
                                            }
                                        }
                                    }
                                }
                            }
                            v34 = 0;
                            goto L_b120;
                        }
                        v32 = *(uint64_u *)&local_1b0[32];
                    }
                continue_b72:
                    v90 = v60 + 1;
                    *(uint32_u *)local_1bc = v90;
                    if ((int32_t)v60 < *(int32_u *)&local_1b0[52]) {
                        v60 = v90;
                    } else {
                        break;
                    }
                }
                v91 = *(uint32_u *)&local_1cd[5];
                v26 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1b0[16]));
                if ((uint8_t)v91 == 0) {
                    v15 = (void *)a5;
                    v31 = v26->f0x2c_8;
                    v36 = f32_min_x86(v56, v36);
                    goto continue_b101;
                }
                v15 = (void *)a5;
                v92 = (uint8_t)v91;
                if ((uint32_t)v32 == 0) {
                    v93 = (uint32_t)sub_1400f6200(10);
                    v94 = (uint64_t)(uint32_t)v93 << 3;
                    v33 = (void *)sub_144f97130(v93 < 0 ? 0xffffffffffffffff : v94);
                    *(uint64_u *)&local_178[24] = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                    if (v93 == 0) {
                        v95 = 0;
                    } else {
                        memset(v33, 0, v94);
                        v95 = (uint32_t)v93;
                    }
                    v96 = *(uint32_u *)&local_1cd[1];
                } else {
                    v95 = (uint32_t)v32;
                    v97 = ((struct s_14064ee10_42 *)(*(ptr_u *)(((char *)(v33)) + ((v92 % v95) << 3))));
                    for (; v97 != NULL; v97 = ((struct s_14064ee10_42 *)(v97->f0x10_64))) {
                        v98 = (uint8_t)v91;
                        if (v97->f0x0_32 != v98) continue;
                        if (!(v97->f0x4_f32 > v56)) {
                            v31 = v26->f0x2c_8;
                            v36 = f32_min_x86(v56, v36);
                            goto continue_b101;
                        }
                        v97->f0x8_32 = *(uint64_u *)&local_1b0[40];
                        v97->f0xc_32 = v98;
                        v97->f0x4_f32 = v56;
                        v31 = v26->f0x2c_8;
                        v36 = f32_min_x86(v56, v36);
                        goto continue_b101;
                    }
                    v96 = *(uint32_u *)&local_1cd[1];
                }
                v99 = v96 + 1;
                *(uint32_u *)&local_1cd[1] = v99;
                if (((*(uint8_t *)&local_178[24] == 0) | (v99 != (uint32_t)v95)) == 0) {
                    *(uint32_u *)&local_1bc[4] = (uint8_t)v91;
                    v100 = (uint32_t)sub_1400f6200((uint32_t)v95);
                    v101 = (uint64_t)v100 << 3;
                    *(uint64_u *)&local_1cd[5] = v101;
                    v102 = (void *)sub_144f97130((int32_t)v100 < 0 ? 0xffffffffffffffff : v101);
                    memset(v102, 0, *(uint64_u *)&local_1cd[5]);
                    if ((uint32_t)v95 != 0) {
                        v103 = 0;
                        do {
                            v104 = ((struct s_14064ee10_46 *)(*(ptr_u *)(((char *)(v33)) + (v103 << 3))));
                            while (v104 != NULL) {
                                v105 = (struct s_14064ee10_46 *)v104->f0x10_64;
                                v106 = ((char *)(v102)) + ((uint64_t)(v104->f0x0_32 % v100) << 3);
                                v104->f0x10_64 = *(uint64_u *)v106;
                                *(ptr_u *)v106 = v104;
                                v104 = v105;
                            }
                            v103 = v103 + 1;
                        } while (v103 != (uint32_t)v95);
                    }
                    if (v33 != NULL) {
                        sub_144d9c130(((uint64_t)(v33)));
                    }
                    v92 = *(uint32_u *)&local_1bc[4];
                    v107 = v100;
                    v33 = v102;
                } else {
                    v107 = (uint32_t)v95;
                }
                *(uint64_u *)&local_1b0[32] = v107;
                v108 = ((char *)(v33)) + ((uint64_t)((uint32_t)v92 % (uint32_t)v107) << 3);
                v109 = *(uint64_u *)v108;
                v58 = (struct s_14064ee10_42 *)sub_144f97130(24);
                if (v58 == NULL) {
                    *(ptr_u *)v108 = v58;
                    v26 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1b0[16]));
                    v32 = *(uint64_u *)&local_1b0[32];
                    v15 = (void *)a5;
                    v31 = v26->f0x2c_8;
                    v36 = f32_min_x86(v56, v36);
                    goto continue_b101;
                }
                v110 = *(uint64_u *)&local_1b0[40];
                v58->f0x0_32 = v92;
                v58->f0x4_f32 = v56;
                v58->f0x8_32 = v110;
                v58->f0xc_32 = v92;
                v58->f0x10_64 = v109;
                *(ptr_u *)v108 = v58;
                v26 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1b0[16]));
                v32 = *(uint64_u *)&local_1b0[32];
                v15 = (void *)a5;
            } else {
                v26 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1b0[16]));
                v15 = (void *)a5;
            }
            v31 = v26->f0x2c_8;
            v36 = f32_min_x86(v56, v36);
        continue_b101:
            v111 = v35 + 1;
            v35 = v111;
        } while (v35 < v31);
        *(uint32_u *)a4 = *(uint32_u *)&local_1b0[12];
        if ((int32_t)v32 < 1) {
            *(uint32_u *)v15 = *(uint32_u *)&local_1b0[28];
            v34 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        } else {
            v112 = (uint32_t)v32;
            v113 = 0;
            for (;;) {
                v114 = ((struct s_14064ee10_47 *)(*(ptr_u *)(((char *)(v33)) + (v113 << 3))));
                if (v114 != NULL) break;
                v113 = v113 + 1;
                if ((uint64_t)v112 == v113) {
                    *(uint32_u *)v15 = *(uint32_u *)&local_1b0[28];
                    v34 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                    goto L_b120;
                }
            }
            v115 = 0;
            do {
                v116 = v114->f0xc_32;
                if (v116 >= v115) {
                    *(uint32_u *)a4 = v114->f0x8_32;
                    v115 = v116;
                }
                v114 = (struct s_14064ee10_47 *)v114->f0x10_64;
                if (v114 != NULL) continue;
                v117 = v113 + 1;
                if (v117 >= (int32_t)v32) continue;
                v118 = (int64_t)v117 + 1;
                for (;;) {
                    v114 = ((struct s_14064ee10_47 *)(*(ptr_u *)(((char *)(v33)) + (v118 << 3) - 8)));
                    if (v114 != NULL) break;
                    if (v118 < v112) {
                        v118 = v118 + 1;
                    } else {
                        break;
                    }
                }
                v113 = v118 - 1;
            } while (v114 != NULL);
            *(uint32_u *)v15 = *(uint32_u *)&local_1b0[28];
            v34 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
    }
L_b120:
    if ((uint32_t)v32 != 0) {
        v119 = 0;
        do {
            v120 = ((struct s_14064ee10_48 *)(*(ptr_u *)(((char *)(v33)) + (v119 << 3))));
            while (v120 != NULL) {
                v121 = (struct s_14064ee10_48 *)v120->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v120, 24);
                v120 = v121;
            }
            v119 = v119 + 1;
        } while (v119 != (uint32_t)v32);
    }
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    v122 = *(uint32_u *)&local_178[8];
    v123 = *(ptr_u *)local_178;
    if (__builtin_expect(!!(v122 != 0), 0)) {
        v124 = 0;
        for (;;) {
            v125 = ((struct s_14064ee10_49 *)(*(ptr_u *)(((char *)(v123)) + (v124 << 3))));
            if (v125 != NULL) {
                for (;;) {
                    v126 = (struct s_14064ee10_49 *)v125->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v125, 16);
                    if (v126 == NULL) break;
                    v125 = v126;
                }
            }
            v124 = v124 + 1;
            if (v124 >= v122) break;
        }
    }
    if (v123 == NULL) {
        return v34;
    }
    sub_144d9c130(((uint64_t)(v123)));
    return v34;
}

uint64_t sub_14064f860(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18, v19, v20, v21, v22, v23, v26, v27, v30,
        v32, v33, v34, v36, v37, v39, v50, v59, v61, v68, v73, v77, v81, v84, v85, v86, v87, v89, v91,
        v92, v93, v94, v95, v98, v100, v101, v102, v103, v104, v106, v107, v108, v109, v110, v112, v113,
        v114, v116, v132, v133, v134, v135, v136, v140, v142, v143, v149;
    void *v6, *v10, *v13, *v24, *v28, *v31, *v41, *v43, *v45, *v46, *v47, *v48, *v49, *v53, *v54, *v56,
        *v62, *v65, *v66, *v75, *v78, *v83, *v90, *v96, *v99, *v111, *v127, *v129, *v130, *v138, *v147,
        *v152, *v153, *v155;
    uint128_t v7, v11, v25, v29, v97, v139;
    uint64_t v17, v42, v44, v51, v52, v55, v57, v58, v60, v63, v64, v67, v69, v71, v72, v74, v76, v79,
        v80, v82, v105, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v131,
        v137, v141, v144, v145, v146, v148, v150, v151, v154, v156;
    struct s_14064f860_32 *v35;
    struct s_14064f860_33 *v38, *v40, *v70;
    uint8_t v88;
    uint8_t local_7f8[64];
    uint8_t local_7b8[8];
    uint8_t local_570[8];
    uint8_t local_568[8];
    uint8_t local_560[48];
    uint8_t local_530[1224];

    v1 = *(uint32_u *)&g_14a1e78d0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14a1e78d8;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 1552;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + v15 * 96) != a1) goto continue_14064f90d;
                    v16 = (v9 << 4) | v15;
                    v17 = v16 != -1 ? (v15 & 0xf) * 96 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 1552) + 16 : 0;
                    if (v16 == -1) goto break_b10;
                    return v17 + 8;
                continue_14064f90d:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b10:
    sub_140004b40(((struct s_140004b40_0 *)(&g_148ef7d10)));
    v19 = *(uint32_u *)&g_14a1e82e8;
    if (v19 != 0) {
        v20 = v19 - 1;
        v21 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        v24 = *(ptr_u *)&g_14a1e82f0;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = v23 >> 7;
        for (;;) {
            v27 = v26 & v20;
            v28 = ((char *)(v24)) + (uint64_t)v27 * 272;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v31 = ((char *)(v28)) + 16;
                v32 = (uint16_t)v30;
                for (;;) {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v31)) + (v33 << 4)) == a1) {
                        v34 = (v27 << 4) | v33;
                        if (v34 == -1) goto break_b21;
                        v35 = ((struct s_14064f860_32 *)(*(ptr_u *)(((char *)(v24)) + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 24)));
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef7d10)));
                        return (uint64_t)v35;
                    }
                    v36 = (v32 - 1) & v32;
                    if (v36 == 0) break;
                    v32 = v36;
                }
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
break_b21:
    if ((uint8_t)sub_141478470(a1) == 0) {
        v35 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef7d10)));
        return (uint64_t)v35;
    }
    sub_14152de30(a1);
    if (__builtin_expect(!!(*(uint16_u *)&g_14a1e8028 == 0xffff), 0)) {
        v35 = (struct s_14064f860_32 *)&g_14a1e8028;
    } else if (*(uint16_u *)&g_14a1e8080 == 0xffff) {
        v35 = (struct s_14064f860_32 *)&g_14a1e8080;
    } else if (*(uint16_u *)&g_14a1e80d8 == 0xffff) {
        v35 = (struct s_14064f860_32 *)&g_14a1e80d8;
    } else if (*(uint16_u *)&g_14a1e8130 == 0xffff) {
        v35 = (struct s_14064f860_32 *)&g_14a1e8130;
    } else if (*(uint16_u *)&g_14a1e8188 == 0xffff) {
        v35 = (struct s_14064f860_32 *)&g_14a1e8188;
    } else if (*(uint16_u *)&g_14a1e81e0 == 0xffff) {
        v35 = (struct s_14064f860_32 *)&g_14a1e81e0;
    } else if (*(uint16_u *)&g_14a1e8238 == 0xffff) {
        v35 = (struct s_14064f860_32 *)&g_14a1e8238;
    } else {
        if (*(uint16_u *)&g_14a1e8290 != 0xffff) {
            v35 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef7d10)));
            return (uint64_t)v35;
        }
        v35 = (struct s_14064f860_32 *)&g_14a1e8290;
    }
    *(uint64_u *)local_570 = 16;
    *(uint64_u *)local_7b8 = 16;
    sub_14164a1c0(a1, local_570, local_7b8);
    sub_1435f1090(a1, ((struct s_14018a690_0 *)(local_570)), local_7b8);
    v37 = *(uint32_u *)&local_570[4];
    v35->f0x0_32 = a1;
    if (__builtin_expect(!!(v35->f0x8_32 < v37), 0)) {
        v38 = (struct s_14064f860_33 *)sub_144d9c140(8, ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6));
        v39 = v35->f0xc_32;
        if (v39 != 0) {
            v40 = (struct s_14064f860_33 *)v35->f0x10_64;
            v41 = ((char *)((void *)v38)) + 56;
            *(ptr_u *)&local_7f8[32] = v38;
            v42 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 6);
            *(ptr_u *)&local_7f8[48] = ((char *)((void *)v38)) + 8;
            v43 = ((char *)((void *)v40)) + 56;
            *(ptr_u *)&local_7f8[40] = ((char *)((void *)v40)) + v42;
            *(ptr_u *)&local_7f8[56] = ((char *)((void *)v40)) + 8;
            v44 = 0;
            do {
                if (*(uint64_u *)&local_7f8[32] + v44 != 0) {
                    v45 = ((char *)(v43)) + v44;
                    v46 = (void *)(*(uint64_u *)&local_7f8[48] + v44);
                    v47 = (void *)(*(uint64_u *)&local_7f8[56] + v44);
                    v48 = ((char *)(v41)) + v44;
                    *(uint64_u *)(((char *)(v48)) - 56) = *(uint64_u *)(((char *)(v45)) - 56);
                    *(uint128_u *)(((char *)(v48)) - 48) = 0;
                    sub_14032eb20(((struct s_140253d00_0 *)(v46)), ((struct s_140058f30_0 *)(v47)));
                    *(uint64_u *)(((char *)(v48)) - 32) = *(uint64_u *)(((char *)(v45)) - 32);
                    *(uint64_u *)(((char *)(v48)) - 24) = *(uint64_u *)(((char *)(v45)) - 24);
                    *(uint64_u *)(((char *)(v48)) - 16) = *(uint64_u *)(((char *)(v45)) - 16);
                    *(uint64_u *)(((char *)(v48)) - 8) = *(uint64_u *)(((char *)(v45)) - 8);
                    *(uint128_u *)v48 = *(uint128_u *)v45;
                    *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)(((char *)(v45)) + 16);
                }
                v44 = v44 + 80;
            } while (v42 != v44);
            do {
                v49 = (void *)v40->f0x10_64;
                v50 = v40->f0xc_32;
                if (v50 != 0) {
                    v51 = (uint64_t)v50 * 176;
                    v52 = 0;
                    do {
                        v53 = ((char *)(v49)) + v52;
                        *(uint32_u *)(((char *)(v53)) + 108) = 0;
                        v54 = ((char *)(v53)) + 112;
                        v55 = *(uint64_u *)v54;
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                        *(uint32_u *)(((char *)(v53)) + 104) = 0;
                        *(uint64_u *)v54 = 0;
                        *(uint32_u *)(((char *)(v53)) + 92) = 0;
                        v56 = ((char *)(v53)) + 96;
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0) {
                            sub_144d9c130(v57);
                        }
                        *(uint32_u *)(((char *)(v53)) + 88) = 0;
                        *(uint64_u *)v56 = 0;
                        v52 = v52 + 176;
                    } while (v51 != v52);
                    v49 = (void *)v40->f0x10_64;
                }
                v40->f0xc_32 = 0;
                if (v49 != NULL) {
                    sub_144d9c130(((uint64_t)(v49)));
                }
                v38 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_7f8[32]));
                v40->f0x8_32 = 0;
                v40->f0x10_64 = 0;
                v40 = ((struct s_14000cce0_41 *)(((char *)((void *)v40)) + 80));
            } while ((uint64_t)v40 != *(uint64_u *)&local_7f8[40]);
        }
        v58 = v35->f0x10_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
        v35->f0x10_64 = (uint64_t)v38;
        v35->f0x8_32 = v37;
    }
    v59 = *(uint32_u *)&local_7b8[4];
    if (v35->f0x18_32 < v59) {
        v60 = sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 5));
        v61 = v35->f0x1c_32;
        if (v61 != 0) {
            v62 = (void *)v35->f0x20_64;
            v63 = ((uint64_t)v61 << 2) + ((uint64_t)v61 << 5);
            v64 = 0;
            do {
                v65 = (void *)(v60 + v64);
                if (v65 != NULL) {
                    v66 = ((char *)(v62)) + v64;
                    *(uint32_u *)v65 = *(uint32_u *)v66;
                    *(uint64_u *)(((char *)(v65)) + 4) = *(uint64_u *)(((char *)(v66)) + 4);
                    *(uint64_u *)(((char *)(v65)) + 12) = *(uint64_u *)(((char *)(v66)) + 12);
                    *(uint64_u *)(((char *)(v65)) + 20) = *(uint64_u *)(((char *)(v66)) + 20);
                    *(uint32_u *)(((char *)(v65)) + 28) = *(uint32_u *)(((char *)(v66)) + 28);
                    *(uint8_t *)(((char *)(v65)) + 32) = *(uint8_t *)(((char *)(v66)) + 32);
                }
                v64 = v64 + 36;
            } while (v63 != v64);
        }
        v67 = v35->f0x20_64;
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
        v35->f0x20_64 = v60;
        v35->f0x18_32 = v59;
    }
    v68 = *(uint32_u *)&local_570[4];
    if (v68 != 0) {
        v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
        v70 = (struct s_14064f860_33 *)v35->f0x10_64;
        if (v70 == NULL) {
            v35->f0xc_32 = v35->f0xc_32 + (v69 - 80) / 80 + 1;
        } else {
            v71 = v69 - 80;
            v72 = 0;
            for (;;) {
                v73 = v35->f0xc_32;
                v35->f0xc_32 = v73 + 1;
                if (v70 != NULL) {
                    v74 = (uint64_t)local_7f8 + v72;
                    v75 = ((char *)((void *)v70)) + (uint64_t)v73 * 80;
                    *(uint64_u *)v75 = *(uint64_u *)(v74 + 656);
                    sub_142036dd0(((struct s_142036dd0_0 *)(((char *)(v75)) + 8)), ((struct s_142036dd0_1 *)(local_560 + v72)));
                    *(uint64_u *)(((char *)(v75)) + 24) = *(uint64_u *)(v74 + 680);
                    *(uint64_u *)(((char *)(v75)) + 32) = *(uint64_u *)(v74 + 688);
                    *(uint64_u *)(((char *)(v75)) + 40) = *(uint64_u *)(v74 + 696);
                    *(uint64_u *)(((char *)(v75)) + 48) = *(uint64_u *)(v74 + 704);
                    v76 = (uint64_t)local_530 + v72;
                    *(uint32_u *)(((char *)(v75)) + 72) = *(uint32_u *)(v76 + 16);
                    *(uint128_u *)(((char *)(v75)) + 56) = *(uint128_u *)v76;
                }
                if (v71 == v72) break;
                v70 = (struct s_14064f860_33 *)v35->f0x10_64;
                v72 = v72 + 80;
            }
        }
    }
    v77 = *(uint32_u *)&local_7b8[4];
    if (v77 != 0) {
        v79 = ((uint64_t)v77 << 2) + ((uint64_t)v77 << 5);
        v78 = (void *)v35->f0x20_64;
        if (v78 == NULL) {
            v35->f0x1c_32 = v35->f0x1c_32 + (v79 - 36) / 36 + 1;
        } else {
            v80 = 36;
            for (;;) {
                v81 = v35->f0x1c_32;
                v35->f0x1c_32 = v81 + 1;
                if (v78 != NULL) {
                    v82 = (uint64_t)local_7f8 + v80;
                    v83 = ((char *)(v78)) + (uint64_t)v81 * 36;
                    *(uint32_u *)v83 = *(uint32_u *)(v82 + 36);
                    *(uint64_u *)(((char *)(v83)) + 4) = *(uint64_u *)(v82 + 40);
                    *(uint64_u *)(((char *)(v83)) + 12) = *(uint64_u *)(v82 + 48);
                    *(uint64_u *)(((char *)(v83)) + 20) = *(uint64_u *)(v82 + 56);
                    *(uint32_u *)(((char *)(v83)) + 28) = *(uint32_u *)(v82 + 64);
                    *(uint8_t *)(((char *)(v83)) + 32) = *(uint8_t *)(v82 + 68);
                }
                if (v79 == v80) break;
                v78 = (void *)v35->f0x20_64;
                v80 = v80 + 36;
            }
        }
    }
    v84 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
    v86 = (v85 >> 16) ^ v85;
    v87 = v86 >> 7;
    v88 = (uint8_t)v86 & 0x7f;
    for (;;) {
        v89 = *(uint32_u *)&g_14a1e82e8;
        v90 = *(ptr_u *)&g_14a1e82f0;
        if (__builtin_expect(!!(v89 == 0), 0)) {
            v91 = 0;
            v92 = 0;
        } else {
            v93 = v89 - 1;
            v94 = v87;
            for (;;) {
                v95 = v94 & v93;
                v96 = ((char *)(v90)) + (uint64_t)v95 * 272;
                v97 = *(uint128_t *)v96;
                v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16((uint128_t)v88, (uint128_t)v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v98 != 0) {
                    v99 = ((char *)(v96)) + 16;
                    v100 = (uint16_t)v98;
                    for (;;) {
                        v101 = ctz32(v100);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v99)) + (v101 << 4)) == a1), 0)) {
                            v102 = v89 << 4;
                            v103 = v101 | (v95 << 4);
                            if (v103 == v102) goto break_b100;
                            v104 = v102 - 1;
                            v105 = v103;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)((uint32_t)v105 >> 4) * 272 + ((uint32_t)v105 & 0xf)))) goto break_b100;
                                if (v104 == (uint32_t)v105) goto break_b100;
                                v105 = (uint32_t)(v105 + 1);
                            }
                        }
                        v106 = (v100 - 1) & v100;
                        if (v106 == 0) break;
                        v100 = v106;
                    }
                }
                v107 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                if (v107 != 0) break;
                v94 = v95 + 1;
            }
            v108 = *(uint32_u *)&g_14a1e82ec;
            if (v108 != v89 * 1392 / 100) {
                v109 = ctz32(v107);
                *(uint8_t *)(((char *)(v96)) + v109) = v88;
                *(uint32_u *)&g_14a1e82ec = *(uint32_u *)&g_14a1e82ec + 1;
                v110 = (v95 << 4) | v109;
                v111 = *(ptr_u *)&g_14a1e82f0;
                v112 = *(uint32_u *)&g_14a1e82e8 << 4;
                if (v110 == v112) {
                    v113 = v110;
                } else {
                    v113 = v110;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v111)) + (uint64_t)(v113 >> 4) * 272 + (v113 & 0xf)))) break;
                        v114 = v113 + 1;
                        if (v112 == v114) {
                            v113 = v112;
                            break;
                        }
                        v113 = v114;
                    }
                }
                v115 = ((v113 & 0xf) << 4) + ((uint64_t)v111 + (uint64_t)(v113 >> 4) * 272);
                *(uint32_u *)(v115 + 16) = a1;
                *(ptr_u *)(v115 + 24) = v35;
                break;
            }
            v91 = v108;
            v92 = v89;
        }
        v116 = v91 << 1;
        *(uint64_u *)&local_7f8[32] = v92;
        v117 = mulhi_u64((uint64_t)(v116 < 17 ? 16 : v116) * 100 + 86, 0x2f149902f149903) - 1;
        v118 = (v117 >> 1) | v117;
        v119 = (v118 >> 2) | v118;
        v120 = (v119 >> 4) | v119;
        v121 = (v120 >> 8) | v120;
        v122 = ((v121 >> 16) | v121) + 1;
        v123 = (v122 >> 4) * 272;
        v124 = sub_144d9c140(16, v123);
        *(uint64_u *)&g_14a1e82f0 = v124;
        *(uint32_u *)&g_14a1e82e8 = (uint32_t)(v122 >> 4);
        v125 = 0;
        do {
            *(uint64_u *)(v124 + v125) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v124 + v125))) + 8) = 0x8080808080808080;
            v125 = v125 + 272;
        } while (v123 != v125);
        v126 = *(uint64_u *)&local_7f8[32];
        if (__builtin_expect(!!(v126 != 0), 0)) {
            *(ptr_u *)&local_7f8[40] = ((char *)(v90)) + v126 * 272;
            v127 = v90;
            for (;;) {
                *(ptr_u *)&local_7f8[32] = ((char *)(v127)) + 16;
                v128 = 0;
                do {
                    v129 = ((char *)(v127)) + v128;
                    if (sub_overflow_s8(0, *(uint8_t *)v129)) goto continue_b91;
                    v130 = *(ptr_u *)&g_14a1e82f0;
                    v131 = v128 << 4;
                    v132 = *(uint32_u *)(*(uint64_u *)&local_7f8[32] + v131);
                    v133 = *(uint32_u *)&g_14a1e82e8 - 1;
                    v134 = ((v132 >> 16) ^ v132) * 0x85ebca6b;
                    v135 = ((v134 >> 13) ^ v134) * 0xc2b2ae35;
                    v136 = (v135 >> 16) ^ v135;
                    v137 = (v136 >> 7) & v133;
                    for (;;) {
                        v138 = ((char *)(v130)) + v137 * 272;
                        v139 = *(uint128_t *)v138;
                        v140 = movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0));
                        if (v140 != 0) break;
                        v137 = ((uint32_t)v137 + 1) & v133;
                    }
                    v141 = v131 + *(uint64_u *)&local_7f8[32];
                    v142 = ctz32(v140);
                    *(uint8_t *)(((char *)(v138)) + v142) = (uint8_t)v136 & 0x7f;
                    *(uint128_u *)(((char *)(v138)) + (v142 << 4) + 16) = *(uint128_u *)v141;
                    *(uint8_t *)v129 = 128;
                continue_b91:
                    v128 = v128 + 1;
                } while (v128 != 16);
                v127 = ((char *)(v127)) + 272;
                if ((uint64_t)v127 == *(uint64_u *)&local_7f8[40]) break;
            }
        }
        if (v90 != NULL) {
            sub_144d9c130(((uint64_t)(v90)));
        }
    }
break_b100:
    v143 = *(uint32_u *)&local_570[4];
    if (v143 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef7d10)));
        return (uint64_t)v35;
    }
    v144 = (uint64_t)local_7f8 + (uint64_t)v143 * 80 + 656;
    v145 = (uint64_t)local_568;
    for (;;) {
        v146 = v145 + 16;
        v147 = *(ptr_u *)v146;
        v148 = v145 + 12;
        v149 = *(uint32_u *)v148;
        if (v149 != 0) {
            v150 = (uint64_t)v149 * 176;
            v151 = 0;
            do {
                v152 = ((char *)(v147)) + v151;
                *(uint32_u *)(((char *)(v152)) + 108) = 0;
                v153 = ((char *)(v152)) + 112;
                v154 = *(uint64_u *)v153;
                if (v154 != 0) {
                    sub_144d9c130(v154);
                }
                *(uint32_u *)(((char *)(v152)) + 104) = 0;
                *(uint64_u *)v153 = 0;
                *(uint32_u *)(((char *)(v152)) + 92) = 0;
                v155 = ((char *)(v152)) + 96;
                v156 = *(uint64_u *)v155;
                if (v156 != 0) {
                    sub_144d9c130(v156);
                }
                *(uint32_u *)(((char *)(v152)) + 88) = 0;
                *(uint64_u *)v155 = 0;
                v151 = v151 + 176;
            } while (v150 != v151);
            v147 = *(ptr_u *)v146;
        }
        *(uint32_u *)v148 = 0;
        if (v147 != NULL) {
            sub_144d9c130(((uint64_t)(v147)));
        }
        *(uint32_u *)(v145 + 8) = 0;
        *(uint64_u *)v146 = 0;
        v145 = v145 + 80;
        if (v145 == v144) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef7d10)));
            return (uint64_t)v35;
        }
    }
}
