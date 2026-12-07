#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140699000.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/task/ai_140ac5650.h"
#include "americas/src/sub_story/game/task/ai_140ed2170.h"
#include "americas/src/sub_story/game/scene/scene_14101c480.h"
#include "americas/src/sub_story/game/audio/audio_141079720.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/animation/animation_1410ffc20.h"
#include "americas/src/sub_story/game/audio/audio_1412a5c30.h"
#include "americas/src/sub_story/game/network/network_1414dc6a0.h"
#include "americas/src/sub_story/game/scene/scene_1415a3490.h"
#include "americas/src/sub_story/game/scene/scene_1415a34c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1418ac820.h"
#include "americas/src/sub_story/game/scene/scene_1418f9490.h"
#include "americas/src/sub_story/game/peds/peds_1419256c0.h"
#include "americas/src/sub_story/game/network/network_1419db510.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf310.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/scene/scene_141fe7550.h"
#include "americas/src/sub_story/game/scene/scene_141fe7590.h"
#include "americas/src/sub_story/game/camera/camera_142651cd0.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/audio/audio_145469090.h"
#include "americas/src/sub_story/game/peds/peds_1454bfc10.h"
#include "americas/src/sub_story/game/audio/audio_145810430.h"
#include "americas/src/sub_story/game/audio/audio_145820e40.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abee0.h"

int8_t sub_142ef1510(struct s_142ef1510_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v24;
    void *v2, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v18, v19, v20, v21, v22, v25;
    uint8_t v23;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a1->f0x38_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a2) goto continue_142ef1582;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v3 = v14;
                        goto L_b10;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v16 = v3 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b10;
                        }
                        v3 = v16;
                    }
                continue_142ef1582:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v18 = (uint64_t)(v1 & 0xfffffff) * 400;
    v19 = v18 + 16;
    v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    v21 = v20 + 16;
    if (v20 != v18) {
        v22 = (uint64_t)v2 + v21 + 16;
        v23 = *(uint8_t *)v22;
        if (v23 != 255) {
            *(uint8_t *)v22 = v23 + 1;
        }
    } else {
        sub_142ef16a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v24 = *(uint32_u *)&local_38[12];
            v25 = (uint64_t)(v24 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v24 & 0xf) * 24;
            *(uint32_u *)(v25 + 16) = a2;
            *(uint64_u *)(v25 + 24) = 0;
            *(uint8_t *)(v25 + 32) = 1;
        }
    }
    return v21 == v19;
}

void sub_142ef16a0(struct s_142ef16a0_0 *a1, struct s_142ef16a0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v5) goto continue_142ef1742;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142ef1742:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 400;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 24;
                    *(uint64_u *)(((char *)(v53)) + 32) = *(uint64_u *)(((char *)(v45)) + 16);
                    *(uint128_u *)(((char *)(v53)) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142ef19a0(uint64_t a1, struct class_1463a3e00 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463a3e00 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1463a3e00::vf2()
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19;
    void *v7, *v11, *v14;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_147eff280;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x8_32;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147eff288;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 336;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 20) != v2) goto continue_142ef1a40;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 336 + (uint64_t)(v16 & 0xf) * 20 + 28);
                if (v18 == -1) {
                    return 0;
                }
                return *(uint32_u *)&g_14abbef40 - v18 <= this->f0xc_32;
            continue_142ef1a40:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

void class_1463a3e00::vf3()
{
    sub_142ef1ac0(this->f0x8_32); return;
}

struct class_14659e650 *class_1463a3e00__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a729e0));
}

void sub_142ef1ac0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v16, v17, v18, v21, v22, v24, v25, v28, v30, v31,
        v32, v33, v34, v35, v41, v42, v43, v46, v47, v48, v49, v55, v56, v60, v61, v62, v63;
    void *v6, *v12, *v15, *v23, *v26, *v29, *v39, *v44, *v52, *v53, *v58, *v59;
    uint128_t v8, v9, v13, v27, v40, v54;
    uint64_t v19, v36, v37, v38, v45, v50, v51, v57;
    uint8_t v20;

    v1 = *(uint32_u *)&g_147eff280;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147eff288;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 336;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 20) != a1) goto continue_142ef1b57;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 336 + (uint64_t)(v17 & 0xf) * 20 + 32;
                v20 = *(uint8_t *)v19;
                if (v20 != 0) {
                    *(uint8_t *)v19 = v20 - 1;
                    if (v20 != 1) {
                        return;
                    }
                }
                sub_1419256c0(((struct s_141089da0_0 *)(&g_147eff290)), a1);
                v21 = *(uint32_u *)&g_147eff280;
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v22 = *(uint32_u *)&g_147eff284;
                    if (v22 == 0) {
                        sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                    }
                    return;
                }
                v23 = *(ptr_u *)&g_147eff288;
                v24 = v21 - 1;
                for (;;) {
                    v25 = v7 & v24;
                    v26 = ((char *)(v23)) + (uint64_t)v25 * 336;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v9));
                    if (v28 != 0) {
                        v29 = ((char *)(v26)) + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 20) != a1) goto continue_142ef1c0d;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                v22 = *(uint32_u *)&g_147eff284;
                                if (v22 == 0) {
                                    sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                                }
                                return;
                            }
                            v33 = v32 >> 4;
                            v34 = v33;
                            v35 = v31 & 0xf;
                            v36 = v21;
                            for (;;) {
                                v37 = v33;
                                v38 = v37 * 336;
                                v39 = ((char *)(v23)) + v38;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                v42 = v41 == 0 ? 16 : ctz32(v41);
                                if (__builtin_expect(!!(v33 != v34), 1)) {
                                    if (v42 == 0) break;
                                    v43 = v36 - 1;
                                    v44 = ((char *)(v39)) + 16;
                                    v45 = 0;
                                    while ((v46 = *(uint32_u *)v44, v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b, v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35, v49 = ((v48 >> 7) ^ (v48 >> 23)) & v43, (v34 < v49 ? (uint32_t)v36 : 0) + (v34 - v49) > (v33 < v49 ? (uint32_t)v36 : 0) + (v33 - v49))) {
                                        v45 = v45 + 1;
                                        if (v42 == v45) {
                                            v50 = v42;
                                            goto L_b32;
                                        }
                                        v44 = ((char *)(v44)) + 20;
                                    }
                                    v51 = v35;
                                    v52 = ((char *)(v23)) + (uint64_t)v34 * 336;
                                    *(uint8_t *)(((char *)(v52)) + v51) = *(uint8_t *)(((char *)(v39)) + v45);
                                    v53 = ((char *)(v52)) + v51 * 20;
                                    *(uint32_u *)(((char *)(v53)) + 32) = *(uint32_u *)(((char *)(v44)) + 16);
                                    *(uint128_u *)(((char *)(v53)) + 16) = *(uint128_u *)v44;
                                    v23 = *(ptr_u *)&g_147eff288;
                                    v39 = ((char *)(v23)) + v38;
                                    v54 = *(uint128_t *)v39;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v50 = v55 == 0 ? 16 : ctz32(v55);
                                } else {
                                    v50 = v42;
                                    v45 = v35;
                                }
                                v56 = v50 - 1;
                                if (v56 != (uint32_t)v45) {
                                    v57 = (uint32_t)v45;
                                    *(uint8_t *)(((char *)(v39)) + v57) = *(uint8_t *)(((char *)(v39)) + v56);
                                    v58 = ((char *)(v39)) + (uint64_t)v56 * 20;
                                    v59 = ((char *)(v39)) + v57 * 20;
                                    *(uint32_u *)(((char *)(v59)) + 32) = *(uint32_u *)(((char *)(v58)) + 32);
                                    *(uint128_u *)(((char *)(v59)) + 16) = *(uint128_u *)(((char *)(v58)) + 16);
                                    v23 = *(ptr_u *)&g_147eff288;
                                    v34 = v37;
                                    v35 = v56;
                                } else {
                                    v34 = v37;
                                    v35 = v45;
                                }
                            L_b32:
                                if ((uint32_t)v50 != 16) break;
                                v60 = *(uint32_u *)&g_147eff280;
                                v33 = (v33 + 1) & (v60 - 1);
                                v36 = v60;
                            }
                            *(uint8_t *)(((char *)(v23)) + (uint64_t)v34 * 336 + v35) = 128;
                            v61 = *(uint32_u *)&g_147eff284 - 1;
                            *(uint32_u *)&g_147eff284 = v61;
                            v22 = v61;
                            if (v22 == 0) {
                                sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                            }
                            return;
                        continue_142ef1c0d:
                            v62 = (v30 - 1) & v30;
                            v30 = v62;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                    v7 = v25 + 1;
                }
                v22 = *(uint32_u *)&g_147eff284;
                if (v22 == 0) {
                    sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                }
                return;
            continue_142ef1b57:
                v63 = (v16 - 1) & v16;
                v16 = v63;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_142ef1e20(uint64_t a1, struct class_1463a3dd0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463a3dd0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1461ae0e0 *class_1461ae0e0::class_1463a3880__deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *class_1463a3880__vf1_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x11cfd5ed;
    return a2;
}

struct class_1463a3dd0 *class_1463a3dd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463a3dd0::vf3()
{
    void *v1;
    uint64_t v2;

    sub_142b38d10(((char *)((void *)this)) + 88);
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    return;
}

struct class_14659e650 *class_1463a3dd0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72948));
}

void class_1463a3dd0::dtor()
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463a3dd0_vtbl *)((void *)&g_1463a3dd0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x58_64 = (uint64_t)&g_1461ae0e0;
    if (this->f0x6a_16 != 0) {
        v2 = this->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142ef1fb0(uint64_t a1, struct class_1463a3da0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463a3da0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *class_1463a3da0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a727c0));
}

uint64_t sub_142ef1fd0(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v16, v17, v18;
    void *v3, *v9;
    uint128_t v6, v10;
    uint64_t v15;

    v1 = *(uint32_u *)&g_147eff248;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147eff250;
        v4 = v1 - 1;
        v5 = v1 << 4;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v4;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142ef2036;
                    v14 = v13 | (v8 << 4);
                    if (((v14 == v5) | (v14 == -1)) != 0) {
                        v2 = v5;
                        v15 = (uint64_t)(v1 << 4) * 9;
                        return (v15 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v15);
                    }
                    v16 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) {
                            v2 = v16;
                            v15 = (uint64_t)(v1 << 4) * 9;
                            return (v15 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v15);
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v5 != v16);
                    v2 = v5;
                    v15 = (uint64_t)(v1 << 4) * 9;
                    return (v15 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v15);
                continue_142ef2036:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = v5;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = (uint64_t)(v1 << 4) * 9;
    return (v15 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v15);
}

struct class_1463ae730 *sub_142ef20c0(void)
{
    struct class_1463ae730 *v1;

    v1 = (struct class_1463ae730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae730_vtbl *)((void *)&g_1463ae730));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_142ef20f0(uint64_t a1, struct class_1463ae730 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae730_vtbl *)((void *)&g_1463ae730));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

int32_t class_1463ae730::vf2()
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    sub_145335670(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_20;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_142ef219b;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                if (*(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24) == 0) {
                    return 0;
                }
                return sub_1454bfc10(v2);
            continue_142ef219b:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

struct class_14659e650 *class_1463ae730__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72740));
}

void sub_142ef2200(uint64_t a1, struct class_1463ae700 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae700_vtbl *)((void *)&g_1463ae700));
        a2->f0x8_32 = 0;
    }
    return;
}

int32_t class_1463ae700::vf2()
{
    struct s_142ef2220_32 *v1, *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v13, v15, v16, v17, v20, v22, v27, v29, v30, v34, v36, v39;
    void *v5, *v11, *v14, *v23, *v31, *v33, *v37, *v38, *v40;
    uint128_t v8, v12, v26;
    bool v18;
    uint64_t v19, v21, v24, v41;
    struct s_142ef2220_33 *v25;
    struct s_142ef2220_35 *v28;
    struct s_142ef2220_36 *v32, *v35;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_142ef2220_32 *)(*(ptr_u *)&g_14a922c30));
    v2 = v1 != NULL ? v1 : (struct s_142ef2220_32 *)&g_14a922cc8;
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x8_64;
    } else {
        v6 = this->f0x8_32;
        v5 = (void *)v2->f0x8_64;
        v7 = v3 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == v6) {
                        v4 = v16 | (v10 << 4);
                        goto break_b10;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b10:
    v18 = v4 != -1;
    v19 = v18 ? (v18 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8;
    v20 = *(uint32_u *)(v19 + 4);
    if (v20 == 0) {
        v21 = 0;
        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
    }
    v22 = *(uint32_u *)&g_14a922d4c;
    if (v22 == 0) {
        v21 = 0;
    } else {
        v23 = *(ptr_u *)&g_14a922d50;
        v24 = (uint64_t)v20 << 2;
        local_80 = (uint64_t)v23 + ((uint64_t)v22 << 3);
        v21 = 1;
        do {
            v25 = ((struct s_140003730_35 *)(*(ptr_u *)v23));
            v26 = *(uint128_u *)(((char *)((void *)v25)) + 8);
            v27 = v25->f0x18_32;
            local_68 = v26;
            if (*(uint32_u *)(((char *)(sub_140ac5650(&local_68, v27))) + 4) == 0) goto continue_b31;
            local_78 = v26;
            v28 = (struct s_142ef2220_35 *)sub_140ac5650(&local_78, v27);
            v29 = v28->f0x4_32;
            if (v29 == 0) goto continue_b31;
            v30 = v2->f0x14_32;
            if (v30 == 0) goto continue_b31;
            v31 = (void *)v28->f0x8_64;
            local_88 = (uint64_t)v31 + ((uint64_t)v29 << 2);
            v32 = (struct s_142ef2220_36 *)v2->f0x18_64;
            v33 = ((char *)((void *)v32)) + (uint64_t)v30 * 24;
            do {
                v34 = *(uint32_u *)v31;
                v35 = v32;
                do {
                    if (v35->f0x0_32 != v34) goto continue_b29;
                    v36 = v35->f0xc_32;
                    if (v36 == 0) goto continue_b29;
                    v37 = (void *)v35->f0x10_64;
                    v38 = ((char *)(v37)) + ((uint64_t)v36 << 2);
                    do {
                        v39 = *(uint32_u *)v37;
                        if (v39 == 0x55957db6) {
                            v21 = (v21 & 0xffffffffffffff00) | (uint8_t)(v35->f0x4_32 == 1);
                            return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
                        }
                        v40 = *(ptr_u *)(v19 + 8);
                        v41 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v40)) + v41) != v39) goto continue_142ef23e9;
                            if (v35->f0x4_32 == 1) {
                                v21 = (v21 & 0xffffffffffffff00) | 1;
                                return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
                            }
                            v21 = 0;
                            break;
                        continue_142ef23e9:
                            v41 = v41 + 4;
                            if (v24 == v41) break;
                        }
                        v37 = ((char *)(v37)) + 4;
                    } while (v37 != v38);
                continue_b29:
                    v35 = ((struct s_1406668d0_32 *)(((char *)((void *)v35)) + 24));
                } while (v35 != v33);
                v31 = ((char *)(v31)) + 4;
            } while ((uint64_t)v31 != local_88);
        continue_b31:
            v23 = ((char *)(v23)) + 8;
        } while ((uint64_t)v23 != local_80);
    }
    return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
}

struct class_14659e650 *class_1463ae700__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a726f8));
}

struct class_1463ae6d0 *sub_142ef2470(void)
{
    struct class_1463ae6d0 *v1;

    v1 = (struct class_1463ae6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae6d0_vtbl *)((void *)&g_1463ae6d0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_142ef24a0(uint64_t a1, struct class_1463ae6d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae6d0_vtbl *)((void *)&g_1463ae6d0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

int8_t class_1463ae6d0::vf2()
{
    uint32_t v1, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_145469090_0 *v2;
    uint64_t v3, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint8_t v17;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    sub_145335670(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        v2 = (struct s_145469090_0 *)__clobbered_rcx;
        return 0 & (uint8_t)(uint64_t)v2;
    }
    v4 = *(ptr_u *)&g_14a922c10;
    v3 = local_20;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_142ef2548;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = (struct s_145469090_0 *)(uint64_t)v15;
                    return 0 & (uint8_t)(uint64_t)v2;
                }
                v2 = ((struct s_145469090_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                if (v2 == NULL) {
                    return 0 & (uint8_t)(uint64_t)v2;
                }
                v16 = sub_145469090(v2, 0);
                v17 = 1;
                return v17 & (uint8_t)(((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1));
            continue_142ef2548:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = (struct s_145469090_0 *)(uint64_t)v8;
            break;
        }
        v7 = v8 + 1;
    }
    return 0 & (uint8_t)(uint64_t)v2;
}

struct class_14659e650 *class_1463ae6d0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a726a8));
}

void sub_142ef25c0(uint64_t a1, struct class_1463ae6a0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1463ae6a0_vtbl *)((void *)&g_1463ae6a0));
    a2->f0x8_64 = 0;
    v1 = ((char *)((void *)a2)) + 16;
    sub_1407cc710(v1); return;
}

struct class_1463ae6a0 *class_1463ae6a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ae6a0_vtbl *)((void *)&g_1463ae6a0));
    sub_140164010(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t sub_142ef2630(struct s_142ef2630_0 *a1, struct s_142ef2630_1 *a2)
{
    if (a1->f0x8_32 != a2->f0x8_32 || a1->f0xc_32 != a2->f0xc_32 || a1->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    return a1->f0x14_32 == a2->f0x14_32;
}

int8_t sub_142ef2660(struct s_142ef2660_0 *a1, struct s_142ef2660_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 == v2) {
        v3 = 1;
    } else if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v4 = strcmp(v1, v2);
        v3 = (uint32_t)v4 == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_142ef26a0(struct s_142ef26a0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, 16);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = 1;
    return;
}

struct class_14659e650 *sub_142ef26f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72580));
}

void sub_142ef2700(uint64_t a1, struct class_1463a3d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3d70 *)(a2))->ctor(); return;
}

struct class_1463a3d70 *class_1463a3d70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1463a3d70::vf2(struct s_1402c8430_33 *a2)
{
    void *v1, *v6, *v9;
    uint64_t v2, v5, v7;
    struct s_142ef2740_32 *v3;
    uint32_t v4;
    int32_t v8;
    uint8_t local_240[264];
    uint8_t local_138[268];

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(this->f0x18_16 == 0), 0)) {
            return VCALL(v1, 2)(v1, a2);
        }
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 8));
        memcpy(local_138, a2, 264);
        *(uint32_u *)&local_138[264] = a2->f0x108_32;
        memcpy(local_240, a2, 264);
        v4 = 0;
        do {
            v5 = (uint64_t)v4 << 4;
            v6 = *(ptr_u *)(v3->f0x8_64 + v5 + 8);
            v7 = VCALL(v6, 2)(v6);
            sub_144ed0120(local_240, *(uint32_u *)(v3->f0x8_64 + v5), ((void *)(v7)));
            v8 = v4 + 1;
            if (v8 < v3->f0x10_16) {
                v4 = v8;
            } else {
                v4 = 0;
                v3 = NULL;
            }
        } while (((v3 != NULL) | (v4 != 0)) != 0);
        sub_1418aca70(local_138, local_240);
        v9 = (void *)this->f0x30_64;
        v2 = VCALL(v9, 2)(v9, local_138);
    }
    return v2;
}

void class_1463a3d70::vf4()
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}

void class_1463a3d70::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3d70_vtbl *)((void *)&g_1463a3d70));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463a3d10 *)((struct class_1463a3d10 *)this))->ctor_2(); return;
}

void class_1463a3d10::ctor_2()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_1463a3d10_vtbl *)((void *)&g_1463a3d10));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x10_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *class_1463a3d10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72358));
}

void sub_142ef2920(uint64_t a1, struct class_1463a3d40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3d40 *)(a2))->ctor(); return;
}

struct class_1463a3d40 *class_1463a3d40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1463a3d40::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3d40_vtbl *)((void *)&g_1463a3d40));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463a3d10 *)((struct class_1463a3d10 *)this))->ctor_2(); return;
}

struct class_1463ae670 *sub_142ef29a0(void)
{
    struct class_1463ae670 *v1;

    v1 = (struct class_1463ae670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae670_vtbl *)((void *)&g_1463ae670));
    }
    return v1;
}

void sub_142ef29d0(uint64_t a1, struct class_1463ae670 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae670_vtbl *)((void *)&g_1463ae670));
    }
    return;
}

uint64_t class_1463ae670__vf2(void)
{
    struct s_142ef29e0_32 *v1;
    struct s_142ef29e0_33 *v2;
    struct s_14014da20_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_142ef29e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14014da20_0 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return ((uint64_t)(sub_14014da20(v3, 0, 0, 0)));
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1463ae670__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72230));
}

void sub_142ef2a40(uint64_t a1, struct class_1463a3ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3ce0 *)(a2))->ctor(); return;
}

struct class_1463a3ce0 *class_1463a3ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1463a3ce0::vf2()
{
    void *v1;
    struct s_142ef2a80_32 *v2;
    struct s_142ef2a80_33 *v3;
    uint16_t v4;
    struct s_14308bae0_0 *v5;

    v1 = (void *)this->f0x8_64;
    v2 = (struct s_142ef2a80_32 *)VCALL(v1, 2)(v1);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_142ef2a80_33 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x140_16;
        v5 = (struct s_14308bae0_0 *)v3->f0x138_64;
        if (this->f0x10_8 == 0) {
            return ((uint64_t)(sub_140a09cc0(v5, v4)));
        }
        return ((uint64_t)(sub_14308bae0(v5, v4)));
    }
    return 0;
}

void class_1463a3ce0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3ce0_vtbl *)((void *)&g_1463a3ce0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_142ef2b20(uint64_t a1, struct class_1463ae640 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae640_vtbl *)((void *)&g_1463ae640));
        a2->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

uint128_t class_1463ae640::vf1()
{
    uint128_t xmm0;
    uint64_t v1;
    void *v2;

    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 8;
        xmm0 = *(uint128_u *)v2;
        if (xmm0 != 0) {
            return sub_141ebb070(v2, v1);
        }
    }
    return xmm0;
}

uint64_t class_1463ae640::vf2()
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[40];
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v2 = this->f0x18_64;
    if (v2 == 0) {
        local_38 = v1;
        sub_145335670(&local_38, &local_70);
        v3 = local_70;
        *(uint32_u *)&local_60[24] = 0;
        *(uint128_u *)&local_60[8] = 0;
        v4 = v3 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
        v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ v5) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
        v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        v8 = (v7 >> 47) ^ v7;
        v2 = 0;
    } else {
        local_28 = v1;
        sub_145335670(&local_28, &local_68);
        v9 = local_68;
        v10 = (v2 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_60[8] = v9;
        *(uint32_u *)&local_60[24] = 0;
        v11 = ((v10 >> 47) ^ (v2 ^ v10)) * 0x9ddfea08eb382d69;
        v12 = ((((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ (v9 ^ v12)) * 0x9ddfea08eb382d69;
        v8 = (v13 >> 47) ^ v13;
        v3 = 0;
    }
    *(uint64_u *)local_60 = v3;
    *(uint64_u *)&local_60[32] = v2;
    *(uint64_u *)&local_60[16] = v8 * 0x9ddfea08eb382d69;
    return ((uint64_t)(sub_14101c480(((struct s_140001830_35 *)(local_60)))));
}

void class_1463ae640::vf3()
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
        if (v2 != 0) {
            local_18 = v2;
            sub_142b38be0(&local_18, v1);
        }
    }
    return;
}

void sub_142ef2cf0(uint64_t a1, struct class_1463a3cb0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463a3cb0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t class_1463a3cb0::vf2()
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v21, v22, v23, v25, v26, v27;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18, v20;
    bool v19;
    struct s_142ef2d00_32 *v24;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_147eff280;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_147eff288;
    v4 = v2 - 1;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 336;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 20) != v1) goto continue_142ef2d93;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 336 + (uint64_t)(v16 & 0xf) * 20;
                v19 = v17 == -1;
                v20 = v19 ? 0 : v18 + 16;
                if (v19) {
                    return 0;
                }
                v21 = this->f0xc_32;
                if (v21 == 1) {
                    v22 = *(uint32_u *)(v18 + 24);
                } else {
                    if (v21 != 0) {
                        return 0;
                    }
                    v22 = *(uint32_u *)(v20 + 4);
                }
                v23 = v22 & 0x1ffff;
                if (v23 == 0x1ffff) {
                    return 0;
                }
                v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    return 0;
                }
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2));
                return (((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23 * v24->f0x8_32 + v24->f0x0_64 : 0;
            continue_142ef2d93:
                v27 = (v15 - 1) & v15;
                v15 = v27;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return 0;
        }
        v9 = v10 + 1;
    }
}

void sub_142ef2e60(uint64_t a1, struct class_1463ae610 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae610_vtbl *)((void *)&g_1463ae610));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t class_1463ae610::vf2()
{
    struct s_142ef2e80_32 *v1;

    v1 = (struct s_142ef2e80_32 *)sub_145168730(this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)))));
}

void sub_142ef2eb0(uint64_t a1, struct class_1463a3c80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3c80 *)(a2))->ctor(); return;
}

uint64_t class_1463a3c80::vf2()
{
    struct s_142ef2ec0_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_142ef2ec0_33 *v3;
    struct s_142ef2ec0_34 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    if (v2 == 2) {
        v3 = (struct s_142ef2ec0_33 *)sub_145226dc0(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x664_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                return v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
    } else if (v2 == 1) {
        return *(uint64_u *)&g_14ab760c8;
    }
    return 0;
}

void sub_142ef2f50(uint64_t a1, struct s_142ef2f50_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v6, v8, v9, v10;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = (uint64_t)v1 * 40;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 40;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = a2->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = a2->f0x8_64;
    v9 = (uint64_t)v7 * 0xffffffffffffffa8;
    v10 = 8;
    for (;;) {
        sub_142ef2ff0(((struct s_142ef2ff0_0 *)(v8 + v10)));
        if (v9 + v10 != -80) {
            v10 = v10 + 88;
        } else {
            break;
        }
    }
    if (v8 != 0) {
        sub_144d9c130(v8); return;
    }
    return;
}

void sub_142ef2ff0(struct s_142ef2ff0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    void *v4;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ef3080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71db0));
}

struct s_141079730_0 *sub_142ef3090(void)
{
    struct s_141079730_0 *v1;

    v1 = (struct s_141079730_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_141079730(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142ef30c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71c88));
}

struct s_140ed2180_0 *sub_142ef30d0(void)
{
    struct s_140ed2180_0 *v1;

    v1 = (struct s_140ed2180_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_140ed2180(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142ef3100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71b88));
}

struct s_1410ffc30_0 *sub_142ef3110(void)
{
    struct s_1410ffc30_0 *v1;

    v1 = (struct s_1410ffc30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_1410ffc30(v1);
    }
    return v1;
}

void sub_142ef3140(uint64_t a1, struct s_142ef2ff0_0 *a2)
{
    sub_142ef2ff0(a2); return;
}

struct class_1463a3bd0 *sub_142ef3150(void)
{
    struct class_1463a3bd0 *v1;

    v1 = (struct class_1463a3bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463a3bd0_vtbl *)((void *)&g_1463a3bd0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_142ef3180(uint64_t a1, struct class_1463a3bd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463a3bd0_vtbl *)((void *)&g_1463a3bd0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14659e650 *class_1463a3bd0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71870));
}

struct class_1463ae5f0 *sub_142ef31b0(void)
{
    struct class_1463ae5f0 *v1;

    v1 = (struct class_1463ae5f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae5f0_vtbl *)((void *)&g_1463ae5f0));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142ef31e0(uint64_t a1, struct class_1463ae5f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae5f0_vtbl *)((void *)&g_1463ae5f0));
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_1463ae5f0 *class_1463ae5f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ae5f0_vtbl *)((void *)&g_1463ae5f0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_14659e650 *class_1463ae5f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a717b0));
}

struct class_1463ae5d0 *sub_142ef3250(void)
{
    struct class_1463ae5d0 *v1;

    v1 = (struct class_1463ae5d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae5d0_vtbl *)((void *)&g_1463ae5d0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_142ef3280(uint64_t a1, struct class_1463ae5d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae5d0_vtbl *)((void *)&g_1463ae5d0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14659e650 *class_1463ae5d0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71760));
}

struct class_1463a3bb0 *sub_142ef32b0(void)
{
    struct class_1463a3bb0 *v1;

    v1 = (struct class_1463a3bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3bb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ef32e0(uint64_t a1, struct class_1463a3bb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3bb0 *)(a2))->ctor(); return;
}

struct class_1463a3bb0 *class_1463a3bb0::ctor()
{
    this->vt = ((struct class_1463a3bb0_vtbl *)((void *)&g_1463a3bb0));
    this->f0x8_32 = 0;
    return this;
}

struct class_14659e650 *class_1463a3bb0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71718));
}

struct class_1463ae5b0 *sub_142ef3320(void)
{
    struct class_1463ae5b0 *v1;

    v1 = (struct class_1463ae5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae5b0_vtbl *)((void *)&g_1463ae5b0));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142ef3350(uint64_t a1, struct class_1463ae5b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae5b0_vtbl *)((void *)&g_1463ae5b0));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14659e650 *class_1463ae5b0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a716c8));
}

void sub_142ef3380(uint64_t a1, struct class_1463a3b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3b90 *)(a2))->ctor(); return;
}

int32_t sub_142ef3390(struct s_142ef3390_0 *a1, struct s_142ef3390_1 *a2)
{
    struct s_142ef3390_32 *v1;
    void *v2, *v3, *v6, *v7, *v12;
    uint64_t v4, v9, v10, v13, v14, v15, v16;
    uint16_t v5;
    uint32_t v8, v11;
    uint8_t local_58[17];

    v1 = (struct s_142ef3390_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    if (*(uint32_u *)(((char *)(v2)) + 4) == 0) {
        return 0;
    }
    v3 = (void *)(a1->f0x0_64 + 48);
    v4 = 0;
    do {
        v5 = v1->f0x38_16;
        if (v5 == 0) goto continue_b11;
        v6 = ((char *)(v2)) + (v4 << 2) + 8;
        v8 = *(uint32_u *)v6;
        v7 = (void *)v1->f0x30_64;
        v9 = 0;
        while (*(uint32_u *)(((char *)(v7)) + (v9 << 3)) != v8) {
            v9 = v9 + 1;
            if (v5 == v9) goto continue_b11;
        }
        v10 = a2->f0x18_64;
        sub_142ef16a0(((struct s_140003fc0_0 *)(v3)), ((struct s_1400155c0_1 *)(local_58)), v6);
        v11 = *(uint32_u *)&local_58[12];
        v12 = *(ptr_u *)local_58;
        v13 = v11 & 0xf;
        v14 = v11 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)&local_58[16] == 1), 1)) {
            v15 = v14 * 400 + (uint64_t)v12 + v13 * 24;
            *(uint32_u *)(v15 + 16) = *(uint32_u *)v6;
            *(uint64_u *)(v15 + 24) = 0;
            *(uint8_t *)(v15 + 32) = 0;
        }
        v16 = (uint64_t)v12 + v14 * 400 + v13 * 24 + 24;
        *(uint64_u *)v16 = *(uint64_u *)v16 + v10;
        v2 = (void *)a1->f0x8_64;
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)(((char *)(v2)) + 4));
    return 0;
}
