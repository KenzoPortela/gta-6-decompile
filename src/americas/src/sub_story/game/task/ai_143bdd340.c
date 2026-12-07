#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"
#include "americas/src/sub_story/game/renderer/renderer_142080900.h"
#include "americas/src/sub_story/game/renderer/renderer_142080920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420cf800.h"
#include "americas/src/sub_story/game/renderer/renderer_143a219d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_1451fb680.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/audio/audio_145513dc0.h"
#include "americas/src/sub_story/game/network/network_1455c5000.h"

int32_t sub_143bdd340(void *a1)
{
    uint32_t v1, v2, v5, v9, v14, v15, v28, v29, v31, v36, v47, v48, v58, v61, v63, v65;
    bool v3, v43, v50, v62, v67, v71;
    uint64_t v4, v8, v10, v11, v12, v16, v17, v26, v27, v34, v35, v39, v41, v42, v44, v45, v51, v52, v53,
        v55, v56, v59, v60;
    void *v6, *v7, *v13, *v18, *v19, *v20, *v21, *v23, *v24, *v25, *v37, *v38, *v49, *v54, *v57;
    uint8_t v22, v33, v40, v46;
    struct s_143bdd340_32 *v30;
    struct s_145513dc0_0 *v32;
    int64_t v64, v66, v68, v69, v70;
    uint8_t local_298[8];
    uint8_t local_290[16];
    uint8_t local_27c[52];
    uint64_t local_248;
    uint8_t local_148[264];

    sub_1401b2b80();
    sub_1420cf800();
    v1 = *(uint32_u *)&g_14929cf00;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14929cf00, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144fc21d0(a1, 0);
            if ((uint8_t)sub_141800b10((uint32_t)v4) != 0) {
                v5 = 0x4929cf01;
            } else {
                v6 = (void *)sub_140968480(a1, 1);
                VCALL(v6, 40)(v6, &local_248, 256, a1);
                v7 = *(ptr_u *)&g_149c3e068;
                v8 = VCALL(v7, 5)(v7, &local_248, local_290);
                if (v8 == -1) {
                    v5 = 0;
                } else {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 12))(v7, v8, *(uint64_u *)local_290, local_27c, 16)   == 16) {
                        if (*(uint32_u *)local_27c == 0x46505445 && (*(uint8_t *)&local_27c[5] & 2) != 0) {
                            v9 = *(uint32_u *)&local_27c[8];
                            if (v9 == 0) {
                                VCALL(v7, 18)(v7, v8);
                                v10 = (uint64_t)&local_248;
                            } else {
                                v11 = *(uint64_u *)local_290;
                                *(uint8_t *)&g_14929df18 = 0;
                                v12 = v11 + 16;
                                *(uint64_u *)local_290 = v12;
                                v13 = (void *)sub_144f97130((uint64_t)v9 << 4);
                                VCALL(v7, 12)(v7, v8, v12, v13, v9 << 4);
                                v14 = *(uint32_u *)&local_27c[8];
                                v15 = *(uint32_u *)local_27c;
                                v16 = ((uint64_t)v14 << 4) + *(uint64_u *)local_290;
                                *(uint64_u *)local_290 = v16;
                                if (v15 != 0x46505445) {
                                    *(uint64_u *)&local_290[8] = 0;
                                } else {
                                    v17 = sub_144f97130((uint64_t)v14 << 3);
                                    v18 = *(ptr_u *)v7;
                                    *(uint64_u *)&local_290[8] = v17;
                                    VTCALL(v18, 12)(v7, v8, v16, v17, v14 << 3);
                                    v16 = ((uint64_t)*(uint32_u *)&local_27c[8] << 3) + *(uint64_u *)local_290;
                                }
                                *(uint64_u *)local_290 = *(uint32_u *)&local_27c[12] + v16;
                                v19 = (void *)sub_140968480(&local_248, 1);
                                VCALL(v19, 40)(v19, local_148, 251, &local_248);
                                sub_140643cd0();
                                v20 = (void *)sub_1454524e0(local_148);
                                if (v20 == NULL) {
                                    v21 = *(ptr_u *)&local_290[8];
                                    *(uint64_u *)local_298 = 0;
                                    v22 = 0;
                                } else {
                                    v23 = (void *)strrchr(v20, 95);
                                    v21 = *(ptr_u *)&local_290[8];
                                    if ((uint64_t)v23 <= (uint64_t)v20) {
                                        *(uint64_u *)local_298 = 0;
                                        v22 = 0;
                                    } else if ((uint32_t)((int32_t)*(int8_t *)(v23 - 1) - 48) > 9) {
                                        *(uint64_u *)local_298 = 0;
                                        v22 = 0;
                                    } else {
                                        v24 = v23 + 1;
                                        if ((uint32_t)((int32_t)*(int8_t *)v24 - 48) > 9) {
                                            *(uint64_u *)local_298 = 0;
                                            v22 = 0;
                                        } else {
                                            *(uint64_u *)local_298 = atoi(v24);
                                            while ((uint64_t)v23 > (uint64_t)v20) {
                                                v25 = v23 - 1;
                                                if ((uint32_t)((int32_t)*(int8_t *)v25 - 48) >= 10) break;
                                                v23 = v25;
                                            }
                                            v26 = atoi(v23);
                                            if ((uint8_t)v26 > *(uint8_t *)local_298 || (v27 = *(uint64_u *)local_298, ((uint8_t)(v27 + 1) & (uint8_t)v27) != 0)) {
                                                __trap("bp");
                                            }
                                            v22 = v26;
                                        }
                                    }
                                }
                                v28 = *(uint32_u *)&g_14929cf18;
                                if (v28 == 255) {
                                    __trap("bp");
                                }
                                v29 = v28 + 1;
                                *(uint32_u *)&local_27c[16] = v29;
                                *(uint32_u *)&g_14929cf18 = v29;
                                v30 = (struct s_143bdd340_32 *)sub_144f97130(56);
                                if (v30 != NULL) {
                                    v30->f0x0_64 = 0;
                                    *(v256_u *)&v30->f0x10_64 = v256(0, 0, 0, 0);
                                    v30->f0x2f_32 = 0;
                                }
                                *(uint64_u *)&local_27c[44] = v28;
                                v31 = *(uint32_u *)&local_27c[8];
                                *(ptr_u *)(g_14929cf20 + ((uint64_t)v28 << 3)) = v30;
                                v32 = (struct s_145513dc0_0 *)sub_144f97130(((uint64_t)v31 << 3) + ((uint64_t)v31 << 4));
                                v30->f0x20_32 = v31;
                                v30->f0x24_32 = v4;
                                v30->f0x8_64 = v8;
                                v30->f0x30_8 = 1;
                                if (v31 == 0) {
                                    v33 = *(uint64_u *)local_298;
                                    v30->f0x20_32 = 0;
                                    v30->f0x32_8 = v22;
                                    v30->f0x31_8 = v33;
                                    if (v13 == NULL) {
                                        v34 = 0;
                                    } else {
                                        v34 = 0;
                                        sub_144d9c130(v13);
                                    }
                                } else {
                                    v35 = *(uint8_t *)local_298;
                                    *(ptr_u *)&local_27c[28] = v32;
                                    *(ptr_u *)&local_27c[36] = v13;
                                    *(uint64_u *)&local_27c[20] = v35;
                                    v34 = 0;
                                    v36 = 0;
                                    v37 = v13 + 8;
                                    v38 = (void *)v32 + 16;
                                    do {
                                        if (v21 == NULL) {
                                            v39 = sub_142080900();
                                        } else {
                                            v39 = *(uint64_u *)(v21 + (v34 << 3));
                                        }
                                        v40 = *(uint8_t *)local_298;
                                        v41 = *(uint64_u *)(v37 - 8);
                                        v42 = *(uint64_u *)v37;
                                        *(uint64_u *)(v38 - 16) = v39;
                                        v43 = v40 != 0;
                                        v44 = sub_1451fb680(v41, v42);
                                        v45 = v39 & *(uint64_u *)&local_27c[20];
                                        v34 = v34 + 1;
                                        v46 = *(uint64_u *)&local_27c[44];
                                        *(uint32_u *)v38 = ((*(uint32_u *)(v37 - 4) >> 3) & 0x600000) | ((*(uint32_u *)v38 & 0xff800000) | (*(uint32_u *)v37 & 0x1fffff));
                                        *(uint16_u *)(v38 - 2) = 0;
                                        *(uint8_t *)(v38 - 4) = v46;
                                        *(uint8_t *)(v38 - 3) = 0;
                                        *(uint32_u *)(v38 - 8) = (uint32_t)v44 & 0xfff;
                                        v21 = *(ptr_u *)&local_290[8];
                                        v47 = v36 + ((v45 != v22) & v43);
                                        v36 = v47;
                                        v37 = v37 + 16;
                                        v38 = v38 + 24;
                                    } while (v34 < *(uint32_u *)&local_27c[8]);
                                    v48 = *(uint64_u *)&local_27c[20];
                                    v49 = *(ptr_u *)&local_27c[36];
                                    v32 = *(ptr_u *)&local_27c[28];
                                    v30->f0x20_32 = v34;
                                    v50 = v47 != 0;
                                    v30->f0x32_8 = v50 ? 0 : (uint32_t)v22;
                                    v30->f0x31_8 = v50 ? 0 : v48;
                                    sub_144d9c130(v49);
                                }
                                v51 = (uint32_t)v34;
                                if (v21 != NULL) {
                                    sub_144d9c130(v21);
                                }
                                sub_145513dc0(v32, (void *)v32 + v51 * 24, v51);
                                v10 = v51 << 3;
                                v30->f0x10_64 = sub_144f97130(v10);
                                v52 = sub_144f97130(v10);
                                v53 = *(uint32_u *)&local_27c[16];
                                v30->f0x0_64 = v52;
                                *(uint64_u *)(g_1498d4b40 + (v53 << 3)) = v52;
                                v30->f0x18_64 = sub_142080920((uint32_t)v34);
                                if ((uint32_t)v34 != 0) {
                                    v54 = (void *)v32 + 16;
                                    v10 = 0;
                                    do {
                                        v55 = v10 << 3;
                                        *(uint64_u *)(v30->f0x10_64 + v55) = *(uint64_u *)(v54 - 16);
                                        *(uint64_u *)(v30->f0x0_64 + v55) = *(uint64_u *)(v54 - 8);
                                        sub_1455c5000(v30->f0x18_64, (uint32_t)v10, *(uint32_u *)v54 & 0x1fffff);
                                        v10 = v10 + 1;
                                        v54 = v54 + 24;
                                    } while (v51 != v10);
                                    if ((uint32_t)v34 >= 0x10000) {
                                        __trap("bp");
                                    }
                                    if ((uint32_t)v34 - 2049 <= 0xf7fe) {
                                        v56 = sub_144f97130(2048);
                                        if (v56 != 0) {
                                            v57 = (void *)v30->f0x10_64;
                                            v58 = 0;
                                            v59 = 0;
                                            for (;;) {
                                                *(uint16_u *)(v56 + (v59 << 1)) = v58;
                                                for (;;) {
                                                    if ((uint32_t)v34 <= (uint16_t)v58) break;
                                                    if (*(uint64_u *)(v57 + ((uint64_t)(uint16_t)v58 << 3)) >> 54 != v59) break;
                                                    v58 = v58 + 1;
                                                }
                                                if (v59 == 1023) goto L_b71;
                                                v59 = v59 + 1;
                                            }
                                        }
                                    }
                                    v30->f0x28_64 = 0;
                                    sub_144d9c130(v32);
                                    goto L_b75;
                                }
                                v56 = 0;
                            L_b71:
                                v30->f0x28_64 = v56;
                                if (v32 != NULL) {
                                    sub_144d9c130(v32);
                                    *(uint32_u *)&g_14929d718 = *(uint32_u *)&g_14929d718 + (uint32_t)v34;
                                    goto L_b76;
                                }
                            L_b75:
                                *(uint32_u *)&g_14929d718 = *(uint32_u *)&g_14929d718 + (uint32_t)v34;
                            }
                        L_b76:
                            v5 = (v10 & 0xffffffffffffff00) | 1;
                            goto L_b24;
                        }
                    }
                    VCALL(v7, 18)(v7, v8);
                    v5 = 0;
                }
            }
        L_b24:
            sub_140465670(&g_14929cf00);
            sub_1401b2b90();
            return v5;
        }
        v60 = v1;
        v61 = atomic_cas32((uint64_t)&g_14929cf00, v1, v1 + 0x10000);
        v62 = v1 == v61;
        if (v1 != v61) {
            v1 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)*(uint64_u *)&g_14929cf10 >> 7) & 0xffffff;
        v64 = *(uint64_u *)&g_14929cf10;
        v65 = v63;
        while (v65 != 0) {
            if (v64 < 4294967296) {
                pause();
                v64 = *(uint64_u *)&g_14929cf10;
            } else {
                v66 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                v67 = v64 == v66;
                v68 = v67 ? v64 : v66;
                if (v64 == v68) {
                    v1 = v60;
                    goto continue_b1;
                }
                v64 = v68;
            }
            v65 = v65 - 1;
        }
        v69 = *(uint64_u *)&g_14929cf10;
        do {
            local_248 = v69;
            for (; v69 <= 4294967295; v69 = local_248) {
                if ((uint8_t)sub_140006180(&g_14929cf10, 1, &local_248) != 0) {
                    v1 = v60;
                    goto continue_b1;
                }
            }
            v70 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
            v71 = v69 == v70;
            v69 = v71 ? v69 : v70;
        } while (local_248 != (uint64_t)v69);
        v1 = v60;
    }
}
