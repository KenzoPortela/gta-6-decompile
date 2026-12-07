#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f2310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f58640.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/streaming/streaming_141478120.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/scene/scene_1415a0b20.h"
#include "americas/src/sub_story/game/network/network_141a2be80.h"
#include "americas/src/sub_story/game/script/script_141b84df0.h"
#include "americas/src/sub_story/game/system/system_141e21df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/animation/animation_1435f2990.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/script/script_1453c6360.h"
#include "americas/src/sub_story/game/renderer/renderer_1455202e0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/physics/physics_14557b700.h"

void sub_1435f2310(void)
{
    uint64_t rcx;
    uint64_t r8;
    uint32_t v1, v3, v4, v7, v13, v18, v19, v25, v36, v37, v38, v44, v45, v46, v49, v51, v52, v53, v54,
        v55, v58, v60, v61, v62, v63, v64, v67, v69, v70, v71, v74, v76, v77, v78, v79, v80, v82;
    uint16_t v2, v5, v12, v15, v17;
    uint64_t v6, v8, v9, v10, v20, v21, v22, v23, v26, v31, v32, v39, v41, v43, v47, v50, v56, v59, v65,
        v68, v72, v75;
    bool v11, v24;
    void *v14, *v16, *v28, *v29, *v30, *v35, *v40, *v48, *v57, *v66, *v73;
    uint128_t v27;
    uint8_t v33, v34, v42;
    struct s_145560970_0 *v81;
    uint8_t local_118[32];
    uint8_t local_f8[40];
    uint8_t local_d0[16];
    uint8_t local_bc[4];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (*(uint8_t *)&g_14a184038 == 0) {
        if ((uint8_t)sub_141e21df0() == 0) {
            return;
        }
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)&g_14a1e790a;
        if (v2 != 0xffff) {
            v3 = *(uint32_u *)&g_14a1e7904;
            v4 = v3 * v2;
            v5 = *(uint16_u *)(*(uint64_u *)&g_14a1e7910 + ((uint64_t)v2 << 1));
            v6 = *(uint64_u *)&g_14a1e78f8 + v4;
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)(uint16_t)(v4 / v3) << 32;
            v9 = *(uint64_u *)&g_14a1e78f0;
            for (;;) {
                *(uint16_u *)v6 = (uint16_t)(v9 >> 32);
                v10 = atomic_cas64((uint64_t)&g_14a1e78f0, v9, (uint32_t)(v9 + 1) | v8 | ((v9 & 0xffff000000000000) + 0x1000000000000));
                v11 = v9 == v10;
                if (v9 != v10) {
                    v9 = v11 ? v9 : v10;
                } else {
                    break;
                }
            }
        } else {
            v12 = atomic_xchg16((uint64_t)&g_14a1e7908, 0xffff);
            v13 = (rcx & 0xffffffffffff0000) | v12;
            if (v12 == 0xffff) break;
            v14 = *(ptr_u *)&g_14a1e7910;
            v15 = 0xffff;
            for (;;) {
                v16 = v14 + ((uint64_t)(uint16_t)v13 << 1);
                v17 = *(uint16_u *)v16;
                *(uint16_u *)v16 = v15;
                if (v17 != 0xffff) {
                    v15 = v13;
                    v13 = v17;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14a1e790a = v13;
            v18 = *(uint32_u *)&g_14a1e7904;
            v5 = *(uint16_u *)v16;
            v19 = (uint16_t)v13 * v18;
            v20 = *(uint64_u *)&g_14a1e78f8 + v19;
            v7 = *(uint32_u *)v20;
            v21 = (uint64_t)(uint16_t)(v19 / v18) << 32;
            v22 = *(uint64_u *)&g_14a1e78f0;
            for (;;) {
                *(uint16_u *)v20 = (uint16_t)(v22 >> 32);
                v23 = atomic_cas64((uint64_t)&g_14a1e78f0, v22, (uint32_t)(v22 + 1) | v21 | ((v22 & 0xffff000000000000) + 0x1000000000000));
                v24 = v22 == v23;
                v22 = v24 ? v22 : v23;
                if (v24) break;
            }
        }
        *(uint16_u *)&g_14a1e790a = v5;
        v25 = v1 + (uint8_t)sub_141478120(&g_14a184010, v7);
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
        v1 = v25;
    } while (v1 < 128);
    sub_140f58640();
    v26 = 0;
    do {
        if ((*(uint8_t *)sub_144da2350((void *)&g_14a184ca4 + v26) & 1) != 0 || *(uint16_u *)(g_14a184c20 + v26) == 0xffff) {
            if ((*(uint8_t *)sub_144da2350((void *)&g_14a184ca6 + v26) & 1) == 0 && *(uint64_u *)(g_14a184ca8 + v26) == 0) goto continue_b19;
        }
        v27 = *(uint128_t *)(g_14a184c40 + v26);
        v28 = *(ptr_u *)&g_14a9e88c0;
        local_78 = v_fadd32x4(v27, u128(0x432a0000432a0000, 0x432a0000432a0000));
        local_88 = v_fadd32x4(v27, u128(0xc32a0000c32a0000, 0xc32a0000c32a0000));
        sub_1411534e0(v28, &local_88, &local_78);
    continue_b19:
        v26 = v26 + 3184;
    } while (v26 != 0x63800);
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    sub_141a2be80();
    *(uint32_u *)&g_14a1e7c24 = 0;
    v29 = (void *)&g_14a1e7840;
    v30 = (void *)&g_14a184ca4;
    v31 = (uint64_t)&g_14a184040;
    v32 = 128;
    do {
        v33 = *(uint8_t *)v29;
        v34 = v33 == 255 ? 255 : (uint32_t)(uint8_t)(v33 + 1);
        *(uint8_t *)v29 = v34;
        if (v34 <= 4 && *(uint8_t *)&g_14a184030 != 0) goto continue_b34;
        *(uint8_t *)v29 = 0;
        v35 = v30 - 3172;
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v30 - 20) >= 5001) {
            v36 = *(uint32_u *)(v30 - 132);
            local_98 = *(uint128_t *)(v30 - 100);
            if ((uint8_t)sub_14557b700(v36, &local_98) != 0) {
                sub_1453c6360(v35);
                goto continue_b34;
            }
        }
        if ((*(uint8_t *)sub_144da2350(v30) & 1) == 0 || *(uint16_u *)(v30 - 132) == 0xffff) goto continue_b34;
        if (*(uint8_t *)(v30 - 7) == 0) {
            sub_1415a0b20(v35);
        }
        sub_1455202e0(v35);
        v37 = *(uint32_u *)&g_14a1e7c24;
        *(uint32_u *)&g_14a1e7c24 = v37 + 1;
        *(uint64_u *)(g_14a1e7c28 + ((uint64_t)v37 << 3)) = v31;
    continue_b34:
        v29 = v29 + 1;
        v30 = v30 + 3184;
        v31 = v31 + 3184;
        v32 = v32 - 1;
    } while (v32 != 0);
    if (*(uint8_t *)&g_14a184030 != 0) {
        v38 = *(uint32_u *)&g_14abbef40;
        if (v38 - *(uint32_u *)&g_148ef7d30 >= 501) {
            *(uint32_u *)&g_148ef7d30 = v38;
            *(uint32_u *)&local_f8[16] = 0;
            *(uint128_t *)local_f8 = 0;
            v39 = (uint64_t)&g_14a184ca4;
            v40 = (void *)&g_14a1e7840;
            v41 = 128;
            do {
                if ((*(uint8_t *)sub_144da2350(v39) & 1) != 0 && *(uint16_u *)(v39 - 132) != 0xffff) {
                    v42 = *(uint8_t *)v40;
                    v43 = (uint64_t)local_118 + ((uint64_t)(v42 > 3 ? 4 : (uint32_t)v42) << 2) + 32;
                    *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
                }
                v39 = v39 + 3184;
                v40 = v40 + 1;
                v41 = v41 - 1;
            } while (v41 != 0);
            v44 = *(uint32_u *)&local_f8[12];
            v45 = v44 - *(uint32_u *)&local_f8[16];
            if ((int32_t)v45 < 2) {
                v46 = v44;
            } else {
                v47 = (uint64_t)&g_14a184ca4;
                v48 = (void *)&g_14a1e7840;
                v49 = v45 >> 1;
                v50 = 128;
                for (;;) {
                    if ((*(uint8_t *)sub_144da2350(v47) & 1) != 0 && *(uint16_u *)(v47 - 132) != 0xffff && *(uint8_t *)v48 == 3) {
                        v51 = *(uint32_u *)&local_f8[12];
                        *(uint8_t *)v48 = 4;
                        v52 = v51 - 1;
                        *(uint32_u *)&local_f8[12] = v52;
                        if (v49 == 1) {
                            v46 = v52;
                            break;
                        }
                        v49 = v49 - 1;
                    }
                    if (v50 == 1) {
                        v46 = *(uint32_u *)&local_f8[12];
                        break;
                    }
                    v47 = v47 + 3184;
                    v48 = v48 + 1;
                    v50 = v50 - 1;
                }
            }
            v53 = *(uint32_u *)&local_f8[8];
            v54 = v53 - v46;
            if ((int32_t)v54 < 2) {
                v55 = v53;
            } else {
                v56 = (uint64_t)&g_14a184ca4;
                v57 = (void *)&g_14a1e7840;
                v58 = v54 >> 1;
                v59 = 128;
                for (;;) {
                    if ((*(uint8_t *)sub_144da2350(v56) & 1) != 0 && *(uint16_u *)(v56 - 132) != 0xffff && *(uint8_t *)v57 == 2) {
                        v60 = *(uint32_u *)&local_f8[8];
                        *(uint8_t *)v57 = 3;
                        v61 = v60 - 1;
                        *(uint32_u *)&local_f8[8] = v61;
                        if (v58 == 1) {
                            v55 = v61;
                            break;
                        }
                        v58 = v58 - 1;
                    }
                    if (v59 == 1) {
                        v55 = *(uint32_u *)&local_f8[8];
                        break;
                    }
                    v56 = v56 + 3184;
                    v57 = v57 + 1;
                    v59 = v59 - 1;
                }
            }
            v62 = *(uint32_u *)&local_f8[4];
            v63 = v62 - v55;
            if ((int32_t)v63 < 2) {
                v64 = v62;
            } else {
                v65 = (uint64_t)&g_14a184ca4;
                v66 = (void *)&g_14a1e7840;
                v67 = v63 >> 1;
                v68 = 128;
                for (;;) {
                    if ((*(uint8_t *)sub_144da2350(v65) & 1) != 0 && *(uint16_u *)(v65 - 132) != 0xffff && *(uint8_t *)v66 == 1) {
                        v69 = *(uint32_u *)&local_f8[4];
                        *(uint8_t *)v66 = 2;
                        v70 = v69 - 1;
                        *(uint32_u *)&local_f8[4] = v70;
                        if (v67 == 1) {
                            v64 = v70;
                            break;
                        }
                        v67 = v67 - 1;
                    }
                    if (v68 == 1) {
                        v64 = *(uint32_u *)&local_f8[4];
                        break;
                    }
                    v65 = v65 + 3184;
                    v66 = v66 + 1;
                    v68 = v68 - 1;
                }
            }
            v71 = *(uint32_u *)local_f8 - v64;
            if ((int32_t)v71 >= 2) {
                v72 = (uint64_t)&g_14a184ca4;
                v73 = (void *)&g_14a1e7840;
                v74 = v71 >> 1;
                v75 = 128;
                do {
                    if ((*(uint8_t *)sub_144da2350(v72) & 1) != 0 && *(uint16_u *)(v72 - 132) != 0xffff && *(uint8_t *)v73 == 0) {
                        *(uint32_u *)local_f8 = *(uint32_u *)local_f8 - 1;
                        *(uint8_t *)v73 = 1;
                        if (v74 == 1) break;
                        v74 = v74 - 1;
                    }
                    v72 = v72 + 3184;
                    v73 = v73 + 1;
                    v75 = v75 - 1;
                } while (v75 != 0);
            }
        }
    }
    v76 = 0;
    v77 = 0;
    v78 = *(uint32_u *)&g_14a1e7c24;
    v79 = 0;
    for (;;) {
        if (v76 == 0) {
            v80 = 1;
            goto continue_b79;
        }
        if (v76 != 1 || v77 >= v78) {
            v81 = *(ptr_u *)&g_14a210cb0;
            *(uint128_t *)local_f8 = 0;
            *(uint32_u *)&local_f8[24] = 4;
            *(uint64_u *)&local_f8[32] = 0;
            *(uint32_u *)local_d0 = v79;
            *(uint32_u *)&local_d0[4] = v77;
            *(ptr_u *)&local_d0[8] = (void *)&g_14a184010;
            *(uint64_u *)&local_f8[16] = 0x600000010;
            *(uint32_u *)&local_f8[8] = 12;
            *(ptr_u *)local_b8 = local_d0;
            *(ptr_u *)&local_b8[8] = (void *)sub_1435f2990;
            *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_1400548c0(v81, local_bc, local_b8, local_f8);
            v80 = 1;
            v78 = *(uint32_u *)&g_14a1e7c24;
            v79 = v77;
        } else {
            v80 = 2;
        }
    continue_b79:
        v82 = v77 + 1;
        if (v82 > v78) {
            return;
        }
        v76 = v80;
        v77 = v82;
    }
}
