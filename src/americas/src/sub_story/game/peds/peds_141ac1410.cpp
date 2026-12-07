#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ac1410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_141754e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/task/ai_141ac1cd0.h"
#include "americas/src/sub_story/game/task/ai_141ac1e60.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int32_t sub_141ac1410(struct s_1417880e0_0 *a1, struct s_141ac1460_1 *a2, void *a3, uint32_t a4)
{
    struct s_141ac1410_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141ac1410_32 *)sub_141ac1460(a1, a2, a3, a4);
    if (v1 == NULL) {
        v2 = 18;
    } else {
        v3 = VCALL(v1, 1)(v1);
        sub_1417880e0(a1, v1);
        VCALL(v1, 0)(v1, 1);
        v2 = v3;
    }
    return v2;
}

void *sub_141ac1460(void *a1, struct s_141ac1460_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v15, v22, v28, v30, v33, v34, v45, v46, v53, v54, v56, v58, v61, v62;
    struct s_141ac1460_32 *v3;
    uint128_t v4, v5, v48, v49;
    struct s_1406b7ae0_0 *v6;
    struct s_141ac1460_33 *v8;
    uint64_t v9, v13, v25, v29, v43, v55, v59;
    uint8_t v10, v20, v27, v40, v42;
    struct s_141ac1460_35 *v11;
    struct s_141ac1460_34 *v12;
    uint16_t v14, v39;
    struct s_141ac1460_36 *v16;
    void *v17, *v35;
    bool v18;
    struct s_141ac1460_38 *v19;
    struct s_141ac1460_39 *v21;
    struct s_141ac1460_40 *v23;
    struct s_141ac1460_43 *v24;
    struct s_141ac1460_44 *v26;
    struct s_141ac1460_41 *v31;
    struct s_141754fb0_2 *v32;
    float v36, v37, v50, v51, v52;
    struct s_14462f2d0_1 *v38;
    struct s_14462f100_1 *v41;
    struct s_1411fd510_2 *v44;
    struct s_141ac1460_48 *v47;
    struct class_1462e6510 *v57;
    struct s_141ac1460_42 *v60;
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint8_t local_2c0[16];
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[24];
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[24];
    uint8_t local_228[16];
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[24];
    uint8_t local_1c8[360];

    v1 = a2->f0x4c_32;
    local_2c8 = (uint64_t)a1;
    sub_140019da0(v1, local_1c8);
    v2 = *(uint32_u *)local_1c8;
    v3 = (struct s_141ac1460_32 *)sub_1452f7180(v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a2->f0xb4_32;
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 144));
    v6 = (struct s_1406b7ae0_0 *)sub_1401b3bf0(a2);
    sub_1406b7ae0(v6, ((struct s_1402c5990_0 *)(local_1c8)));
    v7 = *(uint32_u *)local_1c8;
    v8 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(ptr_u *)&local_2c0[8] = v6;
    v9 = v8->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v7 >> 16)) {
        v10 = 0;
        v11 = NULL;
    } else {
        v12 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v9));
        if (v12 != NULL) {
            v11 = (struct s_141ac1460_35 *)v12->f0x48_64;
            if (((v11 == NULL) | ((v12->f0x154_8 & 1) == 0)) != 0) {
                v10 = 0;
                v11 = NULL;
            } else if (v11->f0x30_8 != 4) {
                v10 = 0;
                v11 = NULL;
            } else {
                v10 = (uint8_t)sub_144eaa590(v11->f0x9c_32);
            }
        } else {
            v10 = 0;
            v11 = NULL;
        }
    }
    v13 = *(uint64_u *)a3;
    sub_141ac1ca0(a2, ((struct s_1402c5990_0 *)(local_2c0)));
    v14 = v3->f0x118_16;
    *(uint64_u *)local_2d0 = a4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = ((struct s_141ac1460_36 *)(*(ptr_u *)v3->f0x110_64));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v15 = *(uint32_u *)(v16->f0x10_64 + 28);
        }
    }
    v17 = ((char *)((void *)a2)) + 72;
    v18 = *(uint32_u *)local_2c0 == 0;
    if (!v18) {
        v19 = (struct s_141ac1460_38 *)v3->f0x10_64;
        if ((v19->f0x348_8 & 0x10) != 0) {
            v20 = 1;
        } else {
            v20 = (v19->f0x34c_8 & 0x20) >> 5;
        }
        if ((v13 & 0x800000002) == 0 && v15 != 12 && v20 != 0) goto L_b13;
    }
    if (v10 != 0) {
        if (((v2 == 0x787f0bb) | (((v13 & 0x800000000) == 0) | (v15 == 3))) != 0) goto L_b13;
    } else if (v15 == 3 || v2 == 0x787f0bb) goto L_b13;
    if (v15 == 7) {
        v21 = (struct s_141ac1460_39 *)local_2c8;
        v22 = v21->f0x9c_32;
        v23 = (struct s_141ac1460_40 *)sub_144e23bb0(v22);
        if (v23 != NULL) {
            if ((v23->f0x10_8 & 1) != 0) {
                if ((uint8_t)sub_1453d8230(v22) == 0) {
                    v24 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                    v25 = ((uint64_t)(sub_144feb630(v23, 0)));
                    v26 = (struct s_141ac1460_44 *)sub_144f1ba00(v24->f0xc_32, ((void *)(v24->f0x10_64)), (uint16_t)v25);
                    if (v26 != NULL && (v26->f0x38_8 & 0x20) != 0) {
                        return NULL;
                    }
                }
            }
        }
        v27 = (uint8_t)(*(uint64_u *)a3 >> 57) & 3;
        sub_141ac1ca0(a2, ((struct s_1402c5990_0 *)(&local_2b0)));
        *(uint64_u *)&local_288[16] = a2->f0x58_64;
        *(uint128_t *)local_288 = *(uint128_u *)v17;
        local_298 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_2a8 = 0;
        v28 = a2->f0x40_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 != 0x1ffff) {
            v30 = *(uint64_u *)local_2d0;
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                v32 = NULL;
            } else {
                v33 = v31->f0x30_32;
                v34 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                v32 = (struct s_141754fb0_2 *)((((v28 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0);
            }
        } else {
            v30 = *(uint64_u *)local_2d0;
            v32 = NULL;
        }
        v35 = (void *)sub_141ac1cd0(v21, v32, &local_2a8, &local_298, ((uint64_t)(local_288)), local_2b0, v30, 0xffffffff, v27);
        return v35;
    }
    if (v15 == 12) {
        if (*(uint32_u *)local_2d0 == -1) {
            v36 = *(float_u *)(v3->f0x10_64 + 192);
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_2c8 + 156)) != 0) {
                v37 = 400.0f;
            } else {
                v37 = 1000.0f;
            }
            *(uint64_u *)local_2d0 = f32_to_i64_trunc(v37 * v36);
        }
        v38 = (struct s_14462f2d0_1 *)sub_144de7c70(a2->f0x40_32);
        v35 = (void *)sub_144630e00(v38, v2, *(uint64_u *)local_2d0, 0xffffffff);
        return v35;
    }
    if (v15 == 8) {
        v39 = *(uint16_u *)(sub_144e59150(*(uint32_u *)(local_2c8 + 156)) + 348);
        v40 = (*(uint32_u *)(((char *)(sub_144ef6450(v39))) + 96) & 8) >> 3;
        v41 = (struct s_14462f100_1 *)sub_144de7c70(a2->f0x40_32);
        v35 = (void *)sub_144630cd0(v41, v2, 0.0, v40, (uint32_t)*(uint64_u *)local_2d0);
        return v35;
    }
    v42 = v15 != 2;
    if ((*(uint8_t *)a3 & 2) != 0 || (v10 | v42) == 0) {
        if (!v18) {
            v43 = *(uint64_u *)local_2c0;
            *(uint128_t *)local_1e8 = *(uint128_u *)v17;
            *(uint64_u *)&local_1e8[16] = a2->f0x58_64;
            sub_141ac1cc0(a2, local_208);
            local_218 = v5;
            sub_141ac1cb0(a2, local_228);
            v44 = (struct s_1411fd510_2 *)sub_144de7c70(a2->f0x40_32);
            v35 = (void *)sub_144630f20(((struct class_1462e6510 *)(local_2c8)), v44, local_228, &local_218, ((uint64_t)(local_208)), ((uint64_t)(local_1e8)), v43, (uint32_t)*(uint64_u *)local_2d0);
            return v35;
        }
    } else if (v2 != 0x4c9ef866) {
        if (v2 != 0xb903927) {
            v45 = *(uint64_u *)local_2d0;
            v46 = v45 != -1 ? v45 : 1000;
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1c8))->ctor();
            v47 = ((struct s_141ac1460_48 *)(*(ptr_u *)&local_2c0[8]));
            *(ptr_u *)local_1c8 = (void *)&g_14641c978;
            *(uint128_t *)&local_1c8[48] = 0;
            *(uint32_u *)&local_1c8[64] = v47->f0x40_32;
            *(uint32_u *)&local_1c8[68] = v47->f0x44_32;
            *(uint128_u *)&local_1c8[72] = 0;
            *(uint128_u *)&local_1c8[88] = *(uint128_u *)(((char *)((void *)v47)) + 88);
            *(uint128_u *)&local_1c8[104] = 0;
            *(uint16_u *)&local_1c8[120] = v47->f0x78_16;
            *(uint64_u *)&local_1c8[128] = v47->f0x80_64;
            *(uint128_u *)&local_1c8[136] = 0;
            *(uint32_u *)&local_1c8[152] = v47->f0x98_32;
            *(uint32_u *)&local_1c8[156] = v47->f0x9c_32;
            *(uint128_t *)&local_1c8[160] = 0;
            *(uint128_t *)&local_1c8[176] = *(uint128_t *)(((char *)((void *)v47)) + 176);
            *(uint128_t *)&local_1c8[192] = 0;
            *(uint16_u *)&local_1c8[208] = v47->f0xd0_16;
            *(uint32_u *)&local_1c8[232] = v47->f0xe8_32;
            *(uint128_u *)&local_1c8[216] = *(uint128_u *)(((char *)((void *)v47)) + 216);
            *(uint128_t *)&local_1c8[240] = 0;
            *(uint128_t *)&local_1c8[256] = *(uint128_t *)(((char *)((void *)v47)) + 256);
            *(uint128_t *)&local_1c8[272] = 0;
            *(uint128_t *)&local_1c8[288] = *(uint128_t *)(((char *)((void *)v47)) + 288);
            *(uint128_t *)&local_1c8[304] = 0;
            *(uint128_t *)&local_1c8[320] = *(uint128_t *)(((char *)((void *)v47)) + 320);
            *(uint128_t *)&local_1c8[336] = *(uint128_t *)(((char *)((void *)v47)) + 336);
            v48 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            *(uint64_u *)&local_1c8[352] = v47->f0x160_64;
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            v52 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32)));
            *(float_u *)&local_1c8[224] = v52;
            *(float_u *)&local_1c8[228] = v52 + *(float_u *)&local_1c8[228];
            v35 = (void *)sub_1446311d0(((struct s_1406b78b0_1 *)(local_1c8)), v46, 0);
            return v35;
        }
        v53 = *(uint64_u *)local_2d0;
        v35 = (void *)sub_1446310d0(v53 != -1 ? v53 : 2000, 0xffffffff, -1.0f, 0);
        return v35;
    }
    v54 = *(uint64_u *)local_2d0;
    v35 = (void *)sub_1417dfec0(v54 != -1 ? v54 : 2000, 0xffffffff, -1.0f);
    return v35;
L_b13:
    v55 = *(uint64_u *)local_2c0;
    *(uint128_t *)local_248 = *(uint128_u *)v17;
    *(uint64_u *)&local_248[16] = a2->f0x58_64;
    sub_141ac1cc0(a2, local_1f8);
    local_258 = v5;
    sub_141ac1cb0(a2, local_268);
    v56 = *(uint64_u *)local_2d0;
    v57 = (struct class_1462e6510 *)local_2c8;
    if (v10 == 0) {
        v58 = a2->f0x40_32;
        v59 = (uint64_t)v58 & 0x1ffff;
        if (v59 != 0x1ffff) {
            v60 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3))));
            if (v60 == NULL) {
                v11 = NULL;
            } else {
                v61 = v60->f0x30_32;
                v62 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                v11 = (struct s_141ac1460_35 *)((((v58 >> 22) ^ ((v62 >> 17) & 0x3ff)) | ((v62 & v61) ^ v61)) == 0 ? v60->f0x8_32 * (uint32_t)v59 + v60->f0x0_64 : 0);
            }
        } else {
            v11 = NULL;
        }
    }
    v35 = (void *)sub_141ac1e60(v57, v11, local_268, &local_258, ((uint64_t)(local_1f8)), ((uint64_t)(local_248)), v55, v56, 0);
    return v35;
}

void sub_141ac1ca0(void *a1, struct s_1453752a0_1 *a2)
{
    sub_1453752a0(((struct s_1406b7ae0_0 *)(((char *)(a1)) + 208)), a2); return;
}

void sub_141ac1cb0(void *a1, void *a2)
{
    sub_1406b8080(((struct s_1406b7ae0_0 *)(((char *)(a1)) + 208)), a2); return;
}

void sub_141ac1cc0(void *a1, void *a2)
{
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(((char *)(a1)) + 208)), a2); return;
}
