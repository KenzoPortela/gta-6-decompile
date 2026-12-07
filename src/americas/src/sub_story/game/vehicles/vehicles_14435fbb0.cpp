#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435fbb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int32_t sub_14435fbb0(struct s_14435fbb0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v6, v10, v13, v15, v16, v18, v19, v30, v32;
    uint64_t v2, v3, v5, v9, v11, v17, v20, v29, v31, v33;
    int32_t v4, v8, v25, v26;
    struct s_14435fbb0_32 *v7;
    struct s_14435fbb0_33 *v12;
    struct s_14435fbb0_34 *v14;
    struct s_14435fbb0_36 *v21;
    struct s_14435fbb0_37 *v22;
    struct s_141d006d0_0 *v23;
    struct s_14435fbb0_38 *v24;
    uint16_t v27;
    void *v28;
    uint8_t local_10a8[56];
    uint8_t local_106c[12];
    uint8_t local_1060[4124];

    __chkstk();
    *(ptr_u *)&local_10a8[40] = a4;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 8;
        do {
            v3 = (uint64_t)local_10a8 + v2;
            *(uint32_u *)(v3 + 80) = 0;
            *(uint64_u *)(v3 + 88) = 0;
            v2 = v2 + 16;
        } while (v2 != 4104);
        *(uint32_u *)&local_1060[4112] = 1;
        *(uint32_u *)&local_1060[32] = a2;
        *(ptr_u *)&local_1060[40] = a3;
        *(uint32_u *)&local_10a8[36] = 0;
        *(uint64_u *)&local_106c[4] = 0;
        v4 = 0;
        v5 = 1;
        do {
            v6 = v5 - 1;
            *(uint32_u *)&local_1060[4120] = v6;
            v7 = (struct s_14435fbb0_32 *)a1->f0x8_64;
            v8 = v4 == 255 ? 0 : v4 + 1;
            v9 = (uint64_t)local_10a8 + ((int64_t)v8 << 4);
            v10 = *(uint32_u *)(v9 + 88);
            v11 = *(uint64_u *)(v9 + 96);
            v12 = (struct s_14435fbb0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x18_16, v10);
            if (v12 == NULL) {
                v13 = v6;
                v4 = v8;
                goto continue_b22;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12, __noarg, v10)   == 0) {
                v13 = v6;
                v4 = v8;
                goto continue_b22;
            }
            v14 = ((struct s_14025de20_32 *)(*(ptr_u *)&local_10a8[40]));
            *(uint64_u *)&local_10a8[48] = v11;
            if (v14->f0x132_8 != 0) {
                v15 = *(uint32_u *)&local_10a8[36];
            } else {
                v16 = *(uint32_u *)(*(uint64_u *)&local_10a8[48] + 4);
                if (v16 != -1) {
                    v15 = v16;
                } else {
                    v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 82))(v12);
                }
            }
            v17 = VCALL(v12, 2)(v12);
            if ((uint8_t)v15 >= *(uint8_t *)&local_10a8[36] || (uint32_t)v17 == 5) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12, *(uint64_u *)&local_10a8[40])   != 0) {
                    if ((uint32_t)v17 != 5) {
                        v18 = *(uint32_u *)&local_10a8[36];
                        if ((uint8_t)v15 <= (uint8_t)v18) {
                            if (*(uint8_t *)(*(uint64_u *)&local_10a8[40] + 306) != 0 || (uint8_t)v15 != (uint8_t)v18) {
                                v19 = v18;
                                goto L_b26;
                            }
                            v20 = VCALL(v12, 82)(v12);
                            if ((uint8_t)v20 <= *(uint8_t *)&local_106c[4]) {
                                v19 = v18;
                                goto L_b26;
                            }
                        }
                        v21 = (struct s_14435fbb0_36 *)a5;
                        v21->f0x10_16 = 0;
                        v21->f0x0_8 = 1;
                        *(uint64_u *)&local_106c[4] = VCALL(v12, 82)(v12);
                        v19 = v15;
                    L_b26:
                        *(uint32_u *)&local_10a8[36] = v19;
                        v22 = ((struct s_1400947e0_0 *)(*(ptr_u *)&local_10a8[48]));
                        v23 = (struct s_141d006d0_0 *)a5;
                        *(uint32_u *)local_106c = v10;
                        sub_141d006d0(v23, ((struct s_140086830_43 *)(local_1060)), local_106c, ((struct s_14001b020_1 *)(v22)));
                        if (*(uint8_t *)&local_1060[8] != 0) {
                            v13 = v6;
                            v4 = v8;
                            goto continue_b22;
                        }
                        v24 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1060));
                        v24->f0x0_f32 = f32_min_x86(v24->f0x0_f32, v22->f0x0_f32);
                        v25 = v24->f0x4_32;
                        v26 = v22->f0x4_32;
                        v24->f0x4_32 = v25 > v26 ? v25 : v26;
                        v13 = v6;
                        v4 = v8;
                        goto continue_b22;
                    }
                    v27 = v12->f0x18_16;
                    if (v27 != 0) {
                        v28 = (void *)v12->f0x10_64;
                        v29 = *(uint64_u *)&local_10a8[48];
                        v30 = v5 + v27 - 1;
                        v31 = 0;
                        v13 = v6;
                        v4 = v8;
                        for (;;) {
                            v32 = *(uint32_u *)(((char *)(v28)) + (v31 << 2));
                            if (v10 == v32) break;
                            if (v13 == 256) break;
                            v33 = (uint64_t)local_10a8 + ((int64_t)v4 << 4);
                            *(uint32_u *)(v33 + 88) = v32;
                            *(uint64_u *)(v33 + 96) = v29;
                            v4 = v4 == 0 ? 255 : v4 - 1;
                            v31 = v31 + 1;
                            if (v27 == v31) {
                                v13 = v30;
                                break;
                            }
                            v13 = v13 + 1;
                        }
                        *(uint32_u *)&local_1060[4120] = v13;
                        goto continue_b22;
                    }
                }
                v13 = v6;
                v4 = v8;
            } else {
                v13 = v6;
                v4 = v8;
            }
        continue_b22:
            v5 = v13;
        } while (v13 != 0);
        v1 = *(uint32_u *)&local_10a8[36];
    }
    return v1;
}

int32_t sub_14435fe40(struct s_14435fbb0_0 *a1, struct s_14435fe40_1 *a2, struct s_14435fe40_2 *a3, struct s_14435fe40_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v7, v9, v12, v16, v18, v20, v22, v23, v29, v30, v37, v38, v71;
    void *v2, *v4, *v17, *v24, *v25, *v31, *v32, *v45, *v46, *v48, *v50, *v57, *v59, *v63, *v64, *v66;
    uint64_t v3, v5, v8, v10, v11, v14, v19, v33, v34, v35, v42, v43, v44, v47, v49, v51, v54, v55, v56,
        v58, v60, v61, v62, v67;
    uint16_t v13, v28, v36, v53, v65;
    struct s_14435fe40_32 *v15;
    bool v21, v69;
    int32_t v26, v27, v39, v68, v70;
    int64_t v40, v41;
    struct s_14435fe40_33 *v52;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[72];

    v1 = a5;
    *(uint16_u *)&local_88[16] = 0;
    *(uint8_t *)local_88 = 1;
    v2 = (void *)sub_144d9c140(4, 2048);
    if (v2 != NULL) {
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint64_u *)v4 = 0x3f80000000000000;
            *(uint32_u *)(((char *)(v4)) + 8) = 0xffffffff;
            v3 = v3 + 16;
        } while (v3 != 2048);
    }
    *(uint16_u *)&local_88[18] = 128;
    *(ptr_u *)&local_88[8] = v2;
    if (a2->f0x10_16 <= v1) {
        v5 = 0;
    } else {
        v6 = a6;
        *(ptr_u *)&local_88[48] = a3;
        *(ptr_u *)&local_88[40] = a2;
        *(ptr_u *)&local_88[32] = a1;
        v7 = v1;
        v5 = 0;
        do {
            v8 = a2->f0x8_64 + ((uint64_t)v7 << 4);
            v9 = *(uint32_u *)v8;
            *(uint16_u *)&local_88[16] = 0;
            *(uint8_t *)local_88 = 1;
            v10 = sub_14435fbb0(a1, v9, ((void *)(v8 + 4)), a3, ((uint64_t)(local_88)));
            if ((((uint8_t)v5 < 12) | ((uint8_t)v10 > 11)) != 1) goto continue_b58;
            if (a3->f0x132_8 == 0 && (uint8_t)v5 <= 11 && (uint8_t)v10 > (uint8_t)v5) {
                a4->f0x10_16 = 0;
                a4->f0x0_8 = 1;
                v5 = (uint32_t)v10;
            }
            if (*(uint16_u *)&local_88[16] == 0) goto continue_b58;
            *(uint64_u *)&local_88[56] = v5;
            local_8c = v7;
            v11 = (uint64_t)local_88;
            v12 = 0;
            do {
                v13 = a4->f0x10_16;
                v14 = *(uint64_u *)(v11 + 8) + ((uint64_t)v12 << 4);
                v15 = (struct s_14435fe40_32 *)(v14 + 4);
                v16 = *(uint32_u *)v14;
                if (v13 != 0) {
                    v17 = (void *)a4->f0x8_64;
                    v18 = 0xffffffff;
                    v19 = 0;
                    for (;;) {
                        v20 = *(uint32_u *)v17;
                        v21 = v20 < v16;
                        if (v20 == v16) break;
                        v22 = v21 ? (uint32_t)v19 : v18;
                        v19 = v19 + 1;
                        if (v13 == v19) {
                            v23 = v22 + 1;
                            goto L_b17;
                        }
                        v17 = ((char *)(v17)) + 16;
                        v18 = v22;
                    }
                    v24 = ((char *)(v17)) + 4;
                    *(float_u *)v24 = f32_min_x86(*(float_u *)v24, *(float_u *)v15);
                    v25 = ((char *)(v17)) + 8;
                    v26 = *(uint32_u *)v25;
                    v27 = *(uint32_u *)(v14 + 8);
                    *(uint32_u *)v25 = v26 > v27 ? v26 : v27;
                    goto continue_b56;
                }
                v23 = 0;
            L_b17:
                v28 = a4->f0x12_16;
                *(ptr_u *)&local_88[24] = v15;
                if (v13 != v28) {
                    v29 = v13;
                    v30 = v28;
                } else {
                    v30 = (uint64_t)v13 + 16;
                    v31 = (void *)a4->f0x8_64;
                    v32 = (void *)sub_144d9c140(4, v30 << 4);
                    v33 = (uint32_t)v13 << 4;
                    local_98 = (uint64_t)v31;
                    memcpy(v32, v31, v33);
                    v34 = v33 + (uint64_t)v32;
                    if (v32 != NULL) {
                        *(uint64_u *)v34 = 0x3f80000000000000;
                        *(uint32_u *)(v34 + 8) = 0xffffffff;
                    }
                    *(uint64_u *)(v34 + 16) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 24) = 0xffffffff;
                    *(uint64_u *)(v34 + 32) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 40) = 0xffffffff;
                    *(uint64_u *)(v34 + 48) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 56) = 0xffffffff;
                    *(uint64_u *)(v34 + 64) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 72) = 0xffffffff;
                    *(uint64_u *)(v34 + 80) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 88) = 0xffffffff;
                    *(uint64_u *)(v34 + 96) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 104) = 0xffffffff;
                    *(uint64_u *)(v34 + 112) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 120) = 0xffffffff;
                    *(uint64_u *)(v34 + 128) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 136) = 0xffffffff;
                    *(uint64_u *)(v34 + 144) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 152) = 0xffffffff;
                    *(uint64_u *)(v34 + 160) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 168) = 0xffffffff;
                    *(uint64_u *)(v34 + 176) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 184) = 0xffffffff;
                    *(uint64_u *)(v34 + 192) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 200) = 0xffffffff;
                    *(uint64_u *)(v34 + 208) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 216) = 0xffffffff;
                    *(uint64_u *)(v34 + 224) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 232) = 0xffffffff;
                    *(uint64_u *)(v34 + 240) = 0x3f80000000000000;
                    *(uint32_u *)(v34 + 248) = 0xffffffff;
                    v35 = local_98;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    a4->f0x12_16 = v30;
                    a4->f0x8_64 = (uint64_t)v32;
                    v29 = a4->f0x10_16;
                    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_88[24]));
                }
                v36 = v29 + 1;
                a4->f0x10_16 = v36;
                v37 = (uint64_t)v36 - 1;
                v38 = v37;
                if (v37 <= (uint16_t)v30) {
                    a4->f0x10_16 = v37;
                    local_a0 = v15->f0x8_32;
                    local_a8 = v15->f0x0_64;
                    if ((uint16_t)v30 != (uint16_t)v37) {
                        v39 = (uint16_t)v37;
                        if ((int32_t)v23 >= v39) {
                            v40 = v23;
                        } else {
                            v40 = (int32_t)v23;
                            v41 = (uint16_t)v37;
                            v42 = (uint32_t)(v39 << 4);
                            do {
                                v41 = v41 - 1;
                                v43 = a4->f0x8_64 + v42;
                                *(uint128_u *)v43 = *(uint128_u *)(v43 - 16);
                                v42 = v42 - 16;
                            } while (v41 > v40);
                            v38 = a4->f0x10_16;
                        }
                        a4->f0x10_16 = v38 + 1;
                        v44 = a4->f0x8_64 + (v40 << 4);
                        *(uint32_u *)v44 = v16;
                        *(uint64_u *)(v44 + 4) = local_a8;
                        *(uint32_u *)(v44 + 12) = local_a0;
                        goto continue_b56;
                    }
                    v38 = v30;
                } else {
                    *(uint64_u *)&local_88[64] = v11;
                    v45 = (void *)a4->f0x8_64;
                    v46 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v37 << 4);
                    v47 = (uint32_t)v36 << 4;
                    local_98 = (uint64_t)v45;
                    memcpy(v46, v45, v47);
                    v48 = ((char *)(v46)) + v47;
                    v49 = 0;
                    do {
                        v50 = ((char *)(v48)) + v49;
                        if (v50 != NULL) {
                            *(uint64_u *)v50 = 0x3f80000000000000;
                            *(uint32_u *)(((char *)(v50)) + 8) = 0xffffffff;
                        }
                        v49 = v49 + 16;
                    } while (v49 != -16);
                    v51 = local_98;
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    v52 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_88[24]));
                    a4->f0x12_16 = v37;
                    a4->f0x8_64 = (uint64_t)v46;
                    a4->f0x10_16 = v37;
                    v11 = *(uint64_u *)&local_88[64];
                    local_a0 = v52->f0x8_32;
                    local_a8 = v52->f0x0_64;
                }
                v53 = (uint16_t)v38 + 16;
                a4->f0x12_16 = v53;
                if ((uint16_t)v38 == 0xfff0) {
                    v54 = 0;
                } else {
                    v55 = (uint32_t)v53 << 4;
                    v54 = sub_144d9c140(4, v55);
                    v56 = 0;
                    do {
                        v57 = (void *)(v54 + v56);
                        if (v57 != NULL) {
                            *(uint64_u *)v57 = 0x3f80000000000000;
                            *(uint32_u *)(((char *)(v57)) + 8) = 0xffffffff;
                        }
                        v56 = v56 + 16;
                    } while (v55 != v56);
                }
                v58 = (int32_t)v23;
                if (v23 != 0) {
                    v59 = (void *)a4->f0x8_64;
                    v60 = v58 << 4;
                    v61 = 0;
                    do {
                        *(uint128_u *)(v54 + v61) = *(uint128_u *)(((char *)(v59)) + v61);
                        v61 = v61 + 16;
                    } while (v60 != v61);
                }
                v62 = v58 << 4;
                v63 = (void *)(v54 + v62);
                *(uint32_u *)v63 = v16;
                *(uint32_u *)(((char *)(v63)) + 12) = local_a0;
                *(uint64_u *)(((char *)(v63)) + 4) = local_a8;
                v64 = (void *)a4->f0x8_64;
                v65 = a4->f0x10_16;
                if (v58 != v65) {
                    v66 = (void *)(v54 + 16);
                    v67 = (uint32_t)v65 << 4;
                    do {
                        *(uint128_u *)(((char *)(v66)) + v62) = *(uint128_u *)(((char *)(v64)) + v62);
                        v62 = v62 + 16;
                    } while (v67 != v62);
                    v64 = (void *)a4->f0x8_64;
                }
                if (v64 != NULL) {
                    sub_144d9c130(((uint64_t)(v64)));
                }
                a4->f0x8_64 = v54;
                a4->f0x10_16 = a4->f0x10_16 + 1;
            continue_b56:
                v68 = v12 + 1;
                v69 = v68 >= *(uint16_u *)(v11 + 16);
                v70 = v69 ? 0 : v68;
                v11 = v69 ? 0 : v11;
                v12 = v70;
            } while (((v11 != 0) | (v12 != 0)) != 0);
            a2 = ((struct s_14435fe40_1 *)(*(ptr_u *)&local_88[40]));
            v7 = local_8c;
            v6 = a6;
            a3 = ((struct s_14025de20_32 *)(*(ptr_u *)&local_88[48]));
            a1 = ((struct s_14435fbb0_0 *)(*(ptr_u *)&local_88[32]));
            v5 = *(uint64_u *)&local_88[56];
        continue_b58:
            v71 = v7 + v6;
            v7 = v71;
        } while (v7 < a2->f0x10_16);
        if (*(uint16_u *)&local_88[18] == 0) {
            return v5;
        }
        v2 = *(ptr_u *)&local_88[8];
    }
    if (v2 == NULL) {
        return v5;
    }
    sub_144d9c130(((uint64_t)(v2)));
    return v5;
}

int8_t sub_1443603e0(struct s_1443603e0_0 *a1)
{
    int32_t v1;
    struct s_1443603e0_32 *v2;
    void *v3, *v4;
    struct class_1466d09d0 *v5;
    struct class_14633d7c0 *v6;
    struct s_1443603e0_33 *v7;
    uint32_t v8, v9;

    v1 = a1->f0x20_32;
    v2 = (struct s_1443603e0_32 *)a1->f0x18_64;
    v3 = ((char *)((void *)v2)) + (int64_t)v1 * 24;
    v4 = ((char *)(v3)) + 520;
    *(uint16_u *)(((char *)(v3)) + 536) = 0;
    *(uint8_t *)v4 = 1;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v5 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v5 != NULL) {
                ((struct class_1466d09d0 *)(v5))->ctor();
                v6 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x8_64 = 0x100000001;
                    v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v6->f0x10_64 = (uint64_t)v5;
                }
            } else {
                v6 = NULL;
            }
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v5;
            *(ptr_u *)&g_14abcdcb0 = v6;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    *(uint8_t *)(((char *)((void *)v2)) + v1 + 616) = (uint8_t)sub_14435fe40(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), ((struct s_14435fe40_1 *)(v2)), ((struct s_14025de20_32 *)(((char *)((void *)v2)) + 32)), ((struct s_1411b4a70_33 *)(v4)), v1, v2->f0x200_32);
    return 1;
}

void sub_144360510(struct s_144360510_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v2, v4, v8, v13, v15, v17, v19, v20, v27, v28, v34, v35, v36, v67;
    uint8_t v3, v6, v9;
    uint64_t v5, v11, v16, v31, v32, v37, v41, v42, v43, v46, v48, v51, v52, v53, v55, v57, v58, v63;
    struct s_144360510_32 *v7;
    uint16_t v10, v26, v33, v50, v61;
    void *v12, *v14, *v21, *v22, *v29, *v30, *v44, *v45, *v47, *v49, *v54, *v56, *v59, *v60, *v62;
    bool v18, v65;
    int32_t v23, v24, v25, v38, v64, v66;
    int64_t v39, v40;

    v1 = a1->f0x200_32;
    if (v1 < 2) {
        return;
    }
    v2 = 1;
    v3 = a1->f0x268_8;
    v4 = v1;
    do {
        v5 = (int32_t)v2;
        v6 = *(uint8_t *)(((char *)((void *)a1)) + v5 + 616);
        rdx = (rdx & 0xffffffffffffff00) | v6;
        if (((v3 < 12) | (v6 > 11)) != 1) goto continue_b56;
        if (a1->f0x152_8 == 0 && v3 <= 11 && v6 > v3) {
            a1->f0x218_16 = 0;
            a1->f0x208_8 = 1;
            v3 = rdx;
        }
        v7 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 520 + v5 * 24));
        if (v7->f0x10_16 == 0) goto continue_b56;
        v8 = 0;
        v9 = v3;
        do {
            v10 = a1->f0x218_16;
            v11 = v7->f0x8_64 + ((uint64_t)v8 << 4);
            v12 = (void *)(v11 + 4);
            v13 = *(uint32_u *)v11;
            if (v10 != 0) {
                v14 = (void *)a1->f0x210_64;
                v15 = 0xffffffff;
                v16 = 0;
                for (;;) {
                    v17 = *(uint32_u *)v14;
                    v18 = v17 < v13;
                    if (v17 == v13) break;
                    v19 = v18 ? (uint32_t)v16 : v15;
                    v16 = v16 + 1;
                    if (v10 == v16) {
                        v20 = v19 + 1;
                        goto L_b14;
                    }
                    v14 = ((char *)(v14)) + 16;
                    v15 = v19;
                }
                v21 = ((char *)(v14)) + 4;
                *(float_u *)v21 = f32_min_x86(*(float_u *)v21, *(float_u *)v12);
                v22 = ((char *)(v14)) + 8;
                v23 = *(uint32_u *)v22;
                v24 = *(uint32_u *)(v11 + 8);
                v25 = v23 > v24 ? v23 : v24;
                *(uint32_u *)v22 = v25;
                rdx = (uint32_t)v25;
                goto continue_b53;
            }
            v20 = 0;
        L_b14:
            v26 = a1->f0x21a_16;
            if (v10 != v26) {
                v27 = v10;
                v28 = v26;
            } else {
                v28 = (uint64_t)v10 + 16;
                v29 = (void *)a1->f0x210_64;
                v30 = (void *)sub_144d9c140(4, v28 << 4);
                v31 = (uint32_t)v10 << 4;
                memcpy(v30, v29, v31);
                v32 = v31 + (uint64_t)v30;
                if (v30 != NULL) {
                    *(uint64_u *)v32 = 0x3f80000000000000;
                    *(uint32_u *)(v32 + 8) = 0xffffffff;
                }
                *(uint64_u *)(v32 + 16) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 24) = 0xffffffff;
                *(uint64_u *)(v32 + 32) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 40) = 0xffffffff;
                *(uint64_u *)(v32 + 48) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 56) = 0xffffffff;
                *(uint64_u *)(v32 + 64) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 72) = 0xffffffff;
                *(uint64_u *)(v32 + 80) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 88) = 0xffffffff;
                *(uint64_u *)(v32 + 96) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 104) = 0xffffffff;
                *(uint64_u *)(v32 + 112) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 120) = 0xffffffff;
                *(uint64_u *)(v32 + 128) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 136) = 0xffffffff;
                *(uint64_u *)(v32 + 144) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 152) = 0xffffffff;
                *(uint64_u *)(v32 + 160) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 168) = 0xffffffff;
                *(uint64_u *)(v32 + 176) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 184) = 0xffffffff;
                *(uint64_u *)(v32 + 192) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 200) = 0xffffffff;
                *(uint64_u *)(v32 + 208) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 216) = 0xffffffff;
                *(uint64_u *)(v32 + 224) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 232) = 0xffffffff;
                *(uint64_u *)(v32 + 240) = 0x3f80000000000000;
                *(uint32_u *)(v32 + 248) = 0xffffffff;
                if (v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                a1->f0x21a_16 = v28;
                a1->f0x210_64 = (uint64_t)v30;
                v27 = a1->f0x218_16;
            }
            v33 = v27 + 1;
            a1->f0x218_16 = v33;
            v34 = (uint64_t)v33 - 1;
            v35 = v34;
            if (v34 <= (uint16_t)v28) {
                a1->f0x218_16 = v34;
                v9 = v3;
                v36 = *(uint32_u *)(v11 + 12);
                v37 = *(uint64_u *)v12;
                if ((uint16_t)v28 != (uint16_t)v34) {
                    v38 = (uint16_t)v34;
                    if ((int32_t)v20 >= v38) {
                        v39 = v20;
                    } else {
                        v39 = (int32_t)v20;
                        v40 = (uint16_t)v34;
                        v41 = (uint32_t)(v38 << 4);
                        do {
                            v40 = v40 - 1;
                            v42 = a1->f0x210_64 + v41;
                            *(uint128_u *)v42 = *(uint128_u *)(v42 - 16);
                            v41 = v41 - 16;
                        } while (v40 > v39);
                        v35 = a1->f0x218_16;
                    }
                    a1->f0x218_16 = v35 + 1;
                    v43 = a1->f0x210_64 + (v39 << 4);
                    *(uint32_u *)v43 = v13;
                    *(uint64_u *)(v43 + 4) = v37;
                    *(uint32_u *)(v43 + 12) = v36;
                    rdx = v36;
                    goto continue_b53;
                }
                v35 = v28;
            } else {
                v44 = (void *)a1->f0x210_64;
                v45 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v34 << 4);
                v46 = (uint32_t)v33 << 4;
                memcpy(v45, v44, v46);
                v47 = ((char *)(v45)) + v46;
                v9 = v3;
                v48 = 0;
                do {
                    v49 = ((char *)(v47)) + v48;
                    if (v49 != NULL) {
                        *(uint64_u *)v49 = 0x3f80000000000000;
                        *(uint32_u *)(((char *)(v49)) + 8) = 0xffffffff;
                    }
                    v48 = v48 + 16;
                } while (v48 != -16);
                if (v44 != NULL) {
                    sub_144d9c130(((uint64_t)(v44)));
                }
                a1->f0x21a_16 = v34;
                a1->f0x210_64 = (uint64_t)v45;
                a1->f0x218_16 = v34;
                v37 = *(uint64_u *)v12;
                v36 = *(uint32_u *)(v11 + 12);
            }
            v50 = (uint16_t)v35 + 16;
            a1->f0x21a_16 = v50;
            if ((uint16_t)v35 == 0xfff0) {
                v51 = 0;
            } else {
                v52 = (uint32_t)v50 << 4;
                v51 = sub_144d9c140(4, v52);
                v53 = 0;
                do {
                    v54 = (void *)(v51 + v53);
                    if (v54 != NULL) {
                        *(uint64_u *)v54 = 0x3f80000000000000;
                        *(uint32_u *)(((char *)(v54)) + 8) = 0xffffffff;
                    }
                    v53 = v53 + 16;
                } while (v52 != v53);
            }
            v55 = (int32_t)v20;
            if (v20 != 0) {
                v56 = (void *)a1->f0x210_64;
                v57 = v55 << 4;
                v58 = 0;
                do {
                    *(uint128_u *)(v51 + v58) = *(uint128_u *)(((char *)(v56)) + v58);
                    v58 = v58 + 16;
                } while (v57 != v58);
            }
            rdx = v55 << 4;
            v59 = (void *)(v51 + rdx);
            *(uint32_u *)v59 = v13;
            *(uint32_u *)(((char *)(v59)) + 12) = v36;
            *(uint64_u *)(((char *)(v59)) + 4) = v37;
            v60 = (void *)a1->f0x210_64;
            v61 = a1->f0x218_16;
            if (v55 != v61) {
                v62 = (void *)(v51 + 16);
                v63 = (uint32_t)v61 << 4;
                do {
                    *(uint128_u *)(((char *)(v62)) + rdx) = *(uint128_u *)(((char *)(v60)) + rdx);
                    rdx = rdx + 16;
                } while (v63 != rdx);
                v60 = (void *)a1->f0x210_64;
            }
            if (v60 != NULL) {
                sub_144d9c130(((uint64_t)(v60)));
                rdx = __clobbered_rdx;
            }
            a1->f0x210_64 = v51;
            a1->f0x218_16 = a1->f0x218_16 + 1;
        continue_b53:
            v64 = v8 + 1;
            v65 = v64 >= v7->f0x10_16;
            v7 = v65 ? NULL : v7;
            v66 = v65 ? 0 : v64;
            v8 = v66;
        } while (v8 != 0 || v7 != NULL);
        v4 = a1->f0x200_32;
        v3 = v9;
    continue_b56:
        v67 = v2 + 1;
        v2 = v67;
    } while (v2 < v4);
    return;
}

void sub_1443609f0(struct s_14435fbb0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    sub_14435fbb0(a1, a2, ((void *)(a3)), a4, a5); return;
}
