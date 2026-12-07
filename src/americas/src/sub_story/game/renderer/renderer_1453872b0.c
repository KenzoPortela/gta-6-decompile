#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d380.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453872b0(uint8_t a1, uint64_t a2, uint64_t a3)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    if ((int32_t)a2 > -1) {
        sub_145387590(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760), a1, a3); return;
    }
    sub_145387320((uint8_t)a3); return;
}

void sub_145387320(uint64_t a1)
{
    uint64_t v1, v6, v7, v9, v10, v12, v13;
    struct s_145387320_35 *v2;
    struct s_145387320_36 *v3;
    uint8_t v4, v5, v15;
    uint16_t v8, v14;
    uint32_t v11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_145387320_36 *)v2->f0x12748_64;
    if (v3 != NULL) {
        v4 = v3->f0xa_8;
        if ((v4 & 0xf) != 0) {
            if ((v4 & 1) != 0) {
                v5 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v5) {
                    v2->f0x1236c_8 = v5;
                    v6 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v5) {
                        v7 = v6 & 0xfffffffffff7ffff;
                    } else {
                        v7 = v6 | 0x80000;
                    }
                    v2->f0x12520_64 = v7;
                }
            }
            if ((v4 & 2) != 0) {
                v8 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v8) {
                    v2->f0x1236e_16 = v8;
                    v9 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v8) {
                        v10 = v9 & 0xffffffffffefffff;
                    } else {
                        v10 = v9 | 0x100000;
                    }
                    v2->f0x12520_64 = v10;
                }
            }
            if ((v4 & 8) != 0) {
                v11 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v11) {
                    v2->f0x12368_32 = v11;
                    v12 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v11) {
                        v13 = v12 & 0xfffffffffdffffff;
                    } else {
                        v13 = v12 | 0x2000000;
                    }
                    v2->f0x12520_64 = v13;
                }
            }
            if ((v4 & 4) != 0) {
                v14 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v14) {
                    v2->f0x12378_16 = v14;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v1 + 0x12743) = 0;
        if (v15 == 0) {
            sub_1455db994();
        }
    } else {
        v2->f0x12743_8 = 0;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = 0;
    if ((uint8_t)a1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)(*(uint64_u *)v1 + 0x12741) = 512;
    }
    return;
}

void sub_145387590(struct s_145387590_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_145387590_33 *v1;
    uint8_t v2, v3, v8, v9, v12, v13, v17, v18, v21, v23, v26, v28, v48, v49, v50;
    struct s_145387590_49 *v4;
    uint32_t v5, v55, v56;
    void *v6, *v22, *v24, *v27, *v37, *v39, *v40, *v41, *v42, *v43, *v44, *v46;
    uint64_t v7, v11, v14, v16, v19, v32, v33, v34, v36, v38, v45, v47, v51, v52;
    struct s_145387590_35 *v10, *v15;
    struct s_145387590_36 *v20, *v30, *v59;
    struct s_145387590_44 *v25;
    struct s_145387590_38 *v29;
    struct s_145387590_40 *v31, *v35;
    uint16_t v53, v54, v57, v58;
    struct s_145387590_42 *v60;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (a3 != 0) {
        if (v2 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            a2 = (uint32_t)a2;
            v3 = v4->f0x8_8;
        }
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12741) = 0;
    }
    v5 = (uint32_t)a2 + 8;
    if (v3 == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 4776;
        v8 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v9 = v8;
        v10 = *(ptr_u *)v7;
        v11 = (uint8_t)v5;
        v12 = *(uint8_t *)(v11 + ((uint64_t)v10->f0x12742_8 * 20 + a1->f0x0_64) + 8);
        if (v12 == 255) {
            if (v8 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)v7;
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v13 = 255;
            if (v10->f0x12741_8 == 1) {
                if (v9 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)v7;
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v13 = *(uint8_t *)(v11 + ((uint64_t)v10->f0x12740_8 * 20 + a1->f0x0_64) + 8);
            }
        } else {
            v13 = v12;
        }
    } else {
        v14 = (uint8_t)v5;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v15 = *(ptr_u *)v7;
        v16 = (uint64_t)v15->f0x12742_8 * 20 + a1->f0x0_64;
        v17 = *(uint8_t *)(v14 + v16 + 8);
        if (v17 != 255) {
            v18 = v17;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
            *(uint8_t *)v19 = v18;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
            v20 = (struct s_145387590_36 *)a1->f0x0_64;
            goto L_b7;
        }
        v21 = 255;
        if (v15->f0x12741_8 == 0) {
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
            *(uint8_t *)v19 = v21;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
            v20 = (struct s_145387590_36 *)a1->f0x0_64;
            goto L_b7;
        }
        v9 = 1;
        v13 = *(uint8_t *)(v14 + ((uint64_t)v15->f0x12740_8 * 20 + a1->f0x0_64) + 8);
    }
    if (v9 != 0) {
        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v19 = v13;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
        v20 = (struct s_145387590_36 *)a1->f0x0_64;
    } else {
        sub_1455db994();
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v19 = *(uint64_u *)v22 + 4800;
        *(uint8_t *)v19 = v13;
        if (v23 != 0) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 1;
            v20 = (struct s_145387590_36 *)a1->f0x0_64;
        } else {
            sub_1455db994();
            v24 = (void *)*(uint64_t __seg_gs *)0x58;
            v25 = *(ptr_u *)(v24 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v24 + 4801) = 1;
            v20 = (struct s_145387590_36 *)a1->f0x0_64;
            if (v25->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
L_b7:
    v26 = *(uint8_t *)v19;
    if (v26 == 255) {
        sub_145387c70(a1, (uint8_t)v5, 1);
    } else if (*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)v26 << 2)) < 0x1000000) {
        sub_145387c70(a1, (uint8_t)v5, 1);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = (void *)*(uint64_t __seg_gs *)0x58;
            v28 = *(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(ptr_u *)(*(uint64_u *)v27 + 4640) = a1;
            if (v28 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
        }
        *(uint8_t *)(*(uint64_u *)v7 + 0x12743) = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v7;
        v30 = (struct s_145387590_36 *)a1->f0x0_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v30 = (struct s_145387590_36 *)a1->f0x0_64;
        v29 = *(ptr_u *)v7;
    }
    v31 = (struct s_145387590_40 *)v29->f0x12328_64;
    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
    v33 = *(uint8_t *)v32;
    v34 = (*(uint32_u *)(v30->f0xc68_64 + (v33 << 2)) >> 15) & 0x1ff;
    v35 = *(ptr_u *)(v30->f0xc78_64 + (v34 << 3));
    if (v31 != v35) {
        if (v31 == NULL) {
            v36 = 0x700001f0ff;
        } else {
            v37 = (void *)v31->f0x30_64;
            if (v37 == NULL) {
                v38 = 4113;
            } else {
                v39 = (void *)v35->f0x30_64;
                if (v39 == NULL) {
                    v38 = 4113;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                    v38 = 4113;
                } else if (v35->f0x50_8 != v31->f0x50_8) {
                    v38 = 4113;
                } else {
                    v38 = 0;
                }
            }
            v40 = (void *)v31->f0x38_64;
            if (v40 == NULL) {
                v38 = v38 | 0x2022;
            } else {
                v41 = (void *)v35->f0x38_64;
                if (v41 == NULL) {
                    v38 = v38 | 0x2022;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                    v38 = v38 | 0x2022;
                } else if (v35->f0x51_8 != v31->f0x51_8) {
                    v38 = v38 | 0x2022;
                }
            }
            v42 = (void *)v31->f0x40_64;
            if (v42 == NULL) {
                v38 = v38 | 0x4044;
            } else {
                v43 = (void *)v35->f0x40_64;
                if (v43 == NULL) {
                    v38 = v38 | 0x4044;
                } else if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                    v38 = v38 | 0x4044;
                } else if (v35->f0x52_8 != v31->f0x52_8) {
                    v38 = v38 | 0x4044;
                }
            }
            v44 = (void *)v31->f0x48_64;
            if (v44 == NULL) {
                v45 = v38 | 0x8088;
                v36 = v45 | 0x10000;
            } else {
                v46 = (void *)v35->f0x48_64;
                if (v46 == NULL) {
                    v38 = v38 | 0x8088;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                    v38 = v38 | 0x8088;
                } else if (v35->f0x53_8 != v31->f0x53_8) {
                    v38 = v38 | 0x8088;
                }
                v36 = v38 | 0x10000;
            }
        }
        v29->f0x12328_64 = (uint64_t)v35;
        v29->f0x12520_64 = v29->f0x12520_64 | v36;
    }
    v47 = v30->f0xc70_64 + v34 * 24;
    v29->f0x12748_64 = v47;
    v48 = *(uint8_t *)(v47 + 10);
    if ((v48 & 0xf) != 0) {
        if ((v48 & 1) != 0) {
            v49 = *(uint8_t *)(v47 + 6);
            v50 = v29->f0x1236c_8;
            if (v50 != v49) {
                v29->f0x1236c_8 = v49;
                v51 = v29->f0x12520_64;
                if (v29->f0x123ec_8 == v49) {
                    v52 = v51 & 0xfffffffffff7ffff;
                } else {
                    v52 = v51 | 0x80000;
                }
                v29->f0x12520_64 = v52;
            }
            v29->f0x12750_8 = v50;
        }
        if ((v48 & 2) != 0) {
            v53 = v29->f0x1236e_16;
            v54 = *(uint8_t *)(v47 + 7) + ((uint64_t)((uint32_t)v48 & 0x40) << 2);
            if (v53 != v54) {
                v29->f0x1236e_16 = v54;
                v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v54) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
            }
            v29->f0x12752_16 = v53;
        }
        if ((v48 & 8) != 0) {
            v55 = *(uint8_t *)(v47 + 9);
            v56 = v29->f0x12368_32;
            if (v56 != v55) {
                v29->f0x12368_32 = v55;
                v29->f0x12520_64 = ((uint32_t)(v29->f0x123e8_32 != v55) << 25) | (v29->f0x12520_64 & 0xfffffffffdffffff);
            }
            v29->f0x12758_32 = v56;
        }
        if ((v48 & 4) != 0) {
            v57 = v29->f0x12378_16;
            v58 = *(uint8_t *)(v47 + 8) + ((uint64_t)((uint32_t)v48 & 0xffffff80) << 1);
            if (v57 != v58) {
                v29->f0x12378_16 = v58;
                v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
            }
            v29->f0x12754_16 = v57;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = *(uint8_t *)v32;
    }
    v59 = (struct s_145387590_36 *)a1->f0x0_64;
    v60 = (struct s_145387590_42 *)v59->f0x0_64;
    sub_144da8bc0(a1, v29, *(uint16_u *)(v60->f0x58_64 + ((uint64_t)((*(uint32_u *)(v59->f0xc68_64 + (v33 << 2)) >> 15) & 0x1ff) << 1)) + v60->f0x60_64); return;
}
