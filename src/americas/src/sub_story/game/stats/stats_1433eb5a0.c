#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1433eb5a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9380.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/stats/stats_143b77990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145344470.h"
#include "americas/src/sub_story/game/network/network_1455c7750.h"

void sub_1433eb5a0(struct s_1433eb5a0_0 *a1)
{
    uint64_t v1, v6, v7, v13, v17, v21, v33, v37, v43, v47, v54, v58;
    uint32_t v2, v3, v4, v9, v10, v12, v14, v16, v18, v20, v22, v23, v24, v25, v26, v30, v31, v32, v35,
        v36, v38, v39, v40, v42, v45, v46, v48, v49, v50, v51, v53, v56, v57, v59, v63;
    int32_t v5;
    struct s_1433eb5a0_32 *v8;
    void *v11, *v15, *v19, *v27, *v34, *v44, *v55, *v60, *v61, *v62;
    struct s_145344470_0 *v28;
    struct s_1433eb5a0_35 *v29;
    struct s_1433eb5a0_34 *v41;
    struct s_1433eb5a0_33 *v52;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_140ce9390();
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    v5 = (uint8_t)v1 != 0 ? (uint32_t)0x7fffffff : 250;
    v6 = __clobbered_r8;
    do {
        if (v3 >= v4) {
            return;
        }
        if (v5 < 1) {
            return;
        }
        v7 = (uint64_t)v3 << 3;
        v8 = *(ptr_u *)(a1->f0x8_64 + v7);
        v9 = v8->f0x68_32;
        if (v9 > 5) {
            v4 = a1->f0x4_32;
            continue;
        }
        switch ((uint64_t)v9) {
        case 0:
            v10 = v8->f0xc_32;
            if (v8->f0x38_32 < v10) {
                v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                v12 = v8->f0x3c_32;
                if (v12 == 0) {
                    v6 = v12;
                } else {
                    memcpy(v11, v8->f0x40_64, (uint64_t)v12 << 3);
                    v6 = __clobbered_r8;
                }
                v13 = v8->f0x40_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                    v6 = __clobbered_r8;
                }
                v8->f0x40_64 = (uint64_t)v11;
                v8->f0x38_32 = v10;
            }
            v14 = v8->f0x2c_32;
            if (v8->f0x58_32 < v14) {
                v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v16 = v8->f0x5c_32;
                if (v16 != 0) {
                    memcpy(v15, v8->f0x60_64, (uint64_t)v16 << 3);
                    v6 = __clobbered_r8;
                } else {
                    v6 = v16;
                }
                v17 = v8->f0x60_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                    v6 = __clobbered_r8;
                }
                v8->f0x60_64 = (uint64_t)v15;
                v8->f0x58_32 = v14;
            }
            v18 = v8->f0x1c_32;
            if (v8->f0x48_32 < v18) {
                v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v20 = v8->f0x4c_32;
                if (v20 != 0) {
                    memcpy(v19, v8->f0x50_64, (uint64_t)v20 << 3);
                    v6 = __clobbered_r8;
                } else {
                    v6 = v20;
                }
                v21 = v8->f0x50_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                    v6 = __clobbered_r8;
                }
                v8->f0x50_64 = (uint64_t)v19;
                v8->f0x48_32 = v18;
            }
            v8->f0x68_32 = 1;
            v22 = v8->f0x3c_32;
            v8->f0x74_32 = v22;
            v4 = a1->f0x4_32;
            continue;
        case 1:
            local_48 = v3;
            v23 = v8->f0xc_32;
            v24 = v8->f0x74_32;
            if (v24 >= v23) {
                v25 = v24;
            } else {
                v26 = v24;
                for (;;) {
                    v27 = (void *)(v8->f0x10_64 + (uint64_t)v26 * 80);
                    if (*(int8_t *)(v27 + 28) < 0) goto continue_b62;
                    if ((uint8_t)sub_1455c7750(*(uint32_u *)(v27 + 8)) != 0) goto continue_b62;
                    v28 = *(ptr_u *)&g_14ab5d000;
                    local_44 = 0;
                    v29 = (struct s_1433eb5a0_35 *)sub_1433e4730(v28, v27, 2, &local_44);
                    if (v29 == NULL) {
                        v30 = local_44;
                        v5 = v5 - 1;
                        v8->f0x70_32 = v30;
                        if (v30 != 47) {
                            if ((int32_t)v8->f0x6c_32 >= 2) {
                                *(uint8_t *)(*(uint64_u *)&g_14ab5d000 + 0x2958) = 1;
                            }
                            local_48 = local_48 + 1;
                            v25 = v8->f0x74_32;
                            v6 = __clobbered_r8;
                            break;
                        }
                        v6 = __clobbered_r8;
                    } else {
                        if ((uint8_t)sub_1452c6ee0(v29) != 0) {
                            v31 = 0xffffffe7;
                        } else {
                            v31 = (uint32_t)sub_141526800(v29) == 0 ? (uint32_t)0xfffffffb : 0xffffff9c;
                        }
                        v29->f0x74_32 = v8->f0x0_32;
                        v29->f0x70_8 = v29->f0x70_8 | 2;
                        v32 = v8->f0x3c_32;
                        if (v32 != v8->f0x38_32) {
                            v33 = v32;
                            v34 = (void *)v8->f0x40_64;
                            v6 = __clobbered_r8;
                        } else {
                            v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                            v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                            v36 = v8->f0x3c_32;
                            if (v36 == 0) {
                                v6 = v36;
                            } else {
                                memcpy(v34, v8->f0x40_64, (uint64_t)v36 << 3);
                                v6 = __clobbered_r8;
                            }
                            v37 = v8->f0x40_64;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                                v6 = __clobbered_r8;
                            }
                            v8->f0x40_64 = (uint64_t)v34;
                            v8->f0x38_32 = v35;
                            v33 = v8->f0x3c_32;
                        }
                        v8->f0x3c_32 = v33 + 1;
                        *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = v29;
                        v5 = v5 + v31;
                    }
                    v26 = v8->f0x74_32;
                continue_b62:
                    v38 = v26 + 1;
                    v8->f0x74_32 = v38;
                    if (v38 >= v23 || v5 <= 0) {
                        v25 = v38;
                        break;
                    }
                    v26 = v38;
                }
            }
            if (v25 >= v23) {
                v8->f0x68_32 = 2;
                v8->f0x74_32 = v8->f0x4c_32;
            }
            v3 = local_48;
            v4 = a1->f0x4_32;
            continue;
        case 2:
            v39 = v8->f0x1c_32;
            v40 = v8->f0x74_32;
            for (;;) {
                if (v40 >= v39) break;
                if (v5 < 2) {
                    v5 = 0;
                    break;
                }
                v5 = v5 - 1;
                v41 = (struct s_1433eb5a0_34 *)sub_1409d8500((uint64_t)v40 * 80 + v8->f0x20_64, __noarg, v6);
                if (v41 == NULL) {
                    v40 = v8->f0x74_32;
                    v3 = v3 + 1;
                    v6 = __clobbered_r8;
                    break;
                }
                v41->f0x65_8 = 1;
                v42 = v8->f0x4c_32;
                if (v42 != v8->f0x48_32) {
                    v43 = v42;
                    v44 = (void *)v8->f0x50_64;
                    v6 = __clobbered_r8;
                } else {
                    v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
                    v46 = v8->f0x4c_32;
                    if (v46 != 0) {
                        memcpy(v44, v8->f0x50_64, (uint64_t)v46 << 3);
                        v6 = __clobbered_r8;
                    } else {
                        v6 = v46;
                    }
                    v47 = v8->f0x50_64;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                        v6 = __clobbered_r8;
                    }
                    v8->f0x50_64 = (uint64_t)v44;
                    v8->f0x48_32 = v45;
                    v43 = v8->f0x4c_32;
                }
                v8->f0x4c_32 = v43 + 1;
                *(ptr_u *)(v44 + ((uint64_t)(uint32_t)v43 << 3)) = v41;
                v48 = v8->f0x74_32 + 1;
                v8->f0x74_32 = v48;
                v40 = v48;
            }
            if (v40 < v39) {
                v4 = a1->f0x4_32;
                continue;
            }
            v8->f0x68_32 = 3;
            v49 = v8->f0x5c_32;
            v8->f0x74_32 = v49;
            v4 = a1->f0x4_32;
            continue;
        case 3:
            v50 = v8->f0x2c_32;
            v51 = v8->f0x74_32;
            for (;;) {
                if (v51 >= v50) break;
                if (v5 < 2) {
                    v5 = 0;
                    break;
                }
                v5 = v5 - 1;
                v52 = (struct s_1433eb5a0_33 *)sub_14133d110((uint64_t)v51 * 56 + v8->f0x30_64, __noarg, v6);
                if (v52 == NULL) {
                    v51 = v8->f0x74_32;
                    v3 = v3 + 1;
                    v6 = __clobbered_r8;
                    break;
                }
                v52->f0x35_8 = 1;
                v53 = v8->f0x5c_32;
                if (v53 != v8->f0x58_32) {
                    v54 = v53;
                    v55 = (void *)v8->f0x60_64;
                    v6 = __clobbered_r8;
                } else {
                    v56 = (v53 < 2 ? 1 : v53 >> 1) + v53;
                    v55 = (void *)sub_144d9c140(8, (uint64_t)v56 << 3);
                    v57 = v8->f0x5c_32;
                    if (v57 != 0) {
                        memcpy(v55, v8->f0x60_64, (uint64_t)v57 << 3);
                        v6 = __clobbered_r8;
                    } else {
                        v6 = v57;
                    }
                    v58 = v8->f0x60_64;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                        v6 = __clobbered_r8;
                    }
                    v8->f0x60_64 = (uint64_t)v55;
                    v8->f0x58_32 = v56;
                    v54 = v8->f0x5c_32;
                }
                v8->f0x5c_32 = v54 + 1;
                *(ptr_u *)(v55 + ((uint64_t)(uint32_t)v54 << 3)) = v52;
                v59 = v8->f0x74_32 + 1;
                v8->f0x74_32 = v59;
                v51 = v59;
            }
            if (v51 >= v50) break;
            v4 = a1->f0x4_32;
            continue;
        case 4:
            break;
        case 5:
            sub_143b77ae0(v8->f0x0_32);
            v60 = (void *)a1->f0x8_64;
            v61 = v60 + v7;
            v62 = v61 + 8;
            memmove(v61, v62, v60 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v62);
            v63 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v63;
            v4 = v63;
            v6 = __clobbered_r8;
            continue;
        default:
            __unreachable();
        }
        v8->f0x74_32 = 0;
        v8->f0x68_32 = 5;
        v4 = a1->f0x4_32;
    } while (v4 != 0);
    return;
}
