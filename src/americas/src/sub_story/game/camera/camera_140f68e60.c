#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/stats/stats_1400f51c0.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/physics/physics_1403415b0.h"
#include "americas/src/sub_story/game/stats/stats_14034c4e0.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89350.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/peds/peds_1414b26d0.h"
#include "americas/src/sub_story/game/task/ai_141905a10.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207c270.h"
#include "americas/src/sub_story/game/renderer/renderer_14207c290.h"
#include "americas/src/sub_story/game/renderer/renderer_14207c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207c2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e625c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/audio/audio_14513c7c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145da2a20.h"

void sub_140f68e60(void)
{
    sub_140f690b0();
    sub_140f68e80();
    sub_140f693a0(); return;
}

void sub_140f68e80(void)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140f68e80_33 *v3;

    if (*(uint8_t *)&g_14927f948 == 1) {
        if ((uint32_t)sub_140cdbfa0(*(uint32_u *)&g_14927f93c) > 0x9c40) {
            *(uint8_t *)&g_14927f948 = 0;
        } else if ((uint8_t)sub_143b75370() != 0) {
            *(uint32_u *)&g_14928d7e0 = (uint32_t)sub_145308c40();
            *(uint8_t *)&g_14927f948 = 0;
        }
    }
    if (*(uint8_t *)&g_14927f938 == 1) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 40);
        if ((uint32_t)sub_140cdbfa0(*(uint32_u *)&g_14927f93c) <= v1) {
            if (*(uint8_t *)&g_14aa552d0 == 1) {
                if (*(uint32_u *)&g_14927f94c > *(uint32_u *)&g_14927f950) {
                    if (*(uint8_t *)&g_149dd7d4d == 1) {
                        if ((uint8_t)sub_14002c860() == 0) {
                            if ((uint32_t)sub_14207c270() > 5000) {
                                sub_141905a10(); return;
                            }
                            return;
                        }
                    }
                    sub_141437710(0);
                    sub_141905a90(1);
                }
                if (*(uint32_u *)&g_14927f95c > *(uint32_u *)&g_14927f960) {
                    if ((uint8_t)sub_14034c4f0() != 0) {
                        v2 = sub_145da2a20();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    sub_141905a90(0);
                    sub_141905a50(1);
                }
                if (*(uint32_u *)&g_14927f954 > *(uint32_u *)&g_14927f958) {
                    if ((uint8_t)sub_142b09050() == 0) {
                        if ((uint8_t)sub_1403415c0() == 0) {
                            if ((uint8_t)sub_140458340() == 0 && *(uint32_u *)&g_14928d7d4 == 0) {
                                *(uint32_u *)&g_14927f944 = (uint32_t)sub_145308c40();
                                sub_141905a50(0);
                                sub_141905ad0(1);
                                goto L_b30;
                            }
                        }
                    }
                    v2 = sub_14207c290();
                    if ((uint32_t)v2 < 3001) {
                        return;
                    }
                    sub_141905a10(); return;
                }
            L_b30:
                if (*(uint32_u *)&g_14927f964 <= *(uint32_u *)&g_14927f968) {
                    sub_141905a10();
                } else {
                    v3 = *(ptr_u *)&g_14ab5d000;
                    v4 = *(uint32_u *)&g_14927f93c;
                    v5 = v3->f0x2954_32;
                    if (((v4 != 0) & (v5 != 0)) != 1) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if ((uint8_t)sub_144f98300(v5, v4) == 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    v6 = *(uint32_u *)&g_14927f944;
                    if (v6 != 0) {
                        if ((uint8_t)sub_144f98300(v5, v6) == 0) {
                            v2 = sub_14207c2b0();
                            if ((uint32_t)v2 < 3001) {
                                return;
                            }
                            sub_141905a10(); return;
                        }
                    }
                    if ((uint8_t)sub_1414b26d0(v3, 0) == 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if (*(uint32_u *)(*(uint64_u *)&g_149296e78 + 4) != 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if (*(uint32_u *)&g_14928250c != 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if (*(uint32_u *)&g_149282404 != 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    sub_141905ad0(0);
                    sub_141905a10();
                }
            }
        } else {
            sub_141905a10();
        }
    }
    v7 = *(uint32_u *)&g_149274014;
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_144e3f230(v7, *(uint32_u *)&g_14927f940) == 0) {
        return;
    }
    if ((uint8_t)sub_14207c2d0() != 0) {
        sub_141c9daf0(0);
    }
    sub_1414376d0(); return;
}

uint64_t sub_140f690b0(void)
{
    uint32_t v1, v3, v7, v8, v9, v14, v15, v17, v20, v21, v24, v27, v28, v29, v32, v34, v36;
    uint64_t v2, v5, v13, v18;
    bool v4, v33, v38, v42;
    int32_t v6, v10, v11, v12;
    struct s_140f690b0_32 *v16;
    void *v19, *v22, *v23, *v25, *v26, *v30;
    struct s_143b753c0_0 *v31;
    int64_t v35, v37, v39, v40, v41;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14927f8b8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14927f8b8, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            *(uint32_u *)&g_14927fb0c = 0;
            *(uint32_u *)&g_146c133dc = 0xffffffff;
            v5 = sub_144f86280();
            v6 = *(uint32_u *)&g_14a9ec5a4;
            v7 = v5;
            v8 = (uint32_t)v5 < 4 ? (uint32_t)0x7fffffff : 7;
            if (v6 >= 1) {
                v9 = *(uint32_u *)&g_14927f89c;
                *(uint32_u *)&local_50[12] = v6;
                *(uint32_u *)&local_50[8] = v8;
                v10 = 0;
                v11 = v6;
                v12 = v8;
                v13 = 1;
                for (;;) {
                    v14 = *(uint32_u *)&g_14a9ec5a4;
                    if (v9 >= v14) {
                        v15 = v14 - 1;
                        *(uint32_u *)&g_14927f89c = v15;
                        v9 = v15;
                    }
                    v16 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5a8 + ((uint64_t)v9 << 3));
                    if ((uint8_t)sub_144e625c0(v16) == 0) {
                        v17 = *(uint32_u *)&g_14927fb0c;
                        if (v17 != *(uint32_u *)&g_14927fb08) {
                            v18 = v17;
                            v19 = *(ptr_u *)&g_14927fb10;
                        } else {
                            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                            v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                            v21 = *(uint32_u *)&g_14927fb0c;
                            v22 = *(ptr_u *)&g_14927fb10;
                            if (v21 != 0) {
                                memcpy(v19, v22, (uint64_t)v21 << 3);
                            }
                            if (v22 == NULL) {
                                v18 = v21;
                            } else {
                                sub_144d9c130(v22);
                                v18 = *(uint32_u *)&g_14927fb0c;
                            }
                            *(ptr_u *)&g_14927fb10 = v19;
                            *(uint32_u *)&g_14927fb08 = v20;
                            v7 = v7;
                            v11 = *(uint32_u *)&local_50[12];
                            v12 = *(uint32_u *)&local_50[8];
                        }
                        *(uint32_u *)&g_14927fb0c = v18 + 1;
                        *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = v16;
                        v10 = v10 + v16->f0x24_32;
                        if (v7 <= 3) {
                            sub_143b753c0(v16);
                        }
                    } else {
                        VCALL(v16, 0)(v16, 1);
                        v23 = *(ptr_u *)&g_14a9ec5a8;
                        v24 = *(uint32_u *)&g_14a9ec5a4;
                        v25 = v23 + ((uint64_t)*(uint32_u *)&g_14927f89c << 3);
                        v26 = v25 + 8;
                        memmove(v25, v26, v23 + ((uint64_t)v24 << 3) - (uint64_t)v26);
                        *(uint32_u *)&g_14a9ec5a4 = v24 - 1;
                    }
                    v27 = *(uint32_u *)&g_14927f89c - 1;
                    *(uint32_u *)&g_14927f89c = v27;
                    if (v10 >= v12) break;
                    if ((int32_t)v13 < v11) {
                        v9 = v27;
                        v13 = (uint32_t)(v13 + 1);
                    } else {
                        break;
                    }
                }
            }
            if (v7 >= 4) {
                v28 = *(uint32_u *)&g_14a9ec5a4;
                if (v28 != 0) {
                    v29 = (*(uint32_u *)&g_14927f898 + 1) % v28;
                    v30 = *(ptr_u *)&g_14a9ec5a8;
                    *(uint32_u *)&g_14927f898 = v29;
                    v31 = *(ptr_u *)(v30 + ((uint64_t)v29 << 3));
                    if (v31 != NULL) {
                        sub_143b753c0(v31);
                    }
                }
            }
            return sub_140465670(&g_14927f8b8);
        }
        v32 = atomic_cas32((uint64_t)&g_14927f8b8, v1, v1 + 0x10000);
        v33 = v1 == v32;
        if (v1 != v32) {
            v1 = v33 ? v2 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)*(uint64_u *)&g_14927f8c8 >> 7) & 0xffffff;
        if (v34 != 0) {
            v35 = *(uint64_u *)&g_14927f8c8;
            v36 = v34;
            for (;;) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = *(uint64_u *)&g_14927f8c8;
                } else {
                    v37 = atomic_cas64((uint64_t)&g_14927f8c8, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b17;
                    v35 = v39;
                }
                if (v36 == 1) break;
                v36 = v36 - 1;
            }
        }
        v40 = *(uint64_u *)&g_14927f8c8;
        do {
            *(uint64_u *)local_50 = v40;
            for (; v40 <= 4294967295; v40 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14927f8c8, 1, local_50) != 0) goto L_b17;
            }
            v41 = atomic_cas64((uint64_t)&g_14927f8c8, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
            v42 = v40 == v41;
            v40 = v42 ? v40 : v41;
        } while (*(uint64_u *)local_50 != (uint64_t)v40);
    L_b17:
        v1 = v2;
    }
}

void sub_140f693a0(void)
{
    uint8_t v1;
    uint32_t v2, v3, v11, v13, v14, v15, v18, v19, v20, v21, v23, v24, v28, v31, v33, v34, v35, v38, v40,
        v42, v45, v46, v48, v50, v51, v54, v56, v57, v58, v61, v65, v66, v67, v69, v71, v73, v75;
    bool v4, v72, v77, v81;
    uint64_t v5, v6, v7, v10, v29, v30, v44, v62, v63, v70;
    int32_t v8, v22, v25, v41, v68;
    int64_t v9, v26, v74, v76, v78, v79, v80;
    struct s_140f693a0_35 *v12;
    void *v16, *v17, *v27, *v36, *v37, *v39, *v47, *v52, *v55;
    struct s_140f693a0_36 *v32;
    struct s_140f693a0_32 *v43;
    uint128_t v49, v53;
    struct s_140f693a0_33 *v59;
    struct s_140f693a0_34 *v60;
    struct s_140b894a0_1 *v64;
    uint8_t local_58[24];

    *(uint32_u *)&local_58[12] = (uint32_t)sub_144f86280();
    v1 = *(uint8_t *)&g_14a9e8acc;
    v2 = *(uint32_u *)&g_1492823e8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1492823e8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            *(uint32_u *)&local_58[8] = ((uint32_t)v1 << 9) + 512;
            v5 = *(uint32_u *)&g_149282404;
            v6 = 0;
            do {
                v7 = v5 - 1;
                if ((int32_t)v7 < 0) {
                    v8 = *(uint32_u *)g_14928250c - 1;
                    if (v8 >= 0) {
                        v9 = (uint64_t)(uint32_t)v8 + 1;
                        for (;;) {
                            v10 = (v9 << 2) + (uint64_t)g_14928250c;
                            v11 = *(uint32_u *)v10;
                            if (v11 != 0x1ffff) {
                                v12 = *(ptr_u *)&g_14ab7f648;
                                v13 = v11 & 0x1ffff;
                                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                                if ((v11 ^ v14) > 0x1ffff) {
                                    *(uint64_u *)local_58 = 0;
                                } else {
                                    v15 = v12->f0x30_32;
                                    if ((v14 & v15) != v15) {
                                        *(uint64_u *)local_58 = 0;
                                    } else {
                                        v16 = (void *)v12->f0x0_64;
                                        v17 = v16 + v13 * v12->f0x8_32;
                                        *(ptr_u *)local_58 = v17;
                                        if (v16 != NULL) {
                                            if ((uint8_t)sub_14513c7c0(v17) != 0) {
                                                v18 = *(uint32_u *)g_14928250c;
                                                if ((uint32_t)v9 != v18) {
                                                    *(uint32_u *)v10 = *(uint32_u *)(g_149282510 + ((uint64_t)(v18 - 1) << 2));
                                                }
                                                v19 = atomic_add32((uint64_t)g_14928250c, 0xffffffff);
                                                sub_140091160(&g_149283510, local_58);
                                                goto continue_b49;
                                            }
                                            sub_140b89350(v17, 0);
                                            v20 = *(uint32_u *)g_14928250c;
                                            if ((uint32_t)v9 != v20) {
                                                *(uint32_u *)v10 = *(uint32_u *)(g_149282510 + ((uint64_t)(v20 - 1) << 2));
                                            }
                                            v21 = atomic_add32((uint64_t)g_14928250c, 0xffffffff);
                                            if (*(uint32_u *)&local_58[12] < 4) goto continue_b49;
                                            v22 = (uint32_t)v6 + 1;
                                            if (v22 < *(int32_u *)&local_58[8]) {
                                                v6 = (uint32_t)v22;
                                                goto continue_b49;
                                            }
                                            sub_140465670(&g_1492823e8); return;
                                        }
                                    }
                                }
                            } else {
                                *(uint64_u *)local_58 = 0;
                            }
                            v23 = *(uint32_u *)g_14928250c;
                            if ((uint32_t)v9 != v23) {
                                *(uint32_u *)v10 = *(uint32_u *)(g_149282510 + ((uint64_t)(v23 - 1) << 2));
                            }
                            v24 = atomic_add32((uint64_t)g_14928250c, 0xffffffff);
                        continue_b49:
                            if (v9 > 1) {
                                v9 = v9 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    sub_140465670(&g_1492823e8);
                    v25 = *(uint32_u *)&g_149283514 - 1;
                    if (v25 < 0) {
                        return;
                    }
                    v26 = (uint64_t)(uint32_t)v25 + 1;
                    for (;;) {
                        v27 = *(ptr_u *)&g_149283518;
                        v28 = v26;
                        v29 = v26 << 2;
                        v30 = (uint64_t)v27 + v29 - 4;
                        v31 = *(uint32_u *)v30;
                        if (v31 != 0x1ffff) {
                            v32 = *(ptr_u *)&g_14ab7f648;
                            v33 = v31 & 0x1ffff;
                            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                            if ((v31 ^ v34) <= 0x1ffff) {
                                v35 = v32->f0x30_32;
                                if ((v34 & v35) == v35) {
                                    v36 = (void *)v32->f0x0_64;
                                    if (v36 != NULL) {
                                        v37 = v36 + v33 * v32->f0x8_32;
                                        if ((uint8_t)sub_14513c7c0(v37) != 0) goto continue_b69;
                                        sub_140b89350(v37, 0);
                                        v38 = *(uint32_u *)&g_149283514;
                                        if ((uint32_t)v26 != v38) {
                                            v39 = *(ptr_u *)&g_149283518;
                                            *(uint32_u *)(v39 + v29 - 4) = *(uint32_u *)(v39 + ((uint64_t)(v38 - 1) << 2));
                                            v28 = *(uint32_u *)&g_149283514;
                                        }
                                        v40 = *(uint32_u *)&local_58[12];
                                        *(uint32_u *)&g_149283514 = v28 - 1;
                                        if (v40 < 4) goto continue_b69;
                                        v41 = (uint32_t)v6 + 1;
                                        if (v41 < *(int32_u *)&local_58[8]) {
                                            v6 = (uint32_t)v41;
                                            goto continue_b69;
                                        }
                                        return;
                                    }
                                }
                            }
                        }
                        v42 = *(uint32_u *)&g_149283514;
                        if ((uint32_t)v26 != v42) {
                            *(uint32_u *)v30 = *(uint32_u *)(v27 + ((uint64_t)(v42 - 1) << 2));
                            v28 = *(uint32_u *)&g_149283514;
                        }
                        *(uint32_u *)&g_149283514 = v28 - 1;
                    continue_b69:
                        if (v26 > 1) {
                            v26 = v26 - 1;
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v43 = *(ptr_u *)&g_14ab5d000;
                v44 = (uint32_t)v7 & 0x7fffffff;
                v45 = v43->f0x2940_32;
                if (v45 != 0) {
                    v46 = *(uint32_u *)(g_149282408 + (v44 << 2));
                    v47 = (void *)v43->f0x2948_64;
                    v48 = v45 - 1;
                    v49 = (uint8_t)v46 & 0x7f;
                    v50 = v46 >> 7;
                    for (;;) {
                        v51 = v50 & v48;
                        v52 = v47 + (uint64_t)v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v54 != 0) {
                            v55 = v52 + 16;
                            v56 = (uint16_t)v54;
                            do {
                                v57 = ctz32(v56);
                                if (*(uint32_u *)(v55 + (v57 << 4)) != v46) goto continue_140f69553;
                                v58 = (v51 << 4) | v57;
                                if (v58 == -1) goto break_b37;
                                v59 = *(ptr_u *)(v47 + (uint64_t)(v58 >> 4) * 272 + ((v57 & 0xf) << 4) + 24);
                                if (v59 == NULL) goto break_b37;
                                if ((v59->f0x14_8 & 1) == 0) goto break_b37;
                                v60 = (struct s_140f693a0_34 *)sub_1414b2840(v59->f0x4_32);
                                if (v60 == NULL) goto break_b37;
                                v61 = v60->f0x3c_32;
                                if (v61 == 0) goto break_b37;
                                v62 = (uint64_t)v61 << 3;
                                *(uint64_u *)&local_58[16] = v60->f0x40_64;
                                v63 = 0;
                                for (;;) {
                                    v64 = *(ptr_u *)(*(uint64_u *)&local_58[16] + v63);
                                    *(ptr_u *)local_58 = v64;
                                    if ((uint8_t)sub_14513c7c0(v64) == 0) {
                                        sub_140b89350(v64, 1);
                                        v6 = (uint32_t)v6 + 1;
                                    } else {
                                        sub_140091160(&g_149283510, local_58);
                                    }
                                    v63 = v63 + 8;
                                    if (v62 == v63) goto break_b37;
                                }
                            continue_140f69553:
                                v65 = (v56 - 1) & v56;
                                v56 = v65;
                            } while (v56 != 0);
                        }
                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                        v50 = v51 + 1;
                    }
                }
            break_b37:
                v66 = *(uint32_u *)&g_149282404;
                if (v5 != v66) {
                    *(uint32_u *)(g_149282408 + (v44 << 2)) = *(uint32_u *)(g_149282408 + ((uint64_t)(v66 - 1) << 2));
                }
                v67 = atomic_add32((uint64_t)&g_149282404, 0xffffffff);
                v68 = v6 + 1;
                v69 = *(uint32_u *)&local_58[12];
                v6 = v69 > 3 ? (uint32_t)v68 : (uint32_t)v6;
                v5 = v7;
            } while (v69 < 4 || v68 < *(int32_u *)&local_58[8]);
            sub_140465670(&g_1492823e8); return;
        }
        v70 = v2;
        v71 = atomic_cas32((uint64_t)&g_1492823e8, v2, v2 + 0x10000);
        v72 = v2 == v71;
        if (v2 != v71) {
            v2 = v72 ? v70 : (uint64_t)v71;
            continue;
        }
        v73 = ((uint32_t)*(uint64_u *)&g_1492823f8 >> 7) & 0xffffff;
        v74 = *(uint64_u *)&g_1492823f8;
        v75 = v73;
        while (v75 != 0) {
            if (v74 < 4294967296) {
                pause();
                v74 = *(uint64_u *)&g_1492823f8;
            } else {
                v76 = atomic_cas64((uint64_t)&g_1492823f8, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                v77 = v74 == v76;
                v78 = v77 ? v74 : v76;
                if (v74 == v78) {
                    v2 = v70;
                    goto continue_b1;
                }
                v74 = v78;
            }
            v75 = v75 - 1;
        }
        v79 = *(uint64_u *)&g_1492823f8;
        do {
            *(uint64_u *)local_58 = v79;
            for (; v79 <= 4294967295; v79 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1492823f8, 1, local_58) != 0) {
                    v2 = v70;
                    goto continue_b1;
                }
            }
            v80 = atomic_cas64((uint64_t)&g_1492823f8, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
            v81 = v79 == v80;
            v79 = v81 ? v79 : v80;
        } while (*(uint64_u *)local_58 != (uint64_t)v79);
        v2 = v70;
    }
}
