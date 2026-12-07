#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/control/control_140a10550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3b40.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7270.h"

int32_t class_1463008d0::vf1()
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v47, v48, v55, v60, v66,
        v69, v72, v74;
    struct s_141d206f0_32 *v4;
    uint8_t v5, v6, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v51, v53, v57, v61,
        v64, v67, v70, v73;
    void *v7, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v49, *v54,
        *v59, *v62, *v65, *v68, *v71;
    struct s_141d206f0_33 *v50;
    bool v52, v58;
    struct s_141d206f0_34 *v56;
    struct s_141d206f0_35 *v63;
    uint8_t local_1bc[48];
    uint8_t local_18c[340];

    sub_145aad6c0(((struct s_141fb57a0_0 *)(((char *)((void *)this)) + 8)), 450);
    v1 = this->f0x48_32;
    v2 = (uint32_t)sub_144d9f3c0(42) >> 3;
    this->f0x50_64 = ((uint64_t)(sub_140ad0ad0(v1, v2, 1, 0, 264, 0, 255, 42, 0)));
    this->f0x4c_32 = 0;
    sub_145aad6c0(((struct s_141fb57a0_0 *)(((char *)((void *)this)) + 0x2d40)), 16);
    this->f0x2d88_64 = ((uint64_t)(sub_140ad0ad0(this->f0x2d80_32, v2, 1, 0, 264, 0, 255, 42, 0)));
    this->f0x2d84_32 = 0;
    memset(local_18c, 0, 336);
    *(v256_u *)local_1bc = *(v256_t *)&g_1461642c0;
    *(uint32_u *)&local_18c[336] = 4;
    *(uint64_u *)&local_1bc[32] = 0x10000000003;
    *(uint64_u *)&local_1bc[40] = 0x200000040;
    sub_141d20de0(((struct s_140ee3bf0_0 *)(((char *)((void *)this)) + 0x2ec8)), ((struct s_141d20de0_1 *)(local_1bc)));
    v3 = ((uint64_t)(sub_141adcc20(((void *)("water_micro_geom")), 0)));
    *(uint64_u *)&g_147b9a428 = v3;
    v4 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v3));
    v5 = v4->f0x4_8;
    if (v5 == 0) {
        *(uint8_t *)&g_147b9a440 = 0;
        *(uint8_t *)&g_147b9a441 = 0;
        *(uint8_t *)&g_147b9a442 = 0;
        *(uint8_t *)&g_147b9a443 = 0;
        *(uint8_t *)&g_147b9a444 = 0;
        *(uint8_t *)&g_147b9a445 = 0;
        *(uint8_t *)&g_147b9a446 = 0;
        *(uint8_t *)&g_147b9a449 = 0;
        *(uint8_t *)&g_147b9a44a = 0;
        *(uint8_t *)&g_147b9a44b = 0;
        *(uint8_t *)&g_147b9a44c = 0;
        *(uint8_t *)&g_147b9a44d = 0;
        *(uint8_t *)&g_147b9a44e = 0;
        v6 = 0;
    } else {
        v7 = (void *)(v4->f0x50_64 + 12);
        v8 = v7;
        v9 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v8)) - 8) == 0xcd8ac85 && *(uint8_t *)v8 == 3) {
                v10 = (uint8_t)v9 + 1;
                break;
            }
            v9 = v9 + 1;
            if (v5 == v9) {
                v10 = 0;
                break;
            }
            v8 = ((char *)(v8)) + 16;
        }
        *(uint8_t *)&g_147b9a440 = v10;
        v11 = v7;
        v12 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v11)) - 8) == 0x6f77cdf9 && *(uint8_t *)v11 == 3) {
                v13 = (uint8_t)v12 + 1;
                break;
            }
            v12 = v12 + 1;
            if (v5 == v12) {
                v13 = 0;
                break;
            }
            v11 = ((char *)(v11)) + 16;
        }
        *(uint8_t *)&g_147b9a441 = v13;
        v14 = v7;
        v15 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v14)) - 8) == 0x73fce76c && *(uint8_t *)v14 == 3) {
                v16 = (uint8_t)v15 + 1;
                break;
            }
            v15 = v15 + 1;
            if (v5 == v15) {
                v16 = 0;
                break;
            }
            v14 = ((char *)(v14)) + 16;
        }
        *(uint8_t *)&g_147b9a442 = v16;
        v17 = v7;
        v18 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v17)) - 8) == 0x19619f6b && *(uint8_t *)v17 == 3) {
                v19 = (uint8_t)v18 + 1;
                break;
            }
            v18 = v18 + 1;
            if (v5 == v18) {
                v19 = 0;
                break;
            }
            v17 = ((char *)(v17)) + 16;
        }
        *(uint8_t *)&g_147b9a443 = v19;
        v20 = v7;
        v21 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v20)) - 8) == 0x7c18fbf4 && *(uint8_t *)v20 == 3) {
                v22 = (uint8_t)v21 + 1;
                break;
            }
            v21 = v21 + 1;
            if (v5 == v21) {
                v22 = 0;
                break;
            }
            v20 = ((char *)(v20)) + 16;
        }
        *(uint8_t *)&g_147b9a444 = v22;
        v23 = v7;
        v24 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v23)) - 8) == 0xa7ff1bef && *(uint8_t *)v23 == 3) {
                v25 = (uint8_t)v24 + 1;
                break;
            }
            v24 = v24 + 1;
            if (v5 == v24) {
                v25 = 0;
                break;
            }
            v23 = ((char *)(v23)) + 16;
        }
        *(uint8_t *)&g_147b9a445 = v25;
        v26 = v7;
        v27 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v26)) - 8) == 0x2596957 && *(uint8_t *)v26 == 3) {
                v28 = (uint8_t)v27 + 1;
                break;
            }
            v27 = v27 + 1;
            if (v5 == v27) {
                v28 = 0;
                break;
            }
            v26 = ((char *)(v26)) + 16;
        }
        *(uint8_t *)&g_147b9a446 = v28;
        v29 = v7;
        v30 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v29)) - 8) == 0x488b3078 && *(uint8_t *)v29 == 3) {
                v31 = (uint8_t)v30 + 1;
                break;
            }
            v30 = v30 + 1;
            if (v5 == v30) {
                v31 = 0;
                break;
            }
            v29 = ((char *)(v29)) + 16;
        }
        *(uint8_t *)&g_147b9a449 = v31;
        v32 = v7;
        v33 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v32)) - 8) == 0x37fea42e && *(uint8_t *)v32 == 3) {
                v34 = (uint8_t)v33 + 1;
                break;
            }
            v33 = v33 + 1;
            if (v5 == v33) {
                v34 = 0;
                break;
            }
            v32 = ((char *)(v32)) + 16;
        }
        *(uint8_t *)&g_147b9a44a = v34;
        v35 = v7;
        v36 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v35)) - 8) == 0x1ff24bad && *(uint8_t *)v35 == 3) {
                v37 = (uint8_t)v36 + 1;
                break;
            }
            v36 = v36 + 1;
            if (v5 == v36) {
                v37 = 0;
                break;
            }
            v35 = ((char *)(v35)) + 16;
        }
        *(uint8_t *)&g_147b9a44b = v37;
        v38 = v7;
        v39 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v38)) - 8) == 0xba26ab7a && *(uint8_t *)v38 == 3) {
                v40 = (uint8_t)v39 + 1;
                break;
            }
            v39 = v39 + 1;
            if (v5 == v39) {
                v40 = 0;
                break;
            }
            v38 = ((char *)(v38)) + 16;
        }
        *(uint8_t *)&g_147b9a44c = v40;
        v41 = v7;
        v42 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v41)) - 8) == 0xbb3a8694 && *(uint8_t *)v41 == 3) {
                v43 = (uint8_t)v42 + 1;
                break;
            }
            v42 = v42 + 1;
            if (v5 == v42) {
                v43 = 0;
                break;
            }
            v41 = ((char *)(v41)) + 16;
        }
        *(uint8_t *)&g_147b9a44d = v43;
        v44 = v7;
        v45 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v44)) - 8) == 0xff746078 && *(uint8_t *)v44 == 3) {
                v46 = (uint8_t)v45 + 1;
                break;
            }
            v45 = v45 + 1;
            if (v5 == v45) {
                v46 = 0;
                break;
            }
            v44 = ((char *)(v44)) + 16;
        }
        *(uint8_t *)&g_147b9a44e = v46;
        v47 = 0;
        do {
            if (*(uint32_u *)(((char *)(v7)) - 8) == 0x83c0c9e3 && *(uint8_t *)v7 == 3) {
                v6 = (uint8_t)v47 + 1;
                goto L_b85;
            }
            v47 = v47 + 1;
            v7 = ((char *)(v7)) + 16;
        } while (v5 != v47);
        v6 = 0;
    }
L_b85:
    *(uint8_t *)&g_147b9a44f = v6;
    *(uint64_u *)&g_147b9a430 = ((uint64_u)(sub_141adcc20(((void *)("water_pool")), 0)));
    v48 = ((uint64_t)(sub_141adcc20(((void *)("water_bucket")), 0)));
    v49 = *(ptr_u *)&g_147b9a430;
    *(uint64_u *)&g_147b9a438 = v48;
    v50 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v49));
    v51 = v50->f0x4_8;
    v52 = v51 == 0;
    if (v52) {
        v53 = 0;
    } else {
        v54 = (void *)(v50->f0x50_64 + 12);
        v55 = 0;
        do {
            if (*(uint32_u *)(((char *)(v54)) - 8) == 0x2596957 && *(uint8_t *)v54 == 3) {
                v53 = (uint8_t)v55 + 1;
                goto L_b92;
            }
            v55 = v55 + 1;
            v54 = ((char *)(v54)) + 16;
        } while (v51 != v55);
        v53 = 0;
    }
L_b92:
    *(uint8_t *)&g_147b9a447 = v53;
    v56 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v48));
    v57 = v56->f0x4_8;
    v58 = v57 == 0;
    if (!v58) {
        v59 = (void *)(v56->f0x50_64 + 12);
        v60 = 0;
        do {
            if (*(uint32_u *)(((char *)(v59)) - 8) == 0x2596957 && *(uint8_t *)v59 == 3) {
                v61 = (uint8_t)v60 + 1;
                goto L_b98;
            }
            v60 = v60 + 1;
            v59 = ((char *)(v59)) + 16;
        } while (v57 != v60);
    }
    v61 = 0;
L_b98:
    *(uint8_t *)&g_147b9a448 = v61;
    v62 = *(ptr_u *)&g_147b9a428;
    v63 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v62));
    v64 = v63->f0x4_8;
    if (v64 != 0) {
        v65 = (void *)(v63->f0x50_64 + 12);
        v66 = 0;
        do {
            if (*(uint32_u *)(((char *)(v65)) - 8) == 0x86f5b65f && *(uint8_t *)v65 == 3) {
                v67 = (uint8_t)v66 + 1;
                goto L_b104;
            }
            v66 = v66 + 1;
            v65 = ((char *)(v65)) + 16;
        } while (v64 != v66);
    }
    v67 = 0;
L_b104:
    *(uint8_t *)&g_147b9a450 = v67;
    if (!v52) {
        v68 = (void *)(v50->f0x50_64 + 12);
        v69 = 0;
        do {
            if (*(uint32_u *)(((char *)(v68)) - 8) == 0x86f5b65f && *(uint8_t *)v68 == 3) {
                v70 = (uint8_t)v69 + 1;
                goto L_b111;
            }
            v69 = v69 + 1;
            v68 = ((char *)(v68)) + 16;
        } while (v51 != v69);
    }
    v70 = 0;
L_b111:
    *(uint8_t *)&g_147b9a452 = v70;
    if (!v58) {
        v71 = (void *)(v56->f0x50_64 + 12);
        v72 = 0;
        do {
            if (*(uint32_u *)(((char *)(v71)) - 8) == 0x86f5b65f && *(uint8_t *)v71 == 3) {
                v73 = (uint8_t)v72 + 1;
                goto L_b118;
            }
            v72 = v72 + 1;
            v71 = ((char *)(v71)) + 16;
        } while (v57 != v72);
    }
    v73 = 0;
L_b118:
    *(uint8_t *)&g_147b9a451 = v73;
    sub_141d20ea0(((struct s_1400ea780_0 *)(((char *)((void *)this)) + 0x3230)), v62);
    v74 = sub_1408e8930(0x93f24b0e, 0);
    *(uint16_u *)&g_147b9a454 = v74;
    return v74;
}

void sub_141d20d40(struct s_1415e6800_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_141d20d40_33 *v1;
    uint64_t v2;

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(a1, a2, a3, a4, 1, a5, a6 | 8, 45, 0)   != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        __trap("bp");
    }
    return;
}

void sub_141d20de0(struct s_141d20de0_0 *a1, struct s_141d20de0_1 *a2)
{
    uint32_t v1, v2;
    struct s_141d20de0_1 *v3;
    uint64_t v4, v5, v6;
    uint8_t local_50[12];

    a1->f0x8_64 = 0x6441000000;
    v1 = a2->f0x180_32;
    if (v1 > a1->f0x1a_16) {
        sub_145cd7270(((struct s_145cd7270_0 *)(((char *)((void *)a1)) + 16)), v1, a1->f0x18_16);
        v2 = a2->f0x180_32;
    } else {
        v2 = v1;
    }
    a1->f0x18_16 = v1;
    if (v2 != 0) {
        v3 = a2;
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x10_64;
            *(uint32_u *)&local_50[8] = v3->f0x8_32;
            *(uint64_u *)local_50 = v3->f0x0_64;
            sub_142922bd0(((struct s_141fb6280_0 *)(v6 + v4)), ((struct s_14001b020_1 *)(local_50)));
            v5 = v5 + 1;
            v3 = ((struct s_141d20de0_1 *)(((char *)((void *)v3)) + 12));
            v4 = v4 + 128;
        } while (v5 < a2->f0x180_32);
    }
    a1->f0x220_32 = 0;
    return;
}

void sub_141d20ea0(struct s_141d20ea0_0 *a1, void *a2)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v3, v4, v5, v10, v13, v16, v19, v22, v25, v27, v29, v34, v37, v40, v43, v46, v49, v51,
        v57, v60, v63, v66, v69, v72, v74;
    struct s_141d20ea0_32 *v6;
    uint8_t v7, v11, v14, v17, v20, v23, v26, v28, v31, v35, v38, v41, v44, v47, v50, v52, v54, v58, v61,
        v64, v67, v70, v73, v75;
    void *v8, *v9, *v12, *v15, *v18, *v21, *v24, *v32, *v33, *v36, *v39, *v42, *v45, *v48, *v55, *v56,
        *v59, *v62, *v65, *v68, *v71;
    struct s_141d20ea0_33 *v30;
    struct s_141d20ea0_34 *v53;
    struct s_1415e6800_0 *v76;
    uint8_t local_78[70];
    uint8_t local_32[26];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_78[48] = 0xe6f8e6eef3e7e9f4;
    *(uint64_u *)&local_78[56] = 0xe1f7f5f1e7fda2b6;
    *(uint64_u *)&local_78[61] = 0x98a5e0bae7e1f7f5;
    *(uint8_t *)&local_78[69] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v3 + 70) = (uint8_t)(v2 - 124) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_78[69] == 1) {
        v4 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_78 + v4 + 91) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    v5 = ((uint64_t)(sub_141adcc20(((void *)("water_pool")), 0)));
    if (v5 != 0) {
        v6 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v5));
        v7 = v6->f0x4_8;
        if (v7 == 0) {
            *(uint16_u *)&g_147b9a414 = 0;
            *(uint32_u *)&g_147b9a410 = 0;
        } else {
            v8 = (void *)(v6->f0x50_64 + 12);
            v9 = v8;
            v10 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v9)) - 8) == 0x7c9d1a97 && *(uint8_t *)v9 == 3) {
                    v11 = (uint8_t)v10 + 1;
                    break;
                }
                v10 = v10 + 1;
                if (v7 == v10) {
                    v11 = 0;
                    break;
                }
                v9 = ((char *)(v9)) + 16;
            }
            *(uint8_t *)&g_147b9a410 = v11;
            v12 = v8;
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v12)) - 8) == 0x2c64469d && *(uint8_t *)v12 == 3) {
                    v14 = (uint8_t)v13 + 1;
                    break;
                }
                v13 = v13 + 1;
                if (v7 == v13) {
                    v14 = 0;
                    break;
                }
                v12 = ((char *)(v12)) + 16;
            }
            *(uint8_t *)&g_147b9a411 = v14;
            v15 = v8;
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v15)) - 8) == 0x701c8911 && *(uint8_t *)v15 == 3) {
                    v17 = (uint8_t)v16 + 1;
                    break;
                }
                v16 = v16 + 1;
                if (v7 == v16) {
                    v17 = 0;
                    break;
                }
                v15 = ((char *)(v15)) + 16;
            }
            *(uint8_t *)&g_147b9a412 = v17;
            v18 = v8;
            v19 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v18)) - 8) == 0xd713b057 && *(uint8_t *)v18 == 3) {
                    v20 = (uint8_t)v19 + 1;
                    break;
                }
                v19 = v19 + 1;
                if (v7 == v19) {
                    v20 = 0;
                    break;
                }
                v18 = ((char *)(v18)) + 16;
            }
            *(uint8_t *)&g_147b9a413 = v20;
            v21 = v8;
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v21)) - 8) == 0xe0d6e821 && *(uint8_t *)v21 == 3) {
                    v23 = (uint8_t)v22 + 1;
                    break;
                }
                v22 = v22 + 1;
                if (v7 == v22) {
                    v23 = 0;
                    break;
                }
                v21 = ((char *)(v21)) + 16;
            }
            *(uint8_t *)&g_147b9a414 = v23;
            v24 = v8;
            v25 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v24)) - 8) == 0xe282b5fe && *(uint8_t *)v24 == 3) {
                    v26 = (uint8_t)v25 + 1;
                    break;
                }
                v25 = v25 + 1;
                if (v7 == v25) {
                    v26 = 0;
                    break;
                }
                v24 = ((char *)(v24)) + 16;
            }
            *(uint8_t *)&g_147b9a415 = v26;
            v27 = 0;
            do {
                if (*(uint32_u *)(((char *)(v8)) - 8) == 0x807c1fad && *(uint8_t *)v8 == 3) {
                    v28 = (uint8_t)v27 + 1;
                    goto L_b49;
                }
                v27 = v27 + 1;
                v8 = ((char *)(v8)) + 16;
            } while (v7 != v27);
        }
        v28 = 0;
    L_b49:
        *(uint8_t *)&g_147b9a416 = v28;
    }
    v29 = ((uint64_t)(sub_141adcc20(((void *)("water_bucket")), 0)));
    if (v29 != 0) {
        v30 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v29));
        v31 = v30->f0x4_8;
        if (v31 == 0) {
            *(uint16_u *)&g_147b9a41b = 0;
            *(uint32_u *)&g_147b9a417 = 0;
        } else {
            v32 = (void *)(v30->f0x50_64 + 12);
            v33 = v32;
            v34 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v33)) - 8) == 0x7c9d1a97 && *(uint8_t *)v33 == 3) {
                    v35 = (uint8_t)v34 + 1;
                    break;
                }
                v34 = v34 + 1;
                if (v31 == v34) {
                    v35 = 0;
                    break;
                }
                v33 = ((char *)(v33)) + 16;
            }
            *(uint8_t *)&g_147b9a417 = v35;
            v36 = v32;
            v37 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v36)) - 8) == 0x2c64469d && *(uint8_t *)v36 == 3) {
                    v38 = (uint8_t)v37 + 1;
                    break;
                }
                v37 = v37 + 1;
                if (v31 == v37) {
                    v38 = 0;
                    break;
                }
                v36 = ((char *)(v36)) + 16;
            }
            *(uint8_t *)&g_147b9a418 = v38;
            v39 = v32;
            v40 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v39)) - 8) == 0x701c8911 && *(uint8_t *)v39 == 3) {
                    v41 = (uint8_t)v40 + 1;
                    break;
                }
                v40 = v40 + 1;
                if (v31 == v40) {
                    v41 = 0;
                    break;
                }
                v39 = ((char *)(v39)) + 16;
            }
            *(uint8_t *)&g_147b9a419 = v41;
            v42 = v32;
            v43 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v42)) - 8) == 0xd713b057 && *(uint8_t *)v42 == 3) {
                    v44 = (uint8_t)v43 + 1;
                    break;
                }
                v43 = v43 + 1;
                if (v31 == v43) {
                    v44 = 0;
                    break;
                }
                v42 = ((char *)(v42)) + 16;
            }
            *(uint8_t *)&g_147b9a41a = v44;
            v45 = v32;
            v46 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v45)) - 8) == 0xe0d6e821 && *(uint8_t *)v45 == 3) {
                    v47 = (uint8_t)v46 + 1;
                    break;
                }
                v46 = v46 + 1;
                if (v31 == v46) {
                    v47 = 0;
                    break;
                }
                v45 = ((char *)(v45)) + 16;
            }
            *(uint8_t *)&g_147b9a41b = v47;
            v48 = v32;
            v49 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v48)) - 8) == 0xe282b5fe && *(uint8_t *)v48 == 3) {
                    v50 = (uint8_t)v49 + 1;
                    break;
                }
                v49 = v49 + 1;
                if (v31 == v49) {
                    v50 = 0;
                    break;
                }
                v48 = ((char *)(v48)) + 16;
            }
            *(uint8_t *)&g_147b9a41c = v50;
            v51 = 0;
            do {
                if (*(uint32_u *)(((char *)(v32)) - 8) == 0x807c1fad && *(uint8_t *)v32 == 3) {
                    v52 = (uint8_t)v51 + 1;
                    goto L_b94;
                }
                v51 = v51 + 1;
                v32 = ((char *)(v32)) + 16;
            } while (v31 != v51);
        }
        v52 = 0;
    L_b94:
        *(uint8_t *)&g_147b9a41d = v52;
    }
    if (a2 != NULL) {
        v53 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a2));
        v54 = v53->f0x4_8;
        if (v54 == 0) {
            *(uint16_u *)&g_147b9a422 = 0;
            *(uint32_u *)&g_147b9a41e = 0;
        } else {
            v55 = (void *)(v53->f0x50_64 + 12);
            v56 = v55;
            v57 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v56)) - 8) == 0x7c9d1a97 && *(uint8_t *)v56 == 3) {
                    v58 = (uint8_t)v57 + 1;
                    break;
                }
                v57 = v57 + 1;
                if (v54 == v57) {
                    v58 = 0;
                    break;
                }
                v56 = ((char *)(v56)) + 16;
            }
            *(uint8_t *)&g_147b9a41e = v58;
            v59 = v55;
            v60 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v59)) - 8) == 0x2c64469d && *(uint8_t *)v59 == 3) {
                    v61 = (uint8_t)v60 + 1;
                    break;
                }
                v60 = v60 + 1;
                if (v54 == v60) {
                    v61 = 0;
                    break;
                }
                v59 = ((char *)(v59)) + 16;
            }
            *(uint8_t *)&g_147b9a41f = v61;
            v62 = v55;
            v63 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v62)) - 8) == 0x701c8911 && *(uint8_t *)v62 == 3) {
                    v64 = (uint8_t)v63 + 1;
                    break;
                }
                v63 = v63 + 1;
                if (v54 == v63) {
                    v64 = 0;
                    break;
                }
                v62 = ((char *)(v62)) + 16;
            }
            *(uint8_t *)&g_147b9a420 = v64;
            v65 = v55;
            v66 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v65)) - 8) == 0xd713b057 && *(uint8_t *)v65 == 3) {
                    v67 = (uint8_t)v66 + 1;
                    break;
                }
                v66 = v66 + 1;
                if (v54 == v66) {
                    v67 = 0;
                    break;
                }
                v65 = ((char *)(v65)) + 16;
            }
            *(uint8_t *)&g_147b9a421 = v67;
            v68 = v55;
            v69 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v68)) - 8) == 0xe0d6e821 && *(uint8_t *)v68 == 3) {
                    v70 = (uint8_t)v69 + 1;
                    break;
                }
                v69 = v69 + 1;
                if (v54 == v69) {
                    v70 = 0;
                    break;
                }
                v68 = ((char *)(v68)) + 16;
            }
            *(uint8_t *)&g_147b9a422 = v70;
            v71 = v55;
            v72 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v71)) - 8) == 0xe282b5fe && *(uint8_t *)v71 == 3) {
                    v73 = (uint8_t)v72 + 1;
                    break;
                }
                v72 = v72 + 1;
                if (v54 == v72) {
                    v73 = 0;
                    break;
                }
                v71 = ((char *)(v71)) + 16;
            }
            *(uint8_t *)&g_147b9a423 = v73;
            v74 = 0;
            do {
                if (*(uint32_u *)(((char *)(v55)) - 8) == 0x807c1fad && *(uint8_t *)v55 == 3) {
                    v75 = (uint8_t)v74 + 1;
                    goto L_b139;
                }
                v74 = v74 + 1;
                v55 = ((char *)(v55)) + 16;
            } while (v54 != v74);
        }
        v75 = 0;
    L_b139:
        *(uint8_t *)&g_147b9a424 = v75;
    }
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v76 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v76 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v76)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v76);
    a1->f0x8_64 = (uint64_t)v76;
    sub_141d20d40(v76, 0, 64, 64, 0, 0);
    a1->f0x10_32 = 64;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x0_32 = 0xffffffff;
    a1->f0x64_16 = (uint16_t)sub_1408e8930(0x6d913787, 0);
    return;
}
