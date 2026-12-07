#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8070.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/script/script_1408b2630.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/renderer/renderer_141280680.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/network/network_1417daff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/script/script_141fc08a0.h"
#include "americas/src/sub_story/game/audio/audio_142462950.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_14461b3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141aa94c0(struct s_141aa94c0_0 *a1, struct s_141aa94c0_1 *a2, uint32_t a3)
{
    struct s_141aa94c0_32 *v1, *v33;
    uint32_t v2, v3, v6, v7, v8, v13, v15, v16, v18, v19, v20, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v42, v50, v51, v53, v54, v59, v61, v63, v66, v69, v70, v72, v74;
    uint64_t v4, v36, v62, v64, v71, v75;
    struct s_141aa94c0_40 *v5;
    void *v9, *v10, *v23, *v55, *v56;
    uint8_t v11, v37, v40, v41, v43, v44, v45, v47, v48, v57;
    struct s_141aa94c0_41 *v12;
    struct s_141aa94c0_33 *v14, *v35, *v38, *v60;
    struct s_141aa94c0_42 *v17;
    struct s_141aa94c0_43 *v21;
    bool v39;
    int32_t v46;
    struct s_141aa94c0_35 *v49;
    struct s_141aa94c0_37 *v52;
    struct s_141aa94c0_38 *v58;
    struct s_141aa94c0_36 *v65;
    struct s_141aa94c0_39 *v67;
    struct s_141aa94c0_44 *v68;
    struct s_141aa9bb0_0 *v73;
    uint8_t local_88[46];

    v1 = (struct s_141aa94c0_32 *)a1->f0xa8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        v3 = *(uint32_u *)(a1->f0xa8_64 + 72);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v6 = 0x1ffff;
            } else {
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                    v6 = 0x1ffff;
                } else {
                    v8 = v5->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v6 = 0x1ffff;
                    } else {
                        v9 = (void *)v5->f0x0_64;
                        if (v9 == NULL) {
                            v6 = 0x1ffff;
                        } else {
                            v10 = ((char *)(v9)) + (uint32_t)v4 * v5->f0x8_32;
                            v11 = *(uint8_t *)(((char *)(v10)) + 48);
                            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                            v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                            v6 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        } else {
            v6 = 0x1ffff;
        }
        a2->f0x34_32 = v6;
        v14 = (struct s_141aa94c0_33 *)a1->f0xa0_64;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 4;
        } else {
            v15 = v14->f0x10_32;
        }
        a2->f0x94_32 = v15;
        v16 = a2->f0x48_32;
        if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
            v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
            if ((v16 ^ v18) <= 0x1ffff) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19 && v17->f0x0_64 != 0) goto L_b7;
            }
        }
        v20 = *(uint32_u *)(a1->f0xa8_64 + 24);
        if (v20 != 0x1ffff) {
            v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
            v22 = v20 & 0x1ffff;
            v23 = (void *)v21->f0x28_64;
            v24 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2));
            if ((v20 ^ v24) > 0x1ffff) {
                v25 = 0x1ffff;
                a2->f0x48_32 = v25;
            } else {
                v26 = v21->f0x30_32;
                if ((v24 & v26) != v26) {
                    v27 = 0x1ffff;
                    a2->f0x48_32 = v27;
                } else if (v21->f0x0_64 == 0) {
                    v28 = 0x1ffff;
                    a2->f0x48_32 = v28;
                } else {
                    v29 = v21->f0x8_32;
                    v30 = (v22 * v29 / v29) & 0x1ffff;
                    v31 = (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                    a2->f0x48_32 = v31;
                }
            }
        } else {
            v32 = 0x1ffff;
            a2->f0x48_32 = v32;
        }
    L_b7:
        v33 = (struct s_141aa94c0_32 *)a1->f0xa8_64;
        if (__builtin_expect(!!((uint8_t)sub_141aa9b50(v33->f0x6c_32) != 0), 0)) {
            sub_142aa3160(v33->f0x50_64, v33->f0x58_32, local_88);
            v34 = *(uint32_u *)local_88 * 9;
            a2->f0x118_32 = ((v34 >> 11) ^ v34) * 0x8001;
        } else {
            a2->f0x118_32 = *(uint32_u *)(((char *)((void *)v33)) + ((uint64_t)((uint32_t)*(uint8_t *)(a1->f0xa0_64 + 47) ^ 1) << 2) + 104);
            a2->f0x11c_32 = *(uint32_u *)(a1->f0xa8_64 + 108);
        }
        v35 = (struct s_141aa94c0_33 *)a1->f0xa0_64;
        v36 = sub_141aa9b30(((struct s_14026bff0_3 *)(v35)));
        a2->f0x154_32 = v36;
        v37 = a1->f0xd8_8 & 1;
        a2->f0x1a5_8 = v37;
        if (__builtin_expect(!!((a1->f0xd8_8 & 2) != 0), 0)) {
            sub_142aa31b0(a2);
            v35 = (struct s_141aa94c0_33 *)a1->f0xa0_64;
            v38 = (struct s_141aa94c0_33 *)__clobbered_rcx;
        } else {
            v38 = v35;
        }
        v39 = v35 == NULL;
        if (__builtin_expect(!!(v39), 0)) {
            a2->f0x98_32 = 0;
            a2->f0x1a9_16 = 0;
            if (a2->f0x196_8 != 0) {
                a2->f0x196_8 = 1;
            }
            v40 = a2->f0x197_8;
            if (__builtin_expect(!!(v40 == 0), 1)) {
                v41 = v40;
            } else {
                v41 = 1;
                v38 = ((struct s_141aa94c0_33 *)(((char *)((void *)a2)) + 407));
                v38->f0x0_8 = v41;
            }
        } else {
            v42 = v35->f0x14_32;
            a2->f0x98_32 = v42;
            v43 = v35->f0x2d_8;
            v38 = (struct s_141aa94c0_33 *)(((uint64_t)v38 & 0xffffffffffffff00) | v43);
            a2->f0x1a9_8 = v43;
            a2->f0x1aa_8 = v42 == 2;
            if (a2->f0x196_8 == 0) {
                v44 = a2->f0x197_8;
                v41 = v44;
                if (v44 != 1) goto L_b15;
            } else {
                a2->f0x196_8 = v35->f0x25_8;
                v45 = a2->f0x197_8;
                v41 = v45;
                if (v45 == 0) goto L_b15;
            }
            v41 = v35->f0x26_8;
            v38 = ((struct s_141aa94c0_33 *)(((char *)((void *)a2)) + 407));
            v38->f0x0_8 = v41;
        }
    L_b15:
        if (v41 != 0) {
            v46 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(*(uint32_u *)(a1->f0x98_64 + 516)))) * 3986.3137f);
            a2->f0x190_16 = v46;
            v41 = v46;
            v38 = (struct s_141aa94c0_33 *)__clobbered_rcx;
        }
        if (v39) {
            v47 = 1;
            v48 = 0;
        } else {
            v47 = v35->f0x2e_8;
            v48 = v35->f0x2c_8;
        }
        a2->f0x199_8 = v47;
        a2->f0x104_8 = v48;
        v49 = (struct s_141aa94c0_35 *)a1->f0xb0_64;
        if (v49 == NULL) {
            v50 = 0x1ffff;
        } else {
            v51 = v49->f0x58_32;
            if (__builtin_expect(!!(v51 != 0x1ffff), 0)) {
                v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v53 = v51 & 0x1ffff;
                v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                if ((~v54 & v52->f0x30_32) != 0) {
                    v50 = 0x1ffff;
                } else if ((v54 & 0x7fe0000) != (v51 & 0xfffe0000)) {
                    v50 = 0x1ffff;
                } else {
                    v55 = (void *)v52->f0x0_64;
                    if (v55 == NULL) {
                        v50 = 0x1ffff;
                    } else {
                        v56 = ((char *)(v55)) + v53 * v52->f0x8_32;
                        v57 = *(uint8_t *)(((char *)(v56)) + 48);
                        v58 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v57 << 3))));
                        v59 = (uint32_t)(((uint64_t)v56 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
                        v50 = (((uint32_t)v57 & 0x1f) << 17) | v59 | ((*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) << 5) & 0xffc00000);
                    }
                }
            } else {
                v50 = 0x1ffff;
            }
        }
        a2->f0x38_32 = v50;
        if ((a2->f0x18c_32 | a2->f0x188_32) == 0) {
            v60 = (struct s_141aa94c0_33 *)a1->f0xa0_64;
            if (v60 != NULL) {
                v61 = v60->f0x38_32;
                if (__builtin_expect(!!(v61 != 0), 0)) {
                    *(uint32_u *)local_88 = v61;
                    v62 = (uint64_t)local_88;
                    sub_1408b2630(a2, ((void *)(v62)));
                } else {
                    v63 = v60->f0x34_32;
                    if (__builtin_expect(!!(v63 != 0), 0)) {
                        *(uint32_u *)local_88 = v63;
                        v64 = (uint64_t)local_88;
                        sub_1408b2630(a2, ((void *)(v64)));
                    }
                }
            }
        }
        sub_141aa9b10(a2, *(uint32_u *)(a1->f0x98_64 + 392));
        v65 = (struct s_141aa94c0_36 *)sub_145086440(a2->f0x60_32, local_88, 239);
        if (v65 != NULL && v65->f0x3c_8 == 1) {
            if (__builtin_expect(!!((uint32_t)sub_144e66270(v65->f0x44_32) == 0), 0)) {
                sub_1450e5730(((struct s_1450e5730_0 *)(local_88)));
                *(uint8_t *)&local_88[45] = 1;
                *(uint32_u *)&local_88[24] = 0x41200000;
                v66 = *(uint32_u *)(a1->f0xa8_64 + 88);
                if (v66 == 0x1ffff) {
                    *(uint64_u *)&local_88[16] = 0;
                    v67 = (struct s_141aa94c0_39 *)sub_1403174f0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
                } else {
                    v68 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v69 = v66 & 0x1ffff;
                    v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
                    if ((~v70 & v68->f0x30_32) != 0) {
                        *(uint64_u *)&local_88[16] = 0;
                        v67 = (struct s_141aa94c0_39 *)sub_1403174f0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
                    } else if ((v70 & 0x7fe0000) != (v66 & 0xfffe0000)) {
                        *(uint64_u *)&local_88[16] = 0;
                        v67 = (struct s_141aa94c0_39 *)sub_1403174f0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
                    } else {
                        v71 = v68->f0x0_64;
                        *(uint64_u *)&local_88[16] = v69 * v68->f0x8_32 + v71;
                        if (v71 == 0) {
                            v67 = (struct s_141aa94c0_39 *)sub_1403174f0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
                        } else {
                            v67 = (struct s_141aa94c0_39 *)sub_142462950(((struct s_140f1d220_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
                        }
                    }
                }
            } else {
                v67 = (struct s_141aa94c0_39 *)sub_141aa9b90(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v65->f0x44_32);
            }
            if (v67 != NULL) {
                v72 = v67->f0x61c_32;
                if (v72 != -1) {
                    a2->f0x194_8 = v72;
                }
            }
        }
        v73 = (struct s_141aa9bb0_0 *)sub_1408b19b0(a1, a3);
        if (__builtin_expect(!!(v73 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_141aa9bb0(v73, a2);
        }
        v74 = a1->f0xb8_32;
        if (__builtin_expect(!!(v74 + 2 > 2), 0)) {
            v75 = sub_14452faa0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_14ab73228 + 304)), v74, 0);
            a1->f0xd8_8 = (a1->f0xd8_8 & 0x7f) | (((uint32_t)v75 != 2) << 7);
        }
    }
    return v2;
}

int32_t sub_141aa9b10(struct s_141aa9b10_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a1->f0xd4_32;
    if (v1 != 4) {
        a1->f0xd4_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 196) = a2;
    }
    return v1;
}

int32_t sub_141aa9b30(struct s_141aa9b30_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0xffffffff;
    }
    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = v1;
    } else {
        v2 = a1->f0x3c_32;
    }
    return v2;
}

int8_t sub_141aa9b50(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 > -1267998049), 0)) {
        if (a1 == -1267998048 || a1 == 1385406189 || a1 == 1843811730) {
            return v1;
        }
    } else {
        if (a1 == -1964470374 || a1 == -1549450993) {
            return v1;
        }
        if (__builtin_expect(!!(a1 == -1506130371), 1)) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_141aa9b90(struct s_1409c9040_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144e66270(a2);
    return sub_1409c9040(a1, (uint32_t)v1);
}

int8_t sub_141aa9bb0(struct s_141aa9bb0_0 *a1, struct s_141aa9bb0_1 *a2)
{
    uint64_t v1, v15, v16, v17, v19, v20, v29, v31, v36, v37, v40, v43, v44, v51, v61, v80;
    struct s_141aa9bb0_33 *v2, *v45;
    struct s_141aa9bb0_34 *v3, *v33;
    struct s_141aa9bb0_35 *v4;
    struct s_14461b3e0_0 *v5;
    v256_t v6, v7, v9, v13, v14, v18, v22, v23, v24, v25, v26, v28, v32;
    uint8_t v8, v77;
    int32_t v10;
    uint16_t v11;
    void *v12, *v21, *v30, *v35, *v39, *v42, *v62;
    uint128_t v27;
    struct s_141aa9bb0_38 *v34, *v38, *v41, *v49;
    struct s_141aa9bb0_39 *v46;
    struct s_141aa9bb0_40 *v47;
    uint32_t v48, v50, v53, v54, v55, v57, v58, v59, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75;
    struct s_141aa9bb0_41 *v52;
    struct s_141aa9bb0_45 *v56;
    struct s_141aa9bb0_42 *v60;
    struct s_141aa9bb0_43 *v76;
    struct s_141aa9bb0_47 *v78;
    struct s_141aa9bb0_48 *v79;
    uint8_t local_284[12];
    uint8_t local_278[16];
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[96];

    v1 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64)))));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return 1;
    }
    v2 = (struct s_141aa9bb0_33 *)a1->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_141aa9bb0_34 *)v2->f0xa8_64;
        if (v3 != NULL) {
            v4 = (struct s_141aa9bb0_35 *)sub_140f2eb10(v3->f0x50_64, v3->f0x58_32, 1);
            if (v4 != NULL) {
                v5 = (struct s_14461b3e0_0 *)v4->f0x30_64;
                if (v5 != NULL) {
                    sub_14461b3e0(v5);
                }
                *(uint64_u *)&local_268[64] = a2->f0x40_64;
                v6 = *(v256_u *)a2;
                *(v256_u *)&local_268[32] = *(v256_u *)(((char *)((void *)a2)) + 32);
                *(v256_u *)local_268 = v6;
                *(uint32_u *)&local_268[72] = a2->f0x48_32;
                v7 = *(v256_u *)(((char *)((void *)a2)) + 80);
                *(v256_u *)&local_268[96] = *(v256_u *)(((char *)((void *)a2)) + 96);
                *(v256_u *)&local_268[80] = v7;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)&local_268[128] = a2->f0x80_8;
                    if (v8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)&local_268[128] = a2->f0x80_8;
                }
                *(uint32_u *)&local_268[132] = a2->f0x84_32;
                v9 = *(v256_u *)(((char *)((void *)a2)) + 164);
                *(v256_u *)&local_268[136] = *(v256_u *)(((char *)((void *)a2)) + 136);
                *(v256_u *)&local_268[164] = v9;
                v10 = a2->f0xd4_32;
                *(uint32_u *)&local_1a4[16] = v10;
                if (v10 != 0) {
                    memcpy(local_1a4, ((char *)((void *)a2)) + 196, (int64_t)v10 << 2);
                }
                *(uint64_u *)&local_1a4[20] = 0;
                *(uint32_u *)&local_1a4[28] = 0;
                v11 = a2->f0xe0_16;
                if (v11 != 0) {
                    *(uint16_u *)&local_1a4[28] = v11;
                    *(ptr_u *)&local_284[4] = v4;
                    *(uint16_u *)&local_1a4[30] = v11;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                    v13 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v14 = v_eq32x8(v13, v13);
                    v15 = (uint64_t)v11 + 0x3fffffffffffffff;
                    v16 = v15 & 0x3fffffffffffffff;
                    v17 = v16 - ((uint32_t)v15 & 7) + 8;
                    v18 = or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v19 = 0;
                    v20 = 0;
                    do {
                        v21 = ((char *)(v12)) + v19;
                        v19 = v19 + 32;
                        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                        v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 24), (uint128_t)((uint64_t)v21 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v21 + 16), (uint128_t)((uint64_t)v21 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 8), (uint128_t)((uint64_t)v21 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)((uint64_t)v21 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v14);
                        v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                        v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v14);
                        v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
                        v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v12,   v20,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
                        v20 = v20 + 8;
                    } while (v17 != v20);
                    *(ptr_u *)&local_1a4[20] = v12;
                    v4 = ((struct class_14631d910 *)(*(ptr_u *)&local_284[4]));
                    v29 = (uint32_t)v11 << 2;
                    v30 = (void *)a2->f0xd8_64;
                    v31 = 0;
                    do {
                        *(uint32_u *)(((char *)(v12)) + v31) = *(uint32_u *)(((char *)(v30)) + v31);
                        v31 = v31 + 4;
                    } while (v29 != v31);
                }
                v32 = *(v256_u *)(((char *)((void *)a2)) + 232);
                *(v256_u *)&local_1a4[60] = *(v256_u *)(((char *)((void *)a2)) + 256);
                *(v256_u *)&local_1a4[36] = v32;
                if ((int8_t)a2->f0x12f_8 < 0) {
                    local_148 = *(uint128_t *)&a2->f0x120_64;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(a2->f0x120_64)), a2->f0x128_16);
                }
                memcpy(local_138, ((char *)((void *)a2)) + 304, 157);
                v33 = ((struct s_141aa9bb0_34 *)(*(ptr_u *)(a1->f0x28_64 + 168)));
                if ((uint8_t)sub_141aa9b50(v33->f0x6c_32) == 0) {
                    v34 = (struct s_141aa9bb0_38 *)a1->f0x30_64;
                    if (v34 == NULL) {
                        v35 = NULL;
                    } else {
                        v36 = v34->f0x0_64;
                        v35 = (void *)(*(uint8_t *)v36 != 0 ? v36 : 0);
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v35,   &v37);
                    *(uint32_u *)local_138 = v37;
                } else {
                    sub_142aa3160(v33->f0x50_64, v33->f0x58_32, local_284);
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_278)), ((void *)(&g_146786160)), 1);
                    v38 = (struct s_141aa9bb0_38 *)a1->f0x30_64;
                    if (v38 != NULL) {
                        v39 = (void *)v38->f0x0_64;
                        if (*(uint8_t *)v39 != 0) {
                            sub_141a66930(((struct s_140008d40_0 *)(local_278)), v39, (uint32_t)strlen(v39));
                        }
                    }
                    v40 = *(uint64_u *)local_278;
                    *(uint32_u *)local_138 = (uint32_t)sub_140115aa0(((void *)(*(int8_t *)&local_278[15] < 0 ? (uint64_t)local_278 : (v40 != 0 ? v40 : (uint64_t)&g_14678d1bb))), *(uint32_u *)local_284);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_278)));
                }
                v41 = (struct s_141aa9bb0_38 *)a1->f0x30_64;
                if (v41 == NULL) {
                    *(uint32_u *)&local_268[140] = 0;
                    v42 = NULL;
                } else {
                    *(uint32_u *)&local_268[140] = v41->f0x10_32;
                    v43 = v41->f0x8_64;
                    v42 = (void *)(*(uint8_t *)v43 != 0 ? v43 : 0);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v42,   &v44);
                *(uint32_u *)&local_268[40] = v44;
                v45 = (struct s_141aa9bb0_33 *)a1->f0x28_64;
                v46 = (struct s_141aa9bb0_39 *)sub_1417db130(((struct s_140096f50_37 *)(v45)));
                v47 = (struct s_141aa9bb0_40 *)v45->f0xa0_64;
                if (v47 == NULL) {
                    if (*(uint32_u *)&local_138[88] != 0) goto L_b51;
                    v48 = 0;
                } else {
                    if ((*(uint32_u *)&local_138[88] | v47->f0x34_32) != 0) goto L_b51;
                    v48 = v47->f0x38_32;
                }
                if ((v48 | *(uint32_u *)&local_138[92]) == 0) {
                    v49 = (struct s_141aa9bb0_38 *)a1->f0x30_64;
                    if (v49 != NULL && v49->f0x10_32 == 3) {
                        sub_141fc08a0(((struct s_1402246e0_0 *)(local_268)));
                    }
                    if (v4->f0x40_64 == 0) {
                        v50 = *(uint32_u *)&local_268[52];
                        v51 = (uint64_t)v50 & 0x1ffff;
                        if (v51 != 0x1ffff) {
                            v52 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
                            if (v52 != NULL) {
                                v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                                if (((v53 >> 17) & 0x3ff) == v50 >> 22) {
                                    v54 = v52->f0x30_32;
                                    if ((v53 & v54) == v54 && v52->f0x0_64 != 0) goto L_b51;
                                }
                            }
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_268)) & 7) == 0 && ((v46 != NULL && (v46->f0x21a_8 & 0x60) != 64) || *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 168) + 112) == 1)) {
                            *(uint32_u *)&local_268[140] = 3;
                            sub_141fc08a0(((struct s_1402246e0_0 *)(local_268)));
                        }
                    }
                }
            L_b51:
                v55 = *(uint32_u *)&local_268[72];
                if (__builtin_expect(!!(v55 != 0x1ffff), 0)) {
                    v56 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                    v57 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)(v55 & 0x1ffff) << 2));
                    if ((v55 ^ v57) <= 0x1ffff && (v58 = v56->f0x30_32, (v57 & v58) == v58)) {
                        if (v56->f0x0_64 != 0) goto L_b62;
                    }
                }
                v59 = a1->f0x8_32;
                if (v59 != 0x1ffff) {
                    v60 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                    v61 = v59 & 0x1ffff;
                    v62 = (void *)v60->f0x28_64;
                    v63 = *(uint32_u *)(((char *)(v62)) + (v61 << 2));
                    v64 = v60->f0x30_32;
                    if ((((v63 ^ v59) > 0x1ffff) | ((~v63 & v64) != 0)) == 0 && v60->f0x0_64 != 0) {
                        v65 = v59;
                        v66 = v64;
                        goto L_b57;
                    }
                }
                ((struct class_14631d570 *)((struct class_14631d570 *)a1))->vf3();
                v67 = a1->f0x8_32;
                if (v67 == 0x1ffff) {
                    v68 = 0x1ffff;
                    *(uint32_u *)&local_268[72] = v68;
                    goto L_b62;
                }
                v60 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                v62 = (void *)v60->f0x28_64;
                v61 = v67 & 0x1ffff;
                v65 = v67;
                v66 = v60->f0x30_32;
            L_b57:
                v69 = *(uint32_u *)(((char *)(v62)) + (v61 << 2));
                if ((v65 ^ v69) > 0x1ffff) {
                    v70 = 0x1ffff;
                    *(uint32_u *)&local_268[72] = v70;
                } else if ((v69 & v66) != v66) {
                    v71 = 0x1ffff;
                    *(uint32_u *)&local_268[72] = v71;
                } else if (v60->f0x0_64 == 0) {
                    v72 = 0x1ffff;
                    *(uint32_u *)&local_268[72] = v72;
                } else {
                    v73 = v60->f0x8_32;
                    v74 = ((uint32_t)v61 * v73 / v73) & 0x1ffff;
                    v75 = (*(uint32_u *)(((char *)(v62)) + ((uint64_t)v74 << 2)) & 0xfffe0000) | v74;
                    *(uint32_u *)&local_268[72] = v75;
                }
            L_b62:
                sub_1403da4b0(v4, ((struct s_140322280_0 *)(((char *)((void *)a1)) + 24)), ((struct s_141799f00_1 *)(local_268)));
                v76 = (struct s_141aa9bb0_43 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64)));
                if (v76 == NULL) {
                    v77 = 0;
                } else {
                    v76->f0x284_32 = *(uint32_u *)(((char *)(sub_1417db130(((struct s_140096f50_37 *)(a1->f0x28_64))))) + 392);
                    if (__builtin_expect(!!((uint32_t)sub_1403da470(((struct s_1403222f0_0 *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64)))))) != 2), 0)) {
                        v78 = ((struct s_141aa9bb0_47 *)(*(ptr_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64))))) + 456)));
                        v77 = 1;
                        if (v78 != NULL && (v78->f0xa8d_8 & 4) != 0) {
                            v79 = ((struct s_140ad9ac0_0 *)(*(ptr_u *)&g_14ab739c0));
                            v77 = (uint8_t)sub_142aa31e0(((void *)(v79->f0xc08_64)), v79->f0xc10_16, a1);
                        }
                    } else {
                        v77 = 0;
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(&local_148)));
                if (*(uint16_u *)&local_1a4[30] != 0) {
                    v80 = *(uint64_u *)&local_1a4[20];
                    if (v80 != 0) {
                        sub_144d9c130(v80);
                    }
                }
                if (v77 != 0) {
                    return 1;
                }
            }
        }
    }
    sub_141280680(a1);
    a1->f0x40_8 = 1;
    return 0;
}
