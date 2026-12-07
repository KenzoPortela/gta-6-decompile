#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a0280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/audio/audio_1402951a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e321d0.h"
#include "americas/src/sub_story/game/system/system_144e34100.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144f18ae0.h"
#include "americas/src/sub_story/game/system/system_144f19160.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_1452a0280(struct s_1452a0280_0 *a1, struct s_1452a0280_1 *a2)
{
    struct s_144e6b160_1 *v1;
    struct s_1452a0280_33 *v2;
    struct s_1452a0280_34 *v3;
    uint64_t v4, v7, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v29, v31, v34,
        v36, v43, v45, v46, v50, v52, v53, v55, v57, v60, v63, v64;
    uint8_t v5, v8, v9, v28, v58;
    uint32_t v6, v59;
    struct s_1452a0280_35 *v10;
    void *v13, *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v47, *v62;
    struct s_1452a0280_37 *v20;
    struct s_1452a0280_38 *v26;
    struct s_1452a0280_39 *v30, *v33;
    struct s_1452a0280_40 *v32, *v51, *v56, *v61;
    struct s_145003f30_0 *v48;
    uint16_t v49, v54;
    uint8_t local_1f8[104];
    uint64_t local_190;
    uint8_t local_188[12];
    uint8_t local_178[8];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    v1 = (struct s_144e6b160_1 *)sub_144e40400(a2->f0x0_32);
    v2 = (struct s_1452a0280_33 *)sub_144ed1510(a2->f0x4_32);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = (struct s_1452a0280_34 *)v2->f0x90_64;
    v4 = v3->f0x180_64;
    v5 = v3->f0x413_8;
    v6 = (uint32_t)v4 & 0x38000000;
    if (popcnt32(v6) != 1) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v3->f0x188_64 + (popcnt64(((uint64_t)v6 - 1) & v4) << 3));
    }
    v8 = v5 & 2;
    v9 = v2->f0x384_8;
    if (v3->f0x411_8 != 0) {
        if ((v4 >> 28) & 1) {
            v10 = *(ptr_u *)(v3->f0x188_64 + ((uint64_t)popcnt32((uint32_t)v4 & 0xfffffff) << 3));
            if (v10 == NULL) {
                v11 = 4;
                v12 = 0;
                v13 = (void *)&g_149dd7fd0 + v11;
                v14 = 0;
            } else {
                v12 = v10->f0x54_32 == 1;
                v15 = v12 | 4;
                v13 = (void *)&g_149dd7fd0 + v15;
                v14 = 0;
            }
        } else {
            v16 = 4;
            v12 = 0;
            v13 = (void *)&g_149dd7fd0 + v16;
            v14 = 0;
        }
    } else {
        if (v8 == 0 && v9 == 0) {
            return;
        }
        v13 = (void *)&g_149dd7fd3;
        v12 = 0;
        v14 = 1;
    }
    *(ptr_u *)&local_1f8[72] = v2;
    v17 = *(uint8_t *)v13;
    *(uint64_u *)&local_1f8[80] = v12;
    *(uint64_u *)&local_1f8[88] = v17;
    sub_144e6c270(a1, v2, &g_149dd8016, &g_149dd8026);
    sub_144e6b160(a1, v1, v2, v7, &g_149dd802c, *(uint16_u *)&g_149dd8040, 0);
    v18 = v2->f0x380_32 == 0 ? (uint64_t)&g_149dd7e60 : (uint64_t)&g_149dd7e90;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (uint64_t)local_101 & 0xfffffffffffffff0;
    v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_1f8[64] = v20;
    local_190 = v20->f0x12b8_64;
    if (v19 != 0) {
        *(ptr_u *)v19 = &local_190;
        *(ptr_u *)(v19 + 8) = a1;
    }
    v21 = (uint64_t)local_169 & 0xfffffffffffffff0;
    *(ptr_u *)&local_101[65] = (void *)sub_143375bf0;
    *(ptr_u *)&local_101[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    if (v21 == 0) {
        v22 = (uint64_t)sub_143375bf0;
        v23 = (uint64_t)sub_140004380;
    } else {
        *(uint128_t *)v21 = *(uint128_t *)v19;
        v22 = *(uint64_u *)&local_101[65];
        v23 = *(uint64_u *)&local_101[81];
    }
    *(uint64_u *)&local_169[65] = v22;
    *(ptr_u *)&local_169[73] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_169[81] = v23;
    v24 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v24 != 0) {
        *(uint128_t *)v24 = *(uint128_t *)v21;
        v22 = *(uint64_u *)&local_169[65];
        v23 = *(uint64_u *)&local_169[81];
    }
    *(uint64_u *)&local_99[65] = v22;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_1f8[96] = v24;
    *(uint64_u *)&local_99[81] = v23;
    if (v23 != 0) {
        ((fn_t)v23)(v21, v23, v22, v24);
    }
    v25 = *(uint64_u *)&local_101[81];
    if (v25 != 0) {
        ((fn_t)v25)(v19);
    }
    v26 = *(ptr_u *)&g_149dd7f20;
    v27 = *(uint64_u *)&local_1f8[88];
    v28 = v8 >> 1;
    v29 = (uint64_t)*(uint8_t *)(v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + (v27 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    v30 = *(ptr_u *)(v26->f0xc60_64 + v29);
    v31 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v31 != (uint64_t)sub_145161cf0) {
        ((fn_t)v31)(a1, v30, 2319, v27);
        v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
    } else {
        v32 = (struct s_1452a0280_40 *)a1->f0x8_64;
        v33 = (struct s_1452a0280_39 *)v32->f0x10_64;
        if (v33 != v30) {
            if (v30 == NULL || v33 == NULL) {
                v34 = 0x700002f0ff;
            } else {
                v35 = (void *)v33->f0xe8_64;
                if (v35 == NULL) {
                    v36 = 4113;
                } else {
                    v37 = (void *)v30->f0xe8_64;
                    if (v37 == NULL) {
                        v36 = 4113;
                    } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                        v36 = 4113;
                    } else if (v30->f0x108_8 != v33->f0x108_8) {
                        v36 = 4113;
                    } else {
                        v36 = 0;
                    }
                }
                v38 = (void *)v33->f0xf0_64;
                if (v38 == NULL) {
                    v36 = v36 | 0x2022;
                } else {
                    v39 = (void *)v30->f0xf0_64;
                    if (v39 == NULL) {
                        v36 = v36 | 0x2022;
                    } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                        v36 = v36 | 0x2022;
                    } else if (v30->f0x109_8 != v33->f0x109_8) {
                        v36 = v36 | 0x2022;
                    }
                }
                v40 = (void *)v33->f0xf8_64;
                if (v40 == NULL) {
                    v36 = v36 | 0x4044;
                } else {
                    v41 = (void *)v30->f0xf8_64;
                    if (v41 == NULL) {
                        v36 = v36 | 0x4044;
                    } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                        v36 = v36 | 0x4044;
                    } else if (v30->f0x10a_8 != v33->f0x10a_8) {
                        v36 = v36 | 0x4044;
                    }
                }
                v42 = (void *)v33->f0x100_64;
                if (v42 == NULL) {
                    v43 = v36 | 0x8088;
                    v34 = v43 | 0x20000;
                } else {
                    v44 = (void *)v30->f0x100_64;
                    if (v44 == NULL) {
                        v36 = v36 | 0x8088;
                    } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                        v36 = v36 | 0x8088;
                    } else if (v30->f0x10b_8 != v33->f0x10b_8) {
                        v36 = v36 | 0x8088;
                    }
                    v34 = v36 | 0x20000;
                }
            }
            v32->f0x10_64 = (uint64_t)v30;
            v32->f0x20_64 = v32->f0x20_64 | v34;
        }
    }
    v45 = *(uint64_u *)&local_1f8[64];
    v46 = *(uint64_u *)&local_1f8[72];
    v47 = (void *)(v18 + 120);
    *(uint8_t *)&local_1f8[61] = 1;
    *(uint8_t *)&local_1f8[62] = v9;
    *(uint8_t *)&local_1f8[63] = v28;
    *(uint64_u *)&local_1f8[64] = v45 + 4792;
    *(uint64_u *)&local_1f8[72] = v46 + 640;
    do {
        if (*(uint8_t *)(local_1f8 + v14 + 61) != 1) goto continue_b52;
        if ((uint8_t)v14 != 1) {
            if ((uint8_t)v14 != 2) goto L_b58;
            v48 = (struct s_145003f30_0 *)sub_140b6aec0();
            v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
        } else {
            v48 = (struct s_145003f30_0 *)&g_149dd87e0;
        }
        sub_145003f30(v48, ((uint64_t)v30 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            sub_1452a0a00(*(uint64_u *)*(uint64_u *)&local_1f8[64], a1);
        } else {
            sub_1452a0a00(*(uint64_u *)*(uint64_u *)&local_1f8[64], a1);
        }
    L_b58:
        *(uint32_u *)local_178 = v14;
        *(uint32_u *)&local_178[4] = (uint32_t)sub_144f19160(v3->f0x370_64, v3->f0x378_16);
        v49 = *(uint16_u *)&g_149dd7ffe;
        v50 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v50 != (uint64_t)sub_144e321d0) {
            ((fn_t)v50)(a1, v49, local_178, 16);
        } else if (v49 != 0) {
            v51 = (struct s_1452a0280_40 *)a1->f0x8_64;
            v52 = (uint32_t)v49 >> 2;
            sub_144e6cda0(v51, v49, sub_144e6b930(v51, v49, local_178, 16));
            *(uint16_u *)((void *)v51 + (v52 << 1) + 0x70c0) = 0;
        }
        v53 = *(uint64_u *)(v47 + (v14 << 3));
        v54 = *(uint16_u *)&g_149dd7fe6;
        v55 = *(uint64_u *)(a1->f0x0_64 + 144);
        if (v55 != (uint64_t)sub_145161c50) {
            ((fn_t)v55)(a1, v54, v53);
            v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
        } else if (v54 == 0) {
            v30 = (struct s_1452a0280_39 *)(uint64_t)v54;
        } else {
            v56 = (struct s_1452a0280_40 *)a1->f0x8_64;
            v57 = (uint64_t)v56 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v57 != v53) {
                *(uint64_u *)v57 = v53;
                v58 = (uint8_t)v54 & 3;
                v56->f0x20_64 = v56->f0x20_64 | shl64(16, v58);
                v30 = (struct s_1452a0280_39 *)(((uint64_t)v54 & 0xffffffffffffff00) | v58);
            } else {
                v30 = (struct s_1452a0280_39 *)(uint64_t)v54;
            }
        }
        if (v2->f0x380_32 != 0) {
            if (*(uint32_u *)((void *)v2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) != 0xffff) {
                VCALL(a1, 45)(a1, *(uint64_u *)&g_149dd7f90, *(uint32_u *)(*(uint64_u *)&local_1f8[72] + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108) << 5);
                v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
            }
        } else {
            sub_144de5390(v2, local_188);
            v59 = *(uint8_t *)&local_1f8[80] != 0 ? 1 : (*(uint32_u *)&local_188[8] + 63) >> 6;
            if (v59 == 0) {
                v30 = (struct s_1452a0280_39 *)(uint64_t)v59;
                goto continue_b52;
            }
            v60 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v60 != (uint64_t)sub_1402951a0) {
                ((fn_t)v60)(a1, v59, 1, 1);
                v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
            } else {
                v61 = (struct s_1452a0280_40 *)a1->f0x8_64;
                v61->f0x121a4_8 = 1;
                sub_14013e340(v61, v59, 1, 1);
                if ((*(uint32_u *)v61->f0x12198_64 & 0xc000000) != 0) {
                    v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
                    goto continue_b52;
                }
                if ((uint8_t)sub_144f25d00(v61) == 0) {
                    v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
                    goto continue_b52;
                }
                v62 = (void *)v61->f0x12198_64;
                while ((*(uint32_u *)v62 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v62, 0, 1);
                }
                sub_1456a4940(v61, __noarg, __noarg);
                v30 = (struct s_1452a0280_39 *)__clobbered_rdx;
            }
        }
    continue_b52:
        v14 = v14 + 1;
    } while (v14 != 3);
    sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
    v63 = *(uint64_u *)&local_1f8[96];
    ((fn_t)*(uint64_u *)&local_99[65])(v63);
    v64 = *(uint64_u *)&local_99[81];
    if (v64 != 0) {
        ((fn_t)v64)(v63);
    }
    return;
}
