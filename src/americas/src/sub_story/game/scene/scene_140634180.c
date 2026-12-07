#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140634180(void *a1)
{
    uint32_t v1, v2, v4, v5, v7, v9, v11, v16, v72, v74, v76;
    bool v3, v31, v42, v53, v64, v73, v78, v82;
    struct s_140634180_32 *v6;
    uint64_t v8, v12, v19, v28, v34, v39, v45, v50, v56, v61, v67, v69, v70, v71;
    void *v10, *v27, *v32, *v33, *v35, *v38, *v43, *v44, *v46, *v49, *v54, *v55, *v57, *v60, *v65, *v66,
        *v68;
    v256_t v13, v14;
    uint128_t v15, v17, v18, v23;
    struct s_140634180_33 *v20;
    struct s_144e91330_0 *v21;
    struct s_140634180_34 *v22;
    struct s_140634180_35 *v24;
    struct s_140634180_36 *v25;
    uint16_t v26, v30, v37, v41, v48, v52, v59, v63;
    struct s_140634180_37 *v29;
    struct s_140634180_39 *v36;
    struct s_140634180_40 *v40;
    struct s_140634180_42 *v47;
    struct s_140634180_43 *v51;
    struct s_140634180_45 *v58;
    struct s_140634180_46 *v62;
    int64_t v75, v77, v79, v80, v81;
    uint8_t local_186c8[32];
    uint128_t local_186a8;
    uint8_t local_18698[32];
    uint8_t local_16c78[8];
    uint8_t local_16c68[80];
    uint8_t local_16c18[93104];

    __chkstk();
    v1 = *(uint32_u *)&g_147bb4860;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bb4860, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147b9a854;
            *(uint32_u *)&local_18698[24] = 832;
            *(uint64_u *)local_16c78 = 832;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_147bb4860);
                return v5;
            }
            v6 = (struct s_140634180_32 *)&g_147b9a8c0;
            v7 = 0;
            v8 = 0;
            v9 = v4;
            do {
                if ((int32_t)v6->f0x14_32 >= 2) goto continue_b20;
                v10 = (void *)v6 - 80;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)((void *)v6 - 64)) & v_fcmp_ole32x4(*(uint128_t *)v10, *(uint128_u *)(a1 + 16))) & 3) == 0) {
                    v11 = *(uint32_u *)&local_16c78[4];
                    *(uint32_u *)&local_16c78[4] = v11 + 1;
                    v12 = (uint64_t)local_16c68 + (uint64_t)v11 * 112;
                    sub_14547fd00(v12);
                    v13 = *(v256_u *)v10;
                    v14 = *(v256_u *)((void *)v6 - 32);
                    *(v256_u *)(v12 + 32) = *(v256_u *)((void *)v6 - 48);
                    *(v256_u *)v12 = v13;
                    *(v256_u *)(v12 + 48) = v14;
                    sub_144e9e0a0(v12 + 80, v6);
                    v15 = *(uint128_u *)((void *)v6 + 8);
                    *(uint64_u *)(local_186c8 + ((uint64_t)v7 << 3) + 80) = *(uint64_u *)((void *)v6 - 96);
                    v9 = *(uint32_u *)&g_147b9a854;
                    *(uint128_u *)(v12 + 88) = v15;
                    v7 = v7 + 1;
                }
            continue_b20:
                v8 = v8 + 1;
                v6 = (void *)v6 + 128;
            } while (v8 < v9);
            v16 = *(uint32_u *)&local_16c78[4];
            *(uint32_u *)&local_18698[28] = v7;
            if (v16 == 0) {
                v5 = 0;
            } else {
                v17 = *(uint128_t *)a1;
                v18 = *(uint128_t *)(a1 + 16);
                v19 = 0;
                for (;;) {
                    v20 = *(ptr_u *)(local_186c8 + (v19 << 3) + 80);
                    v21 = (struct s_144e91330_0 *)v20->f0x20_64;
                    local_186a8 = *(uint128_t *)((void *)v20 + 112);
                    sub_144dc3790(&local_186a8, local_18698);
                    v22 = (struct s_140634180_34 *)sub_144e91330(v21);
                    if (v22 == NULL) goto continue_b66;
                    v23 = *(uint128_t *)local_18698;
                    v24 = (struct s_140634180_35 *)v22->f0x10_64;
                    v25 = (struct s_140634180_36 *)v22->f0x50_64;
                    if (v25 != NULL) {
                        v26 = v25->f0x8_16;
                        if (v26 != 0) {
                            v27 = (void *)v25->f0x0_64;
                            v28 = 0;
                            do {
                                v29 = *(ptr_u *)(v27 + (v28 << 3));
                                if ((v29->f0x34_8 & 1) == 0) goto continue_14063449c;
                                v30 = v29->f0x36_16;
                                v31 = v30 > 1;
                                if (v30 == 0) goto continue_14063449c;
                                v32 = (void *)v29->f0x20_64;
                                v33 = (void *)v24->f0x10_64;
                                v34 = 0;
                                v35 = (void *)(v29->f0x18_64 + ((uint32_t)v31 << 5) + 16);
                                do {
                                    if ((~*(uint32_u *)(*(uint64_u *)(v33 + ((uint64_t)*(uint16_u *)(v32 + (v34 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v35 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v35))) & 3) == 0) {
                                        v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                        goto break_b69;
                                    }
                                    v34 = v34 + 1;
                                    v35 = v35 + 32;
                                } while (v30 != v34);
                            continue_14063449c:
                                v28 = v28 + 1;
                            } while (v28 != v26);
                        }
                    }
                    v36 = (struct s_140634180_39 *)v22->f0x58_64;
                    if (v36 != NULL) {
                        v37 = v36->f0x8_16;
                        if (v37 != 0) {
                            v38 = (void *)v36->f0x0_64;
                            v39 = 0;
                            do {
                                v40 = *(ptr_u *)(v38 + (v39 << 3));
                                if ((v40->f0x34_8 & 1) == 0) goto continue_140634551;
                                v41 = v40->f0x36_16;
                                v42 = v41 > 1;
                                if (v41 == 0) goto continue_140634551;
                                v43 = (void *)v40->f0x20_64;
                                v44 = (void *)v24->f0x10_64;
                                v45 = 0;
                                v46 = (void *)(v40->f0x18_64 + ((uint32_t)v42 << 5) + 16);
                                do {
                                    if ((~*(uint32_u *)(*(uint64_u *)(v44 + ((uint64_t)*(uint16_u *)(v43 + (v45 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v46 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v46))) & 3) == 0) {
                                        v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                        goto break_b69;
                                    }
                                    v45 = v45 + 1;
                                    v46 = v46 + 32;
                                } while (v41 != v45);
                            continue_140634551:
                                v39 = v39 + 1;
                            } while (v39 != v37);
                        }
                    }
                    v47 = (struct s_140634180_42 *)v22->f0x60_64;
                    if (v47 != NULL) {
                        v48 = v47->f0x8_16;
                        if (v48 != 0) {
                            v49 = (void *)v47->f0x0_64;
                            v50 = 0;
                            do {
                                v51 = *(ptr_u *)(v49 + (v50 << 3));
                                if ((v51->f0x34_8 & 1) == 0) goto continue_140634606;
                                v52 = v51->f0x36_16;
                                v53 = v52 > 1;
                                if (v52 == 0) goto continue_140634606;
                                v54 = (void *)v51->f0x20_64;
                                v55 = (void *)v24->f0x10_64;
                                v56 = 0;
                                v57 = (void *)(v51->f0x18_64 + ((uint32_t)v53 << 5) + 16);
                                do {
                                    if ((~*(uint32_u *)(*(uint64_u *)(v55 + ((uint64_t)*(uint16_u *)(v54 + (v56 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v57 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v57))) & 3) == 0) {
                                        v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                        goto break_b69;
                                    }
                                    v56 = v56 + 1;
                                    v57 = v57 + 32;
                                } while (v52 != v56);
                            continue_140634606:
                                v50 = v50 + 1;
                            } while (v50 != v48);
                        }
                    }
                    v58 = (struct s_140634180_45 *)v22->f0x68_64;
                    if (v58 == NULL) goto continue_b66;
                    v59 = v58->f0x8_16;
                    if (v59 == 0) goto continue_b66;
                    v60 = (void *)v58->f0x0_64;
                    v61 = 0;
                    do {
                        v62 = *(ptr_u *)(v60 + (v61 << 3));
                        if ((v62->f0x34_8 & 1) == 0) goto continue_b65;
                        v63 = v62->f0x36_16;
                        v64 = v63 > 1;
                        if (v63 == 0) goto continue_b65;
                        v65 = (void *)v62->f0x20_64;
                        v66 = (void *)v24->f0x10_64;
                        v67 = 0;
                        v68 = (void *)(v62->f0x18_64 + ((uint32_t)v64 << 5) + 16);
                        do {
                            if ((~*(uint32_u *)(*(uint64_u *)(v66 + ((uint64_t)*(uint16_u *)(v65 + (v67 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v68 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v68))) & 3) == 0) {
                                v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                goto break_b69;
                            }
                            v67 = v67 + 1;
                            v68 = v68 + 32;
                        } while (v63 != v67);
                    continue_b65:
                        v61 = v61 + 1;
                    } while (v61 != v59);
                continue_b66:
                    v19 = v19 + 1;
                    if (v19 == v16) {
                        v5 = 0;
                        break;
                    }
                }
            break_b69:
                v69 = (uint64_t)local_16c18;
                v70 = (uint64_t)v16 * 112;
                do {
                    sub_144e3af50(v69);
                    v69 = v69 + 112;
                    v70 = v70 - 112;
                } while (v70 != 0);
            }
            sub_140323580(&g_147bb4860);
            return v5;
        }
        v71 = v1;
        v72 = atomic_cas32((uint64_t)&g_147bb4860, v1, v1 + 256);
        v73 = v1 == v72;
        if (v1 != v72) {
            v1 = v73 ? v71 : (uint64_t)v72;
            continue;
        }
        v74 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
        v75 = *(uint64_u *)&g_147bb4868;
        v76 = v74;
        while (v76 != 0) {
            if (v75 < 4294967296) {
                pause();
                v75 = *(uint64_u *)&g_147bb4868;
            } else {
                v77 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
                v78 = v75 == v77;
                v79 = v78 ? v75 : v77;
                if (v75 == v79) {
                    v1 = v71;
                    goto continue_b1;
                }
                v75 = v79;
            }
            v76 = v76 - 1;
        }
        v80 = *(uint64_u *)&g_147bb4868;
        do {
            *(uint64_u *)local_16c78 = v80;
            for (; v80 <= 4294967295; v80 = *(uint64_u *)local_16c78) {
                if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_16c78) != 0) {
                    v1 = v71;
                    goto continue_b1;
                }
            }
            v81 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v80, (uint64_t)(v80 + -4294967296));
            v82 = v80 == v81;
            v80 = v82 ? v80 : v81;
        } while (*(uint64_u *)local_16c78 != (uint64_t)v80);
        v1 = v71;
    }
}
