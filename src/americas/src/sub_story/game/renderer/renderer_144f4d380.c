#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/physics/physics_140055e50.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4dc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f4d380(struct s_144f4d380_0 *a1, uint64_t a2, struct s_144f4d380_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v5, v6, v7, v11, v12, v15, v20, v22, v24, v30, v47, v48, v49, v61, v64, v65;
    struct s_144f4d380_34 *v2;
    uint64_t v3, v4, v8, v9, v16, v27, v28, v31, v33, v35, v37, v44, v50, v51, v66, v67, v69, v70, v72,
        v73;
    struct s_144f4d380_38 *v10, *v25;
    struct s_144f4d380_48 *v13;
    void *v14, *v18, *v36, *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v60;
    struct s_144f4d380_39 *v17, *v29, *v58;
    struct s_144f4d380_51 *v19;
    struct s_144f4d380_49 *v21;
    uint32_t v23, v26, v54, v55, v71;
    struct s_144f4d380_42 *v32, *v34;
    struct s_144f4d380_43 *v46, *v63;
    uint16_t v52, v53, v56, v57, v68, v74;
    struct s_144f4d380_45 *v59;
    struct s_144f4d380_53 *v62;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)a4 << 3)) + 64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(v2->f0x8_64 >> 39) & 1;
    }
    v4 = v3 + a2;
    if ((int32_t)v4 > 7) {
        v5 = v4;
    } else {
        v5 = v4 + 8;
    }
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v8 = v5;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v10 = *(ptr_u *)v9;
    v11 = *(uint8_t *)(v8 + ((uint64_t)v10->f0x12742_8 * 20 + a1->f0x0_64) + 8);
    if (v11 == 255) {
        if (v7 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v9;
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        if (v10->f0x12741_8 != 1) {
            v12 = 255;
        } else {
            if (v7 == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = *(ptr_u *)v9;
                v7 = v13->f0x8_8;
            }
            v12 = *(uint8_t *)(v8 + ((uint64_t)v10->f0x12740_8 * 20 + a1->f0x0_64) + 8);
        }
    } else {
        v12 = v11;
    }
    if (v7 == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v16 = *(uint64_u *)v14 + 4800;
        *(uint8_t *)v16 = v12;
        if (v15 != 0) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = v1;
            v17 = (struct s_144f4d380_39 *)a1->f0x0_64;
        } else {
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v18 + 4801) = v1;
            v17 = (struct s_144f4d380_39 *)a1->f0x0_64;
            if (v19->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
        *(uint8_t *)v16 = v12;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = v1;
        v17 = (struct s_144f4d380_39 *)a1->f0x0_64;
    }
    v20 = *(uint8_t *)v16;
    if (v20 == 255) {
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v22 = v21->f0x8_8;
    } else {
        v23 = *(uint32_u *)(v17->f0xc68_64 + ((uint64_t)v20 << 2));
        v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v23 > 0xffffff) {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
            if (v24 != 0) {
                v22 = v24;
            } else {
                sub_1455db994();
                v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v25 = *(ptr_u *)v9;
            v26 = v23 >> 24;
            v25->f0x12743_8 = v5;
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
            v28 = 0;
            for (;;) {
                if (v22 == 0) {
                    sub_1455db994();
                    v29 = (struct s_144f4d380_39 *)a1->f0x0_64;
                    v25 = *(ptr_u *)v9;
                    v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    local_50 = (uint64_t)v25;
                    if (v30 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v29 = (struct s_144f4d380_39 *)a1->f0x0_64;
                }
                v31 = *(uint8_t *)v27;
                v32 = (struct s_144f4d380_42 *)v25->f0x12328_64;
                v33 = ((*(uint32_u *)(v29->f0xc68_64 + (v31 << 2)) >> 15) & 0x1ff) + v28;
                v34 = *(ptr_u *)(v29->f0xc78_64 + (v33 << 3));
                if (v32 != v34) {
                    if (v32 == NULL) {
                        v35 = 0x700001f0ff;
                    } else {
                        v36 = (void *)v32->f0x30_64;
                        local_48 = v27;
                        if (v36 == NULL) {
                            v37 = 4113;
                        } else {
                            v38 = (void *)v34->f0x30_64;
                            if (v38 == NULL) {
                                v37 = 4113;
                            } else if (*(uint64_u *)v36 != *(uint64_u *)v38) {
                                v37 = 4113;
                            } else if (v34->f0x50_8 != v32->f0x50_8) {
                                v37 = 4113;
                            } else {
                                v37 = 0;
                            }
                        }
                        v39 = (void *)v32->f0x38_64;
                        if (v39 == NULL) {
                            v37 = v37 | 0x2022;
                        } else {
                            v40 = (void *)v34->f0x38_64;
                            if (v40 == NULL) {
                                v37 = v37 | 0x2022;
                            } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                                v37 = v37 | 0x2022;
                            } else if (v34->f0x51_8 != v32->f0x51_8) {
                                v37 = v37 | 0x2022;
                            }
                        }
                        v41 = (void *)v32->f0x40_64;
                        if (v41 == NULL) {
                            v37 = v37 | 0x4044;
                        } else {
                            v42 = (void *)v34->f0x40_64;
                            if (v42 == NULL) {
                                v37 = v37 | 0x4044;
                            } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                                v37 = v37 | 0x4044;
                            } else if (v34->f0x52_8 != v32->f0x52_8) {
                                v37 = v37 | 0x4044;
                            }
                        }
                        v43 = (void *)v32->f0x48_64;
                        if (v43 == NULL) {
                            v44 = v37 | 0x8088;
                            v35 = v44 | 0x10000;
                        } else {
                            v45 = (void *)v34->f0x48_64;
                            if (v45 == NULL) {
                                v37 = v37 | 0x8088;
                            } else if (*(uint64_u *)v43 != *(uint64_u *)v45) {
                                v37 = v37 | 0x8088;
                            } else if (v34->f0x53_8 != v32->f0x53_8) {
                                v37 = v37 | 0x8088;
                            }
                            v35 = v37 | 0x10000;
                        }
                    }
                    v25->f0x12328_64 = (uint64_t)v34;
                    v25->f0x12520_64 = v25->f0x12520_64 | v35;
                }
                v46 = (struct s_144f4d380_43 *)(v29->f0xc70_64 + v33 * 24);
                v25->f0x12748_64 = (uint64_t)v46;
                v47 = v46->f0xa_8;
                if ((v47 & 0xf) != 0) {
                    if ((v47 & 1) != 0) {
                        v48 = *(uint8_t *)((void *)v46 + 6);
                        v49 = v25->f0x1236c_8;
                        if (v49 != v48) {
                            v25->f0x1236c_8 = v48;
                            v50 = v25->f0x12520_64;
                            if (v25->f0x123ec_8 == v48) {
                                v51 = v50 & 0xfffffffffff7ffff;
                            } else {
                                v51 = v50 | 0x80000;
                            }
                            v25->f0x12520_64 = v51;
                        }
                        v25->f0x12750_8 = v49;
                    }
                    if ((v47 & 2) != 0) {
                        v52 = v25->f0x1236e_16;
                        v53 = *(uint8_t *)((void *)v46 + 7) + ((uint64_t)((uint32_t)v47 & 0x40) << 2);
                        if (v52 != v53) {
                            v25->f0x1236e_16 = v53;
                            v25->f0x12520_64 = ((uint32_t)(v25->f0x123ee_16 != v53) << 20) | (v25->f0x12520_64 & 0xffffffffffefffff);
                        }
                        v25->f0x12752_16 = v52;
                    }
                    if ((v47 & 8) != 0) {
                        v54 = *(uint8_t *)((void *)v46 + 9);
                        v55 = v25->f0x12368_32;
                        if (v55 != v54) {
                            v25->f0x12368_32 = v54;
                            v25->f0x12520_64 = ((uint32_t)(v25->f0x123e8_32 != v54) << 25) | (v25->f0x12520_64 & 0xfffffffffdffffff);
                        }
                        v25->f0x12758_32 = v55;
                        if ((v47 & 4) == 0) goto L_b21;
                    } else if ((v47 & 4) == 0) goto L_b21;
                    v56 = v25->f0x12378_16;
                    v57 = *(uint8_t *)((void *)v46 + 8) + ((uint64_t)((uint32_t)v47 & 0xffffff80) << 1);
                    if (v56 != v57) {
                        v25->f0x12378_16 = v57;
                        v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
                        v25->f0x12754_16 = v56;
                    } else {
                        v25->f0x12754_16 = v56;
                    }
                }
            L_b21:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v31 = *(uint8_t *)v27;
                }
                v58 = (struct s_144f4d380_39 *)a1->f0x0_64;
                v59 = (struct s_144f4d380_45 *)v58->f0x0_64;
                v60 = (void *)(*(uint16_u *)(v59->f0x58_64 + ((((*(uint32_u *)(v58->f0xc68_64 + (v31 << 2)) >> 15) & 0x1ff) + v28) << 1)) + v59->f0x60_64);
                sub_144da8bc0(a1, v25, v60);
                sub_144f4dbc0(a3, a4);
                v61 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v61 == 0) {
                    sub_1455db994();
                    v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v62->f0x8_8;
                } else {
                    v22 = v61;
                }
                v25 = *(ptr_u *)v9;
                v63 = (struct s_144f4d380_43 *)v25->f0x12748_64;
                if (v63 != NULL) {
                    v64 = v63->f0xa_8;
                    if ((v64 & 0xf) != 0) {
                        if ((v64 & 1) != 0) {
                            v65 = v25->f0x12750_8;
                            if (v25->f0x1236c_8 != v65) {
                                v25->f0x1236c_8 = v65;
                                v66 = v25->f0x12520_64;
                                if (v25->f0x123ec_8 == v65) {
                                    v67 = v66 & 0xfffffffffff7ffff;
                                } else {
                                    v67 = v66 | 0x80000;
                                }
                                v25->f0x12520_64 = v67;
                            }
                        }
                        if ((v64 & 2) != 0) {
                            v68 = v25->f0x12752_16;
                            if (v25->f0x1236e_16 != v68) {
                                v25->f0x1236e_16 = v68;
                                v69 = v25->f0x12520_64;
                                if (v25->f0x123ee_16 == v68) {
                                    v70 = v69 & 0xffffffffffefffff;
                                } else {
                                    v70 = v69 | 0x100000;
                                }
                                v25->f0x12520_64 = v70;
                            }
                        }
                        if ((v64 & 8) != 0) {
                            v71 = v25->f0x12758_32;
                            if (v25->f0x12368_32 != v71) {
                                v25->f0x12368_32 = v71;
                                v72 = v25->f0x12520_64;
                                if (v25->f0x123e8_32 == v71) {
                                    v73 = v72 & 0xfffffffffdffffff;
                                } else {
                                    v73 = v72 | 0x2000000;
                                }
                                v25->f0x12520_64 = v73;
                            }
                        }
                        if ((v64 & 4) != 0) {
                            v74 = v25->f0x12754_16;
                            if (v25->f0x12378_16 != v74) {
                                v25->f0x12378_16 = v74;
                                v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
                            }
                        }
                    }
                }
                v28 = v28 + 1;
                v25->f0x12748_64 = 0;
                if (v26 == (uint32_t)v28) break;
            }
        } else {
            v22 = v24;
        }
    }
    if (v22 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v9 + 0x12743) = 0;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = 0;
    return;
}

void sub_144f4dbc0(struct s_144f4dbc0_0 *a1, uint32_t a2)
{
    if ((int8_t)a1->f0x31_8 <= -1 && *(uint64_u *)&g_149c4c1d0 != 0) {
        sub_144f4dc10(a2);
    }
    sub_144f4dc00(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3))); return;
}

uint64_t sub_144f4dc00(struct s_140055e50_0 *a1)
{
    return sub_140055e50(a1);
}
