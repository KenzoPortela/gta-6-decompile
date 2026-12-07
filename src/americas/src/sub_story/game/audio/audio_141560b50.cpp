#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_141561490.h"
#include "americas/src/sub_story/game/control/control_1417f49b0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_141560b50(struct s_140b21df0_0 *a1, struct s_141560b50_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(28, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 27, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141560c80(a2);
        sub_140b21df0(a1, v1, 27, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbec10, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146725b40::vf13(struct class_146699e40 *a2)
{
    uint32_t v1;
    struct s_141560c20_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64))))) + 156);
    v2 = (struct s_141560c20_33 *)sub_144e63d10(v1);
    this->f0x335_8 = (this->f0x335_8 & 0xfe) | ((uint8_t)(*(uint8_t *)(v2->f0x928_64 + 12) - 1) < 2);
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return sub_141560de0(this);
}

void *sub_141560c80(struct s_141560c80_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141560c80_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec08));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146725b40 *)((struct class_146725b40 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}

uint64_t sub_141560de0(struct class_146725b40 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_141560de0_32 *v1;
    struct s_141560de0_33 *v2, *v16, *v21, *v34;
    struct s_145247300_0 *v3;
    struct s_144ee2e80_0 *v4;
    void *v5, *v22, *v25, *v27, *v39, *v42, *v44, *v48, *v65;
    struct s_141560de0_34 *v6;
    struct s_141560de0_35 *v7;
    struct s_141560de0_36 *v8;
    struct s_141560de0_37 *v9;
    uint8_t v10, v28;
    struct s_141560de0_38 *v11;
    struct s_141560de0_47 *v12;
    struct s_141560de0_39 *v13;
    int32_t v14, v17, v20, v32, v35, v38;
    struct s_140b22f70_2 *v15, *v18, *v24, *v33, *v36, *v41;
    struct s_140b22f70_1 *v19, *v23, *v26, *v37, *v40, *v43;
    struct s_141560de0_40 *v29;
    struct s_141560de0_48 *v30;
    struct s_141560de0_41 *v31;
    struct s_141560de0_42 *v45;
    struct s_141560de0_43 *v46;
    uint16_t v47, v64;
    v256_t v49, v50, v52, v53, v54, v55, v57, v58, v59, v61, v66, v67, v68, v69, v71, v72, v73, v75;
    uint64_t v51, v56, v70;
    uint128_t v60, v74;
    struct s_141560de0_45 *v62;
    struct s_141560de0_46 *v63;

    v1 = (struct s_141560de0_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_145247300_0 *)sub_144f12500(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_141560de0_33 *)sub_145247300(v3);
        }
    }
    v4 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v5 = (void *)a1->f0x18_64;
    v6 = (struct s_141560de0_34 *)sub_144ee2e80(v4, v5, 3);
    if (v6 != NULL) {
        v6->f0x78_32 = 0x3f7fff58;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
        v5 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_141560de0_35 *)sub_144ee2e80(v4, v5, 5);
    if (v7 != NULL) {
        v7->f0x78_8 = 8;
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v5 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_141560de0_36 *)sub_144ee2e80(v4, v5, 4);
    if (v8 != NULL) {
        v8->f0x78_32 = 0x3f7fff58;
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v5 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_141560de0_37 *)sub_144ee2e80(v4, v5, 6);
    if (v9 != NULL) {
        v9->f0x78_8 = 8;
        v9->f0x58_64 = 0;
        v9->f0x68_32 = 0;
        v5 = (void *)a1->f0x18_64;
    }
    v10 = a1->f0x335_8;
    v11 = (struct s_141560de0_38 *)sub_144ee2e80(v4, v5, 7);
    if ((v10 & 1) == 0) {
        if (v11 != NULL) {
            v11->f0x78_32 = 0x3f7fff58;
            v11->f0x58_64 = 0;
            v11->f0x68_32 = 0;
            v5 = (void *)a1->f0x18_64;
        }
        v12 = (struct s_141560de0_47 *)sub_144ee2e80(v4, v5, 9);
        if (v12 != NULL) {
            v12->f0x78_8 = 8;
            v12->f0x58_64 = 0;
            v12->f0x68_32 = 0;
        }
    } else if (v11 != NULL) {
        v11->f0x1e1_8 = v11->f0x1e1_8 & 0xfd;
        *(uint64_u *)(((char *)((void *)v11)) + 352) = 0x8000000080000000;
        *(uint64_u *)(((char *)((void *)v11)) + 360) = 0x80000000bf800000;
        v11->f0x1de_8 = 1;
        if (v2 != NULL) {
            v13 = ((struct s_140b22200_35 *)(*(ptr_u *)&g_14abbef18));
            if ((void *)v13 != v2) {
                v14 = v2->f0x88_32;
                v15 = (struct s_140b22f70_2 *)v2->f0x78_64;
                v16 = v2;
                v17 = 0;
                while (v15 == NULL) {
                    v16 = (struct s_141560de0_33 *)v16->f0x80_64;
                    if (((v16 == NULL) | (v17 >= v14)) == 1) {
                        v18 = (struct s_140b22f70_2 *)v13->f0x78_64;
                        v15 = v18 != NULL ? v18 : (struct s_140b22f70_2 *)&g_14abbeef8;
                        goto L_b47;
                    }
                    v15 = (struct s_140b22f70_2 *)v16->f0x78_64;
                    v17 = v17 + 1;
                }
            L_b47:
                v19 = (struct s_140b22f70_1 *)v2->f0x68_64;
                if (v19 == NULL) {
                    v20 = 0;
                    v21 = v2;
                    for (;;) {
                        if (v20 < v14) {
                            v21 = (struct s_141560de0_33 *)v21->f0x80_64;
                            if (v21 != NULL) {
                                v19 = (struct s_140b22f70_1 *)v21->f0x68_64;
                                v20 = v20 + 1;
                                if (v19 != NULL) break;
                                continue;
                            }
                        }
                        v22 = ((char *)((void *)v13)) + 104;
                        v23 = ((struct s_1409c5720_0 *)(*(ptr_u *)v22));
                        v19 = v23 != NULL ? v23 : (struct s_140b22f70_1 *)&g_14abbef20;
                        break;
                    }
                }
            } else {
                v24 = (struct s_140b22f70_2 *)v2->f0x78_64;
                v25 = ((char *)((void *)v2)) + 104;
                v15 = v24 != NULL ? v24 : (struct s_140b22f70_2 *)&g_14abbeef8;
                v26 = ((struct s_1409c5720_0 *)(*(ptr_u *)v25));
                v19 = v26 != NULL ? v26 : (struct s_140b22f70_1 *)&g_14abbef20;
            }
            sub_140b22f70(((struct s_14072e590_33 *)(v11)), v19, v15, 0, 1, 1);
        }
        sub_141561490(((struct s_14072e590_33 *)(v11)));
        v11->f0x1dc_16 = 256;
        v11->f0x480_32 = 0x3f7ff972;
        v11->f0x488_32 = 0;
        v11->f0x1a0_32 = 0;
        v4 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v27 = (void *)a1->f0x18_64;
    v28 = a1->f0x335_8;
    v29 = (struct s_141560de0_40 *)sub_144ee2e80(v4, v27, 8);
    if ((v28 & 1) == 0) {
        if (v29 != NULL) {
            v29->f0x78_32 = 0x3f7fff58;
            v29->f0x58_64 = 0;
            v29->f0x68_32 = 0;
            v27 = (void *)a1->f0x18_64;
        }
        v30 = (struct s_141560de0_48 *)sub_144ee2e80(v4, v27, 10);
        if (v30 != NULL) {
            v30->f0x78_8 = 8;
            v30->f0x58_64 = 0;
            v30->f0x68_32 = 0;
        }
    } else if (v29 != NULL) {
        v29->f0x1e1_8 = v29->f0x1e1_8 | 2;
        *(uint64_u *)(((char *)((void *)v29)) + 352) = 0x8000000080000000;
        *(uint64_u *)(((char *)((void *)v29)) + 360) = 0x80000000bf800000;
        v29->f0x1de_8 = 1;
        if (v2 != NULL) {
            v31 = ((struct s_140b22200_35 *)(*(ptr_u *)&g_14abbef18));
            if ((void *)v31 != v2) {
                v32 = v2->f0x88_32;
                v33 = (struct s_140b22f70_2 *)v2->f0x78_64;
                v34 = v2;
                v35 = 0;
                while (v33 == NULL) {
                    v34 = (struct s_141560de0_33 *)v34->f0x80_64;
                    if (((v34 == NULL) | (v35 >= v32)) != 0) {
                        v36 = (struct s_140b22f70_2 *)v31->f0x78_64;
                        v33 = v36 != NULL ? v36 : (struct s_140b22f70_2 *)&g_14abbeef8;
                        goto L_b61;
                    }
                    v33 = (struct s_140b22f70_2 *)v34->f0x78_64;
                    v35 = v35 + 1;
                }
            L_b61:
                v37 = (struct s_140b22f70_1 *)v2->f0x68_64;
                if (v37 == NULL) {
                    v38 = 0;
                    for (;;) {
                        if (v38 < v32) {
                            v2 = (struct s_141560de0_33 *)v2->f0x80_64;
                            if (v2 != NULL) {
                                v37 = (struct s_140b22f70_1 *)v2->f0x68_64;
                                v38 = v38 + 1;
                                if (v37 != NULL) break;
                                continue;
                            }
                        }
                        v39 = ((char *)((void *)v31)) + 104;
                        v40 = ((struct s_1409c5720_0 *)(*(ptr_u *)v39));
                        v37 = v40 != NULL ? v40 : (struct s_140b22f70_1 *)&g_14abbef20;
                        break;
                    }
                }
            } else {
                v41 = (struct s_140b22f70_2 *)v2->f0x78_64;
                v42 = ((char *)((void *)v2)) + 104;
                v33 = v41 != NULL ? v41 : (struct s_140b22f70_2 *)&g_14abbeef8;
                v43 = ((struct s_1409c5720_0 *)(*(ptr_u *)v42));
                v37 = v43 != NULL ? v43 : (struct s_140b22f70_1 *)&g_14abbef20;
            }
            sub_140b22f70(((struct s_14072e590_33 *)(v29)), v37, v33, 1, 1, 1);
        }
        sub_141561490(((struct s_14072e590_33 *)(v29)));
        v29->f0x1dc_16 = 256;
        v29->f0x480_32 = 0x3f7ff972;
        v29->f0x488_32 = 0;
        v29->f0x1a0_32 = 0;
        v4 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v44 = (void *)a1->f0x18_64;
    v45 = (struct s_141560de0_42 *)sub_144ee2e80(v4, v44, 0);
    if (v45 != NULL) {
        v45->f0x78_8 = 2;
        v45->f0x58_64 = 0;
        v45->f0x68_32 = 0;
        v44 = (void *)a1->f0x18_64;
    }
    v46 = (struct s_141560de0_43 *)sub_144ee2e80(v4, v44, 1);
    if (v46 != NULL) {
        v46->f0x58_64 = 0;
        v46->f0x68_32 = 0;
        v47 = *(uint16_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 1))) + 16);
        if (v47 != 0) {
            v48 = ((char *)((void *)v46)) + 128;
            v49 = concat256_128(ymm5h, xmm5);
            v50 = v_eq32x8(v49, v49);
            v51 = (uint32_t)((uint64_t)v47 + 7) & 0xfffffff8;
            v52 = zext256_64((uint64_t)v47 - 1);
            v53 = xor256(v_shuffle64x4(v52, v52, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v54 = zext256_32(as_u32(1.0f / (float)(int32_t)(uint32_t)v47));
            v55 = v_shuffle32x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0);
            v56 = 0;
            do {
                v57 = v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0);
                v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v50);
                v60 = ((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59));
                v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v56,   v48,   trunc128_256(v55),   trunc128_256(v61),   extract128_256(v55, 128),   extract128_256(v61, 128));
                v56 = v56 + 8;
            } while (v51 != v56);
            xmm5 = trunc128_256(v50);
        }
    }
    v62 = (struct s_141560de0_45 *)sub_144ee2e80(v4, ((void *)(a1->f0x18_64)), 2);
    if (v62 != NULL) {
        v62->f0x58_64 = 0;
        v62->f0x68_32 = 0;
        v63 = (struct s_141560de0_46 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 2);
        v64 = v63->f0x10_16;
        if (v64 == 0) {
            v62 = (struct s_141560de0_45 *)v63;
        } else {
            v65 = ((char *)((void *)v62)) + 128;
            v62 = (struct s_141560de0_45 *)(uint64_t)((uint32_t)((uint64_t)v64 + 7) & 0xfffffff8);
            v66 = zext256_64((uint64_t)v64 - 1);
            v67 = xor256(v_shuffle64x4(v66, v66, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v68 = zext256_32(as_u32(1.0f / (float)(int32_t)(uint32_t)v64));
            v69 = v_shuffle32x8(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0);
            v70 = 0;
            do {
                v71 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                v72 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v_eq32x8(zext256_128(xmm5), zext256_128(xmm5)));
                v74 = ((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73));
                v75 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v74, v74, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v70,   v65,   trunc128_256(v69),   trunc128_256(v75),   extract128_256(v69, 128),   extract128_256(v75, 128));
                v70 = v70 + 8;
            } while ((uint64_t)v62 != v70);
        }
    }
    return (uint64_t)v62;
}
