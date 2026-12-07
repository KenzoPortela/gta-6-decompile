#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7e620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ee50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_144e7e620_16 *sub_144e7e620(struct s_144e7e620_0 *a1, int32_t a2, struct s_144e7ee50_0 *a3, uint32_t a4)
{
    uint8_t v1, v2, v3, v7, v8, v10, v15, v17, v19, v26, v43, v44, v45, v57, v60, v61;
    uint64_t v4, v5, v11, v22, v23, v27, v29, v31, v33, v40, v46, v47, v62, v63, v65, v66, v68, v69;
    struct s_144e7e620_35 *v6, *v20;
    void *v9, *v13, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v56;
    struct s_144e7e620_36 *v12, *v25, *v54;
    struct s_144e7e620_48 *v14;
    struct s_144e7e620_46 *v16;
    uint32_t v18, v21, v24, v50, v51, v67;
    struct s_144e7e620_39 *v28, *v30;
    struct s_144e7e620_40 *v42, *v59;
    uint16_t v48, v49, v52, v53, v64, v70;
    struct s_144e7e620_42 *v55;
    struct s_144e7e620_50 *v58;
    struct s_144e7e620_16 *v71;
    uint64_t local_48;

    if (a2 > 7) {
        v1 = a2;
    } else {
        v1 = a2 + 8;
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v4 = v1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    v7 = *(uint8_t *)(v4 + ((uint64_t)v6->f0x12742_8 * 20 + a1->f0x0_64) + 8);
    if (v7 == 255) {
        if (v3 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        if (v6->f0x12741_8 != 1) {
            v8 = 255;
        } else {
            if (v3 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v5;
                v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v8 = *(uint8_t *)(v4 + ((uint64_t)v6->f0x12740_8 * 20 + a1->f0x0_64) + 8);
        }
    } else {
        v8 = v7;
    }
    if (v3 == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v11 = *(uint64_u *)v9 + 4800;
        *(uint8_t *)v11 = v8;
        if (v10 != 0) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
            v12 = (struct s_144e7e620_36 *)a1->f0x0_64;
        } else {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v13 + 4801) = 1;
            v12 = (struct s_144e7e620_36 *)a1->f0x0_64;
            if (v14->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v11 = v8;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
        v12 = (struct s_144e7e620_36 *)a1->f0x0_64;
    }
    v15 = *(uint8_t *)v11;
    if (v15 == 255) {
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v17 = v16->f0x8_8;
    } else {
        v18 = *(uint32_u *)(v12->f0xc68_64 + ((uint64_t)v15 << 2));
        v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v18 > 0xffffff) {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
            if (v19 != 0) {
                v17 = v19;
            } else {
                sub_1455db994();
                v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v20 = *(ptr_u *)v5;
            v21 = v18 >> 24;
            v20->f0x12743_8 = v1;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
            v23 = 0;
            v24 = a4;
            for (;;) {
                if (v17 == 0) {
                    sub_1455db994();
                    v25 = (struct s_144e7e620_36 *)a1->f0x0_64;
                    v20 = *(ptr_u *)v5;
                    v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    local_48 = (uint64_t)v20;
                    if (v26 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v25 = (struct s_144e7e620_36 *)a1->f0x0_64;
                }
                v27 = *(uint8_t *)v22;
                v28 = (struct s_144e7e620_39 *)v20->f0x12328_64;
                v29 = ((*(uint32_u *)(v25->f0xc68_64 + (v27 << 2)) >> 15) & 0x1ff) + v23;
                v30 = *(ptr_u *)(v25->f0xc78_64 + (v29 << 3));
                if (v28 != v30) {
                    local_48 = (uint64_t)a3;
                    if (v28 == NULL) {
                        v31 = 0x700001f0ff;
                    } else {
                        v32 = (void *)v28->f0x30_64;
                        if (v32 == NULL) {
                            v33 = 4113;
                        } else {
                            v34 = (void *)v30->f0x30_64;
                            if (v34 == NULL) {
                                v33 = 4113;
                            } else if (*(uint64_u *)v32 != *(uint64_u *)v34) {
                                v33 = 4113;
                            } else if (v30->f0x50_8 != v28->f0x50_8) {
                                v33 = 4113;
                            } else {
                                v33 = 0;
                            }
                        }
                        v35 = (void *)v28->f0x38_64;
                        if (v35 == NULL) {
                            v33 = v33 | 0x2022;
                        } else {
                            v36 = (void *)v30->f0x38_64;
                            if (v36 == NULL) {
                                v33 = v33 | 0x2022;
                            } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                                v33 = v33 | 0x2022;
                            } else if (v30->f0x51_8 != v28->f0x51_8) {
                                v33 = v33 | 0x2022;
                            }
                        }
                        v37 = (void *)v28->f0x40_64;
                        if (v37 == NULL) {
                            v33 = v33 | 0x4044;
                        } else {
                            v38 = (void *)v30->f0x40_64;
                            if (v38 == NULL) {
                                v33 = v33 | 0x4044;
                            } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                                v33 = v33 | 0x4044;
                            } else if (v30->f0x52_8 != v28->f0x52_8) {
                                v33 = v33 | 0x4044;
                            }
                        }
                        v39 = (void *)v28->f0x48_64;
                        if (v39 == NULL) {
                            v40 = v33 | 0x8088;
                            v31 = v40 | 0x10000;
                            v24 = v24;
                        } else {
                            v41 = (void *)v30->f0x48_64;
                            if (v41 == NULL) {
                                v33 = v33 | 0x8088;
                            } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                                v33 = v33 | 0x8088;
                            } else if (v30->f0x53_8 != v28->f0x53_8) {
                                v33 = v33 | 0x8088;
                            }
                            v31 = v33 | 0x10000;
                            v24 = v24;
                        }
                    }
                    v20->f0x12328_64 = (uint64_t)v30;
                    v20->f0x12520_64 = v20->f0x12520_64 | v31;
                }
                v42 = (struct s_144e7e620_40 *)(v25->f0xc70_64 + v29 * 24);
                v20->f0x12748_64 = (uint64_t)v42;
                v43 = v42->f0xa_8;
                if ((v43 & 0xf) != 0) {
                    if ((v43 & 1) != 0) {
                        v44 = *(uint8_t *)((void *)v42 + 6);
                        v45 = v20->f0x1236c_8;
                        if (v45 != v44) {
                            v20->f0x1236c_8 = v44;
                            v46 = v20->f0x12520_64;
                            if (v20->f0x123ec_8 == v44) {
                                v47 = v46 & 0xfffffffffff7ffff;
                            } else {
                                v47 = v46 | 0x80000;
                            }
                            v20->f0x12520_64 = v47;
                        }
                        v20->f0x12750_8 = v45;
                    }
                    if ((v43 & 2) != 0) {
                        v48 = v20->f0x1236e_16;
                        v49 = *(uint8_t *)((void *)v42 + 7) + ((uint64_t)((uint32_t)v43 & 0x40) << 2);
                        if (v48 != v49) {
                            v20->f0x1236e_16 = v49;
                            v20->f0x12520_64 = ((uint32_t)(v20->f0x123ee_16 != v49) << 20) | (v20->f0x12520_64 & 0xffffffffffefffff);
                        }
                        v20->f0x12752_16 = v48;
                    }
                    if ((v43 & 8) != 0) {
                        v50 = *(uint8_t *)((void *)v42 + 9);
                        v51 = v20->f0x12368_32;
                        if (v51 != v50) {
                            v20->f0x12368_32 = v50;
                            v20->f0x12520_64 = ((uint32_t)(v20->f0x123e8_32 != v50) << 25) | (v20->f0x12520_64 & 0xfffffffffdffffff);
                        }
                        v20->f0x12758_32 = v51;
                        if ((v43 & 4) == 0) goto L_b19;
                    } else if ((v43 & 4) == 0) goto L_b19;
                    v52 = v20->f0x12378_16;
                    v53 = *(uint8_t *)((void *)v42 + 8) + ((uint64_t)((uint32_t)v43 & 0xffffff80) << 1);
                    if (v52 != v53) {
                        v20->f0x12378_16 = v53;
                        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
                        v20->f0x12754_16 = v52;
                    } else {
                        v20->f0x12754_16 = v52;
                    }
                }
            L_b19:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = *(uint8_t *)v22;
                    v24 = v24;
                }
                v54 = (struct s_144e7e620_36 *)a1->f0x0_64;
                v55 = (struct s_144e7e620_42 *)v54->f0x0_64;
                v56 = (void *)(*(uint16_u *)(v55->f0x58_64 + ((((*(uint32_u *)(v54->f0xc68_64 + (v27 << 2)) >> 15) & 0x1ff) + v23) << 1)) + v55->f0x60_64);
                sub_144da8bc0(a1, v20, v56);
                sub_144e7ee50(a3, v24);
                v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v57 == 0) {
                    sub_1455db994();
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v58->f0x8_8;
                } else {
                    v17 = v57;
                }
                v20 = *(ptr_u *)v5;
                v59 = (struct s_144e7e620_40 *)v20->f0x12748_64;
                if (v59 != NULL) {
                    v60 = v59->f0xa_8;
                    if ((v60 & 0xf) != 0) {
                        if ((v60 & 1) != 0) {
                            v61 = v20->f0x12750_8;
                            if (v20->f0x1236c_8 != v61) {
                                v20->f0x1236c_8 = v61;
                                v62 = v20->f0x12520_64;
                                if (v20->f0x123ec_8 == v61) {
                                    v63 = v62 & 0xfffffffffff7ffff;
                                } else {
                                    v63 = v62 | 0x80000;
                                }
                                v20->f0x12520_64 = v63;
                            }
                        }
                        if ((v60 & 2) != 0) {
                            v64 = v20->f0x12752_16;
                            if (v20->f0x1236e_16 != v64) {
                                v20->f0x1236e_16 = v64;
                                v65 = v20->f0x12520_64;
                                if (v20->f0x123ee_16 == v64) {
                                    v66 = v65 & 0xffffffffffefffff;
                                } else {
                                    v66 = v65 | 0x100000;
                                }
                                v20->f0x12520_64 = v66;
                            }
                        }
                        if ((v60 & 8) != 0) {
                            v67 = v20->f0x12758_32;
                            if (v20->f0x12368_32 != v67) {
                                v20->f0x12368_32 = v67;
                                v68 = v20->f0x12520_64;
                                if (v20->f0x123e8_32 == v67) {
                                    v69 = v68 & 0xfffffffffdffffff;
                                } else {
                                    v69 = v68 | 0x2000000;
                                }
                                v20->f0x12520_64 = v69;
                            }
                        }
                        if ((v60 & 4) != 0) {
                            v70 = v20->f0x12754_16;
                            if (v20->f0x12378_16 != v70) {
                                v20->f0x12378_16 = v70;
                                v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
                            }
                        }
                    }
                }
                v23 = v23 + 1;
                v20->f0x12748_64 = 0;
                if (v21 == (uint32_t)v23) break;
            }
        } else {
            v17 = v19;
        }
    }
    if (v17 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v5 + 0x12743) = 0;
    v71 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v71->f0x1220_64 = 0;
    return v71;
}
