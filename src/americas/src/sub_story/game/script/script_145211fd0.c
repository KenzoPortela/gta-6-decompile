#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145211fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/script/script_1422d3360.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/script/script_142aab820.h"
#include "americas/src/sub_story/game/script/script_142aab840.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145211fd0(struct s_145211fd0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v5, v8, v13, v16, v18, v20, v21, v22, v30, v33, v34, v36, v38, v39, v40, v43,
        v46, v47, v51, v52, v58, v61;
    void *v2, *v19, *v27, *v37, *v44, *v55, *v56, *v57, *v60;
    uint64_t v6, v7, v9, v10, v11, v12, v15, v23, v24, v25, v26, v28, v29, v32, v35, v41, v45, v48, v49,
        v50, v53, v54, v59, v62;
    bool v14, v17, v31;
    struct s_145211fd0_32 *v42;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((uint8_t)sub_144f862f0() != 0) {
        if (a1->f0x9e0_8 == 1) {
            v1 = a1->f0x58_32;
            v2 = (void *)a1->f0x60_64;
            v3 = v1 << 4;
            if (v3 == 0) {
                v4 = 0;
            } else {
                v4 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
                    v5 = v4 + 1;
                    if (v3 == v5) {
                        v4 = v3;
                        break;
                    }
                    v4 = v5;
                }
            }
            v6 = (uint64_t)(v1 & 0xfffffff) * 1808;
            v7 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
            if (v7 == v6) {
                return sub_140360250(a1);
            }
            v8 = a1->f0x68_32;
            v9 = v6 + 16;
            v10 = v7 + 16;
            do {
                v11 = *(uint32_u *)(v2 + v10);
                v12 = a1->f0x6c_32;
                for (;;) {
                    if ((uint32_t)v12 == v8) break;
                    v13 = atomic_cas32((uint64_t)&a1->f0x6c_32, (uint32_t)v12, (uint32_t)(v12 + 1));
                    v14 = (uint32_t)v12 == v13;
                    v15 = v14 ? v12 : (uint64_t)v13;
                    if ((uint32_t)v12 == v13) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v15 << 3) + 112) = v11;
                        break;
                    }
                    v12 = v15;
                }
                if (v4 == v3) {
                    v16 = v3;
                    goto continue_b70;
                }
                v16 = v4 + 1;
                for (;;) {
                    v17 = v16 == v3;
                    if (v16 >= v3) {
                        if (v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf)))) goto continue_b70;
                    v16 = v16 + 1;
                }
                v16 = v3;
            continue_b70:
                v10 = (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf) * 112 + 16;
                v4 = v16;
            } while (v10 != v9);
            return sub_140360250(a1);
        }
    } else {
        a1->f0x9e0_8 = 0;
    }
    sub_14035f310(a1);
    v18 = a1->f0x58_32;
    v19 = (void *)a1->f0x60_64;
    v20 = v18 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)(v18 & 0xfffffff) * 1808;
    v24 = (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf) * 112;
    if (v24 != v23) {
        v25 = v23 + 16;
        *(uint32_u *)&local_78[48] = a1->f0x68_32;
        v26 = v24 + 16;
        do {
            v27 = v19 + v26;
            if ((uint8_t)sub_14035f180(v27 + 16) != 0) {
                v28 = *(uint32_u *)v27;
                v29 = a1->f0x6c_32;
                for (;;) {
                    if ((uint32_t)v29 == *(uint32_u *)&local_78[48]) break;
                    v30 = atomic_cas32((uint64_t)&a1->f0x6c_32, (uint32_t)v29, (uint32_t)(v29 + 1));
                    v31 = (uint32_t)v29 == v30;
                    v32 = v31 ? v29 : (uint64_t)v30;
                    if ((uint32_t)v29 == v30) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v32 << 3) + 112) = v28 | 0x100000000;
                        break;
                    }
                    v29 = v32;
                }
            }
            if (v21 == v20) {
                v33 = v20;
                goto continue_b17;
            }
            v33 = v21 + 1;
            for (;;) {
                if (v33 >= v20) {
                    if (v33 == v20) {
                        v33 = v20;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b17:
            v26 = (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf) * 112 + 16;
            v21 = v33;
        } while (v26 != v25);
    }
    if ((uint8_t)sub_14035f130() != 0) {
        v34 = a1->f0x5c_32;
        if (v34 != 0) {
            v35 = (((uint64_t)v34 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            *(uint32_u *)&local_78[12] = 0;
            *(uint64_u *)&local_78[4] = 0;
            *(ptr_u *)&local_78[16] = (void *)local_78 - v35;
            *(uint32_u *)local_78 = v34;
            sub_142aabd70(a1->f0x58_32, a1->f0x60_64, local_78);
            sub_142aac040(a1, local_78);
        }
    } else {
        v36 = a1->f0x58_32;
        v37 = (void *)a1->f0x60_64;
        v38 = v36 << 4;
        if (v38 == 0) {
            v39 = 0;
        } else {
            v39 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 1808 + (v39 & 0xf)))) break;
                v40 = v39 + 1;
                if (v38 == v40) {
                    v39 = v38;
                    break;
                }
                v39 = v40;
            }
        }
        v41 = (uint64_t)(v39 >> 4) * 1808 + (v39 & 0xf) * 112;
        if (v41 == (uint64_t)(v36 & 0xfffffff) * 1808) {
            return sub_140360250(a1);
        }
        v42 = v37 + (v41 + 16);
        do {
            v43 = v42->f0x5c_32;
            if ((uint8_t)sub_14035f120(v43) == 0) {
                if ((uint8_t)sub_14035f1b0(v43, v42->f0x64_32) != 0) {
                    if (v42->f0x4c_32 != 1) {
                        if ((uint8_t)sub_14035f200(v42->f0x3c_32, v42->f0x40_32) == 0) goto L_b30;
                    }
                    v44 = (void *)v42 + 16;
                    if ((uint8_t)sub_14035f500() != 0) {
                        *(uint8_t *)&local_78[48] = (uint8_t)sub_141419f80(v44);
                        sub_144ec8b40();
                        *(uint64_u *)&local_78[40] = sub_1422d3360();
                        if (*(uint8_t *)&local_78[48] == 0) {
                            v45 = sub_141419560(v44);
                            v46 = v42->f0x58_32;
                            v47 = v42->f0x64_32;
                            *(uint64_u *)&local_78[48] = v45;
                            v48 = sub_142aab820(v46, v47);
                            v49 = sub_1427f76f0(*(uint64_u *)&local_78[40], (uint32_t)v48, *(uint64_u *)&local_78[48]);
                        } else {
                            *(uint32_u *)&local_78[48] = *(uint32_u *)sub_1409672d0(v44);
                            *(uint32_u *)&local_78[36] = *(uint32_u *)sub_1403744e0(v44);
                            v50 = sub_141419560(v44);
                            v51 = v42->f0x58_32;
                            v52 = v42->f0x64_32;
                            *(uint64_u *)&local_78[24] = v50;
                            v53 = sub_142aab820(v51, v52);
                            v49 = sub_1427f78e0(*(uint64_u *)&local_78[40], (uint32_t)v53, *(uint64_u *)&local_78[24], *(uint32_u *)&local_78[36], *(uint32_u *)&local_78[48]);
                        }
                        sub_141419550(v44, (uint32_t)v49);
                        v54 = (uint32_t)v42->f0x68_8 << 4;
                        *(uint32_u *)&local_78[48] = v42->f0x44_32;
                        v55 = (void *)a1 + v54;
                        v56 = v55 + 8;
                        v57 = v55 + 12;
                        v58 = *(uint32_u *)v57;
                        if (v58 != *(uint32_u *)v56) {
                            v59 = v58;
                        } else {
                            *(ptr_u *)&local_78[40] = v56;
                            sub_1455350b0(v56, (v58 > 1 ? v58 >> 1 : 1) + v58);
                            v59 = *(uint32_u *)(*(uint64_u *)&local_78[40] + 4);
                        }
                        v60 = *(ptr_u *)(v55 + 16);
                        *(uint32_u *)v57 = v59 + 1;
                        *(uint32_u *)(v60 + ((uint64_t)(uint32_t)v59 << 2)) = *(uint32_u *)&local_78[48];
                        sub_142aab840(v44, 1);
                        sub_142aac920(a1);
                    }
                    sub_140361f70(v44);
                }
            }
        L_b30:
            if (v39 == v38) {
                v61 = v38;
                goto continue_b37;
            }
            v61 = v39 + 1;
            for (;;) {
                if (v61 >= v38) {
                    if (v61 == v38) {
                        v61 = v38;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v61 >> 4) * 1808 + (v61 & 0xf)))) break;
                v61 = v61 + 1;
            }
        continue_b37:
            v62 = (uint64_t)(v61 & 0xf) * 112 + ((uint64_t)(v61 >> 4) * 1808 + (uint64_t)v37);
            v42 = (struct s_145211fd0_32 *)(v62 + 16);
            v39 = v61;
        } while (v62 != (uint64_t)(a1->f0x58_32 & 0xfffffff) * 1808 + a1->f0x60_64);
    }
    return sub_140360250(a1);
}
