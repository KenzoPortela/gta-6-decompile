#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbb000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa66f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b22710.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fbb000(uint32_t a1)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v13, v17, v18, v19, v20, v21, v27, v35, v39, v40, v43, v48,
        v53;
    uint32_t v2, v4, v11, v16, v22, v24, v25, v26, v29, v30, v32, v33, v34, v37, v38, v44, v45, v46, v47,
        v49, v50, v51, v52;
    void *v12, *v14, *v23, *v31, *v41, *v42;
    uint8_t v15;
    struct s_141fbb000_36 *v28;
    struct s_141fbb000_37 *v36;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint32_u *)&g_147bc4e24 != 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        v2 = 0;
        do {
            v3 = (uint64_t)v2 << 2;
            v4 = *(uint32_u *)(*(uint64_u *)&g_147bc4e28 + v3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)v4 > -1) {
                v5 = 0;
            } else {
                v6 = *(uint64_u *)v1 + ((v4 & 0xf) << 6);
                v5 = *(uint64_u *)(*(uint64_u *)(v6 + 5520) + ((v4 >> 4) & 0xffff) * *(uint32_u *)(v6 + 5532)) & 0xffffffffffffff;
            }
            v7 = *(uint64_u *)&g_14abce178;
            local_50 = v5;
            if (((v7 + 0x1fffff >= v5) & (v7 <= v5)) == 1) {
                v8 = *(uint64_u *)&g_14abce1e8;
                v9 = (uint64_t)&local_50 - v8;
                if (((v9 > 0xffffff) | ((uint64_t)&local_50 < v8)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                    v5 = local_50;
                }
            }
            if (*(uint32_u *)((v5 == 0 ? v5 : v5 + 8) + 12) == a1) {
                sub_141b22710(v3 + *(uint64_u *)&g_147bc4e28);
            } else {
                v2 = v2 + 1;
            }
        } while (v2 < *(uint32_u *)&g_147bc4e24);
    }
    if (*(uint32_u *)&g_147bc4e34 != 0) {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        v11 = 0;
        do {
            v12 = *(ptr_u *)&g_147bc4e38;
            v13 = (uint64_t)v11 * 24;
            v14 = v12 + v13;
            if (*(uint32_u *)(v14 + 12) != a1) {
                v15 = *(uint8_t *)(v14 + 20);
                v16 = *(uint32_u *)(v14 + 16);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v16 > -1) {
                    v17 = 0;
                } else {
                    v18 = *(uint64_u *)v10 + ((v16 & 0xf) << 6);
                    v17 = *(uint64_u *)(*(uint64_u *)(v18 + 5520) + ((v16 >> 4) & 0xffff) * *(uint32_u *)(v18 + 5532)) & 0xffffffffffffff;
                }
                v19 = *(uint64_u *)&g_14abce178;
                local_48 = v17;
                if (((v19 + 0x1fffff >= v17) & (v19 <= v17)) == 1) {
                    v20 = *(uint64_u *)&g_14abce1e8;
                    v21 = (uint64_t)&local_48 - v20;
                    if (((v21 > 0xffffff) | ((uint64_t)&local_48 < v20)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                        v17 = local_48;
                    }
                }
                if (v15 == (uint8_t)(v17 != 0)) {
                    v11 = v11 + 1;
                    continue;
                }
                v12 = *(ptr_u *)&g_147bc4e38;
            }
            sub_1429d4d20(v12 + v13);
        } while (v11 < *(uint32_u *)&g_147bc4e34);
    }
    v22 = *(uint32_u *)&g_147bc4e40;
    v23 = *(ptr_u *)&g_147bc4e48;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf) * 24;
    if (v27 == (uint64_t)(v22 & 0xfffffff) * 400) {
        return;
    }
    v28 = v23 + (v27 + 16);
    v29 = v24;
    do {
        v30 = v28->f0x8_32;
        v31 = (void *)v28->f0x10_64;
        v32 = v30 << 4;
        if (v32 == 0) {
            v33 = 0;
        } else {
            v33 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) break;
                v34 = v33 + 1;
                if (v32 == v34) {
                    v33 = v32;
                    break;
                }
                v33 = v34;
            }
        }
        v35 = (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf) * 24;
        if (v35 != (uint64_t)(v30 & 0xfffffff) * 400) {
            v36 = v31 + (v35 + 16);
            v37 = v32;
            do {
                v38 = v36->f0xc_32;
                if (v38 != 0) {
                    v39 = 0;
                    v40 = v38;
                    for (;;) {
                        v41 = (void *)v36->f0x10_64;
                        v42 = v41 + (v39 << 2);
                        if (*(uint32_u *)v42 == a1) {
                            v40 = (uint32_t)v40 - 1;
                            if (v39 == v40) {
                                v43 = v39;
                            } else {
                                *(uint32_u *)v42 = *(uint32_u *)(v41 + (v40 << 2));
                                v40 = v36->f0xc_32 - 1;
                                v43 = v40;
                            }
                            v36->f0xc_32 = v40;
                            if (v39 >= v43) break;
                        } else {
                            v39 = v39 + 1;
                            if (v39 >= (uint32_t)v40) break;
                        }
                    }
                    if ((uint32_t)v40 != 0) {
                        if (v33 == v37) {
                            v37 = v33;
                            goto continue_b54;
                        }
                        for (;;) {
                            v44 = v33 + 1;
                            if (v44 >= v37) {
                                if (v44 == v37) break;
                                v33 = v44;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                                    v33 = v44;
                                    goto continue_b54;
                                }
                                v33 = v44;
                            }
                        }
                        v33 = v37;
                        goto continue_b54;
                    }
                }
                if (v33 != v37) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) break;
                        v45 = v33 + 1;
                        if (v37 == v45) {
                            v33 = v37;
                            break;
                        }
                        v33 = v45;
                    }
                }
                sub_1415a8780((void *)v28 + 8, v33);
                v31 = (void *)v28->f0x10_64;
                v46 = v28->f0x8_32 << 4;
                if (v33 == v46) {
                    v37 = v33;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) {
                            v37 = v46;
                            break;
                        }
                        v47 = v33 + 1;
                        if (v46 == v47) {
                            v37 = v46;
                            v33 = v37;
                            break;
                        }
                        v33 = v47;
                    }
                }
            continue_b54:
                v48 = (uint64_t)(v33 >> 4) * 400 + (uint64_t)v31 + (uint64_t)(v33 & 0xf) * 24;
                v36 = (struct s_141fbb000_37 *)(v48 + 16);
            } while (v48 != (uint64_t)(v28->f0x8_32 & 0xfffffff) * 400 + v28->f0x10_64);
        }
        if (v28->f0xc_32 == 0) {
            if (v25 != v29) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
                    v49 = v25 + 1;
                    if (v29 == v49) {
                        v25 = v29;
                        break;
                    }
                    v25 = v49;
                }
            }
            sub_1415a8a50(v25);
            v23 = *(ptr_u *)&g_147bc4e48;
            v50 = *(uint32_u *)&g_147bc4e40 << 4;
            if (v25 == v50) {
                v29 = v25;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                        v29 = v50;
                        break;
                    }
                    v51 = v25 + 1;
                    if (v50 == v51) {
                        v29 = v50;
                        v25 = v29;
                        break;
                    }
                    v25 = v51;
                }
            }
        } else if (v25 == v29) {
            v29 = v25;
        } else {
            for (;;) {
                v52 = v25 + 1;
                if (v52 >= v29) {
                    if (v52 != v29) {
                        v25 = v52;
                        continue;
                    }
                    v25 = v29;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) {
                    v25 = v52;
                    break;
                }
                v25 = v52;
            }
        }
        v53 = (uint64_t)(v25 >> 4) * 400 + (uint64_t)v23 + (uint64_t)(v25 & 0xf) * 24;
        v28 = (struct s_141fbb000_36 *)(v53 + 16);
    } while (v53 != (uint64_t)(*(uint32_u *)&g_147bc4e40 & 0xfffffff) * 400 + *(uint64_u *)&g_147bc4e48);
    return;
}
