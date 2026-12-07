#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e76c20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/system/system_140f36790.h"
#include "americas/src/sub_story/game/renderer/renderer_141647dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

void sub_141e76c20(struct s_141e76c20_0 *a1)
{
    uint32_t v1, v3, v5, v7, v17, v21, v26, v31, v35, v41, v42, v43, v44, v49, v51, v54, v56, v57, v60,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75, v80, v81;
    uint64_t v2, v4, v6, v8, v9, v10, v15, v18, v19, v20, v23, v24, v25, v32, v34, v37, v45, v46, v47,
        v50, v52, v53, v58, v72;
    void *v11, *v12, *v16, *v22, *v27, *v28, *v33, *v36, *v38, *v39, *v40, *v48, *v61, *v73;
    v256_t v13, v14, v29, v30;
    uint8_t v55;
    uint128_t v59;
    struct s_140f36790_1 *v74;
    bool v76;
    struct class_1466d09d0 *v77;
    struct class_14633d7c0 *v78;
    struct s_141e76c20_32 *v79;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0xaf4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        local_80 = (uint64_t)a1 + 3000;
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + *(uint32_u *)(((char *)((void *)a1)) + v4 + 3004);
            v4 = v4 + 16;
            v3 = v5;
        } while (v2 != v4);
        if (a1->f0x560_32 < v5) {
            v6 = sub_144d9c140(16, (uint64_t)v5 << 7);
            v7 = a1->f0x564_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 7;
                v9 = a1->f0x568_64 + 112;
                v10 = 0;
                do {
                    v11 = (void *)(v6 + v10);
                    if (v11 != NULL) {
                        v12 = (void *)(v9 + v10);
                        *(uint32_u *)v11 = *(uint32_u *)(((char *)(v12)) - 112);
                        v13 = *(v256_u *)(((char *)(v12)) - 96);
                        v14 = *(v256_u *)(((char *)(v12)) - 40);
                        *(v256_u *)(((char *)(v11)) + 48) = *(v256_u *)(((char *)(v12)) - 64);
                        *(v256_u *)(((char *)(v11)) + 16) = v13;
                        *(v256_u *)(((char *)(v11)) + 72) = v14;
                        *(uint32_u *)(((char *)(v11)) + 104) = *(uint32_u *)(((char *)(v12)) - 8);
                        *(uint64_u *)(((char *)(v11)) + 112) = *(uint64_u *)v12;
                    }
                    v10 = v10 + 128;
                } while (v8 != v10);
            }
            v15 = a1->f0x568_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x568_64 = v6;
            a1->f0x560_32 = v5;
        }
        if (a1->f0x570_32 < v5) {
            v16 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
            v17 = a1->f0x574_32;
            if (v17 != 0) {
                memcpy(v16, ((void *)(a1->f0x578_64)), (uint64_t)v17 << 2);
            }
            v18 = a1->f0x578_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x578_64 = (uint64_t)v16;
            a1->f0x570_32 = v5;
        }
        if (a1->f0xaf4_32 != 0) {
            local_60 = (uint64_t)a1 + 3152;
            local_78 = (uint64_t)a1 + 3072;
            local_70 = (uint64_t)a1 + 320;
            local_88 = (uint64_t)a1 + 336;
            v19 = 0;
            do {
                v20 = v19 << 4;
                v21 = *(uint32_u *)(local_80 + v20 + 4);
                if (v21 != 0) {
                    v22 = (void *)a1->f0x568_64;
                    if (v22 == NULL) {
                        a1->f0x564_32 = a1->f0x564_32 + v21;
                    } else {
                        v23 = ((uint64_t)v21 << 7) - 128;
                        v24 = *(uint64_u *)(local_80 + v20 + 8) + 112;
                        v25 = 0;
                        for (;;) {
                            v26 = a1->f0x564_32;
                            a1->f0x564_32 = v26 + 1;
                            if (v22 != NULL) {
                                v27 = (void *)(v24 + v25);
                                v28 = ((char *)(v22)) + ((uint64_t)v26 << 7);
                                *(uint32_u *)v28 = *(uint32_u *)(((char *)(v27)) - 112);
                                v29 = *(v256_u *)(((char *)(v27)) - 96);
                                v30 = *(v256_u *)(((char *)(v27)) - 40);
                                *(v256_u *)(((char *)(v28)) + 48) = *(v256_u *)(((char *)(v27)) - 64);
                                *(v256_u *)(((char *)(v28)) + 16) = v29;
                                *(v256_u *)(((char *)(v28)) + 72) = v30;
                                *(uint32_u *)(((char *)(v28)) + 104) = *(uint32_u *)(((char *)(v27)) - 8);
                                *(uint64_u *)(((char *)(v28)) + 112) = *(uint64_u *)v27;
                            }
                            if (v23 == v25) break;
                            v22 = (void *)a1->f0x568_64;
                            v25 = v25 + 128;
                        }
                    }
                }
                v31 = *(uint32_u *)(local_78 + v20 + 4);
                if (v31 != 0) {
                    v32 = (uint64_t)v31 << 2;
                    v33 = *(ptr_u *)(local_78 + v20 + 8);
                    v34 = 0;
                    do {
                        v35 = a1->f0x574_32;
                        v36 = (void *)a1->f0x578_64;
                        a1->f0x574_32 = v35 + 1;
                        v37 = v34 + 4;
                        *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = *(uint32_u *)(((char *)(v33)) + v34);
                        v34 = v37;
                    } while (v32 != v34);
                }
                v38 = (void *)local_60;
                local_58 = v19;
                v39 = ((char *)(v38)) + v19 * 1056;
                v40 = ((char *)(v39)) + 16;
                v41 = *(uint32_u *)v39;
                v42 = v41 << 4;
                if (v42 == 0) {
                    v43 = 0;
                } else {
                    v43 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v43 >> 4) * 1040 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (v42 == v44) {
                            v43 = v42;
                            break;
                        }
                        v43 = v44;
                    }
                }
                v45 = (uint64_t)(v41 & 0xfffffff) * 1040;
                local_68 = v45;
                v46 = (uint64_t)(v43 >> 4) * 1040 + ((v43 & 0xf) << 6);
                if (v46 == v45) goto continue_b62;
                local_68 = local_68 + 16;
                v47 = v46 + 16;
                do {
                    v48 = ((char *)(v40)) + v47;
                    local_50 = (uint64_t)v48 + 8;
                    v49 = *(uint32_u *)local_70;
                    if (v49 == 0) {
                        __trap("bp");
                    }
                    v50 = *(uint64_u *)v48;
                    v51 = v49 - 1;
                    v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                    v54 = (v53 >> 33) ^ v53;
                    v55 = (uint8_t)v54 & 0x7f;
                    v56 = v54 >> 7;
                    for (;;) {
                        v57 = v56 & v51;
                        v58 = local_88 + (uint64_t)v57 * 1040;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v60 != 0) {
                            v61 = (void *)(v58 + 16);
                            v62 = (uint16_t)v60;
                            do {
                                if (*(uint64_u *)(((char *)(v61)) + (ctz32(v62) << 6)) == v50) goto break_b53;
                                v63 = (v62 - 1) & v62;
                                v62 = v63;
                            } while (v62 != 0);
                        }
                        v64 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v64 == 0) goto continue_141e77009;
                        v65 = a1->f0x144_32;
                        if (v65 == v49 * 1392 / 100) {
                            __trap("bp");
                        }
                        v66 = ctz32(v64);
                        v67 = v49 << 4;
                        v68 = (v57 << 4) | v66;
                        *(uint8_t *)(v58 + v66) = v55;
                        a1->f0x144_32 = v65 + 1;
                        if (v68 == v67) {
                            v69 = v67;
                        } else {
                            v70 = v68;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v70 & 0xf) + ((uint64_t)(v70 >> 4) * 1040 + local_88)))) {
                                    v69 = v70;
                                    goto L_b52;
                                }
                                v71 = v70 + 1;
                                v70 = v71;
                            } while (v67 != v70);
                            v69 = v67;
                        }
                    L_b52:
                        v72 = ((v69 & 0xf) << 6) + ((uint64_t)(v69 >> 4) * 1040 + local_88);
                        v73 = (void *)(v72 + 24);
                        *(uint64_u *)(v72 + 16) = *(uint64_u *)v48;
                        ((struct class_146209118 *)((struct class_146209118 *)v73))->ctor_14();
                        v74 = (struct s_140f36790_1 *)local_50;
                        *(uint32_u *)(v72 + 40) = 1;
                        *(v256_u *)(v72 + 48) = v256(0, 0, 0, 0);
                        *(ptr_u *)v73 = (void *)&g_14669e990;
                        sub_140f36790(((struct s_140f36790_0 *)(v73)), v74);
                        break;
                    continue_141e77009:
                        v56 = v57 + 1;
                    }
                break_b53:
                    if (v43 == v42) {
                        v75 = v42;
                        goto continue_b61;
                    }
                    v75 = v43 + 1;
                    for (;;) {
                        v76 = v75 == v42;
                        if (v75 >= v42) {
                            if (v76) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v75 >> 4) * 1040 + (v75 & 0xf)))) goto continue_b61;
                        v75 = v75 + 1;
                    }
                    v75 = v42;
                continue_b61:
                    v47 = (uint64_t)(v75 >> 4) * 1040 + ((v75 & 0xf) << 6) + 16;
                    v43 = v75;
                } while (v47 != local_68);
            continue_b62:
                v19 = local_58 + 1;
            } while (v19 < a1->f0xaf4_32);
        }
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v77 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v77 != NULL) {
                ((struct class_1466d09d0 *)(v77))->ctor();
                v78 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v78 != NULL) {
                    v78->f0x8_64 = 0x100000001;
                    v78->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v78->f0x10_64 = (uint64_t)v77;
                }
            } else {
                v78 = NULL;
            }
            v79 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v79 != NULL) {
                v80 = atomic_add32((uint64_t)&v79->f0x8_32, 0xffffffff);
                if (v80 == 1) {
                    VCALL(v79, 1)(v79);
                    v81 = atomic_add32((uint64_t)&v79->f0xc_32, 0xffffffff);
                    if (v81 == 1) {
                        VCALL(v79, 2)(v79);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v77;
            *(ptr_u *)&g_14abcdcb0 = v78;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_144362260(&local_44, a1);
    a1->f0x1cd0_32 = local_44;
    return;
}
