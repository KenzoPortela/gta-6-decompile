#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145551fe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/text/text_141c14eb0.h"
#include "americas/src/sub_story/game/network/network_141df0b50.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145551fe0(void)
{
    void *v1, *v4, *v11, *v14, *v22, *v28, *v29, *v34, *v36, *v38, *v39, *v42, *v68, *v69, *v71, *v72,
        *v73, *v77, *v81;
    uint32_t v2, v3, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v30, v33,
        v43, v46, v47, v48, v50, v52, v55, v57, v74, v75, v79;
    bool v5, v54;
    uint8_t v8;
    uint128_t v12, v78;
    uint64_t v26, v27, v31, v32, v35, v37, v40, v44, v49, v51, v53, v56, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v70, v76, v80;
    struct s_145551fe0_32 *v41;
    struct s_145551fe0_33 *v45;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    sub_141df0b50(local_68);
    v1 = *(ptr_u *)&local_68[8];
    v2 = *(uint32_u *)&local_68[4];
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    local_70 = (uint64_t)v1 + ((uint64_t)v2 << 2);
    for (;;) {
        v3 = *(uint32_u *)&g_14ab44488;
        v4 = *(ptr_u *)&g_14ab44490;
        v5 = v3 == 0;
        if (!v5) {
            v6 = *(uint32_u *)v1;
            v7 = v3 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v4 + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        if (*(uint32_u *)(v14 + (uint64_t)ctz32(v15) * 12) == v6) goto break_b34;
                        v16 = (v15 - 1) & v15;
                        v15 = v16;
                    } while (v15 != 0);
                }
                v17 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v17 == 0) goto continue_145552309;
                v18 = *(uint32_u *)&g_14ab4448c;
                if (v18 == v3 * 1392 / 100) {
                    v19 = v18;
                    goto L_b10;
                }
                v20 = ctz32(v17);
                *(uint8_t *)(v11 + v20) = v8;
                *(uint32_u *)&g_14ab4448c = *(uint32_u *)&g_14ab4448c + 1;
                v21 = (v10 << 4) | v20;
                v22 = *(ptr_u *)&g_14ab44490;
                v23 = *(uint32_u *)&g_14ab44488 << 4;
                if (v21 == v23) {
                    v24 = v21;
                } else {
                    v24 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 208 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = v24 & 0xf;
                v27 = v26 * 3;
                v28 = v22 + (uint64_t)(v24 >> 4) * 208;
                v29 = v28 + v26 * 12;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)v1;
                *(uint64_u *)(v29 + 20) = 0xffffffff00000000;
                v30 = *(uint32_u *)&g_14ab4447c;
                if (v30 == *(uint32_u *)&g_14ab44478) {
                    v31 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    local_80 = v31;
                    v32 = sub_144d9c140(8, v31 << 3);
                    v33 = *(uint32_u *)&g_14ab4447c;
                    v34 = *(ptr_u *)&g_14ab44480;
                    if (v33 != 0) {
                        local_90 = v27;
                        v35 = (uint64_t)v33 << 3;
                        v36 = v34 + v35;
                        v37 = 0;
                        do {
                            v38 = (void *)(v32 + v37);
                            if (v38 != NULL) {
                                v39 = v34 + v37;
                                v40 = *(uint64_u *)v39;
                                *(uint64_u *)v39 = 0;
                                *(uint64_u *)v38 = v40;
                            }
                            v37 = v37 + 8;
                        } while (v35 != v37);
                        local_88 = v32;
                        local_78 = (uint64_t)v36;
                        do {
                            v41 = *(ptr_u *)v34;
                            if (v41 == NULL) goto continue_b44;
                            v42 = (void *)v41->f0x8_64;
                            v43 = v41->f0x4_32;
                            if (v43 != 0) {
                                v44 = (uint64_t)v43 << 3;
                                do {
                                    sub_144fefc30(v42);
                                    v42 = v42 + 8;
                                    v44 = v44 - 8;
                                } while (v44 != 0);
                                v42 = (void *)v41->f0x8_64;
                            }
                            v36 = (void *)local_78;
                            v41->f0x4_32 = 0;
                            if ((uint64_t)v41 + 16 != (uint64_t)v42 && v42 != NULL) {
                                sub_144d9c130(v42);
                            }
                            v41->f0x0_32 = 2;
                            v41->f0x8_64 = 0;
                            v45 = *(ptr_u *)&g_148fdcd78;
                            v46 = ((uint64_t)v41 - v45->f0x0_64) / v45->f0x8_32;
                            v47 = ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0x7f000000) | v46) + 0x1000000;
                            v48 = (v47 & 0x7f000000) != 0 ? v47 : (v46 & 0xffffff) | 0x1000000;
                            v49 = v45->f0x20_64;
                            v50 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                            v51 = v48 & 0xffffff;
                            v52 = v48 & 0x7f000000;
                            for (;;) {
                                *(uint32_u *)(v45->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0xffffff) | v52;
                                v53 = atomic_cas64((uint64_t)&v45->f0x20_64, v49, ((v49 & 0xffffffff00000000) | v51) + 0x100000000);
                                v54 = v49 == v53;
                                if (v49 != v53) {
                                    v49 = v54 ? v49 : v53;
                                } else {
                                    break;
                                }
                            }
                            if (v45->f0x18_64 != 0) {
                                sub_140189080(v45, v41);
                            }
                        continue_b44:
                            v34 = v34 + 8;
                        } while (v34 != v36);
                        v34 = *(ptr_u *)&g_14ab44480;
                        v32 = local_88;
                        v27 = local_90;
                    }
                    if (v34 != NULL) {
                        sub_144d9c130(v34);
                    }
                    v55 = local_80;
                    *(uint64_u *)&g_14ab44480 = v32;
                    *(uint32_u *)&g_14ab44478 = v55;
                    v56 = *(uint32_u *)&g_14ab4447c;
                } else {
                    v56 = v30;
                    v32 = *(uint64_u *)&g_14ab44480;
                }
                *(uint32_u *)&g_14ab4447c = v56 + 1;
                if (v32 != 0) {
                    *(uint64_u *)(v32 + ((uint64_t)(uint32_t)v56 << 3)) = 0;
                }
                *(uint32_u *)(v28 + (v27 << 2) + 20) = *(uint32_u *)v1;
                *(uint32_u *)(v28 + (v27 << 2) + 24) = v56;
                break;
            continue_145552309:
                v9 = v10 + 1;
            }
        break_b34:
            v1 = v1 + 4;
            if ((uint64_t)v1 != local_70) continue;
            v1 = *(ptr_u *)&local_68[8];
            break;
        }
        v19 = 0;
    L_b10:
        v57 = v19 << 1;
        v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
        v59 = (v58 >> 1) | v58;
        v60 = (v59 >> 2) | v59;
        v61 = (v60 >> 4) | v60;
        v62 = (v61 >> 8) | v61;
        v63 = ((v62 >> 16) | v62) + 1;
        v64 = (v63 >> 4) * 208;
        v65 = sub_144d9c140(16, v64);
        *(uint64_u *)&g_14ab44490 = v65;
        *(uint32_u *)&g_14ab44488 = (uint32_t)(v63 >> 4);
        v66 = 0;
        do {
            *(uint64_u *)(v65 + v66) = 0x8080808080808080;
            *(uint64_u *)((void *)(v65 + v66) + 8) = 0x8080808080808080;
            v66 = v66 + 208;
        } while (v64 != v66);
        if (!v5) {
            v67 = (uint64_t)v3 * 208 + (uint64_t)v4;
            v68 = v4;
            do {
                v69 = v68 + 16;
                v70 = 0;
                do {
                    v71 = v68 + v70;
                    if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b16;
                    v72 = *(ptr_u *)&g_14ab44490;
                    v73 = v69 + v70 * 12;
                    v74 = *(uint32_u *)v73;
                    v75 = *(uint32_u *)&g_14ab44488 - 1;
                    v76 = (v74 >> 7) & v75;
                    for (;;) {
                        v77 = v72 + v76 * 208;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        if (v79 != 0) break;
                        v76 = ((uint32_t)v76 + 1) & v75;
                    }
                    v80 = ctz32(v79);
                    *(uint8_t *)(v77 + v80) = (uint8_t)v74 & 0x7f;
                    v81 = v77 + v80 * 12;
                    *(uint32_u *)(v81 + 24) = *(uint32_u *)(v73 + 8);
                    *(uint64_u *)(v81 + 16) = *(uint64_u *)v73;
                    *(uint8_t *)v71 = 128;
                continue_b16:
                    v70 = v70 + 1;
                } while (v70 != 16);
                v68 = v68 + 208;
            } while ((uint64_t)v68 != v67);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
