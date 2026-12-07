#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6da0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/script/script_141073360.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"

void sub_1412b6da0(struct s_1412b6db0_1 *a1)
{
    sub_1412b6db0(((struct s_140688af0_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_1412b6db0(struct s_1412b6db0_0 *a1, struct s_1412b6db0_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1412b6db0_36 *v3, *v44;
    uint64_t v5, v8, v10, v17, v23, v25, v27, v28, v30, v31, v33, v34, v35, v37, v39, v41, v42, v45, v46,
        v49, v51, v58;
    struct s_1412b6db0_37 *v6, *v7, *v47, *v48;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19, *v50, *v52, *v53, *v54, *v55, *v56, *v57,
        *v59, *v60;
    struct s_1412b6db0_32 *v20;
    struct s_1412b6db0_33 *v21;
    struct s_1412b6db0_34 *v22;
    uint16_t v24, v26, v29, v32, v36, v38, v40;
    struct s_1412b6db0_35 *v43;
    uint8_t local_38[6];

    v1 = (*(uint32_u *)&g_1499fecf8 + 15) >> 4;
    v2 = (*(uint32_u *)&g_1499fecfc + 15) >> 4;
    if (a1->f0x108_8 == 0) {
        v3 = (struct s_1412b6db0_36 *)a1->f0x0_64;
        v4 = (v2 * v1 + 63) >> 6;
        v5 = v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)a1->f0x88_8 << 2)) >> 15) & 0x1ff) * 24;
        a2->f0x12298_64 = v5;
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)(v3->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + 5) << 3))));
        v7 = (struct s_1412b6db0_37 *)a2->f0x10_64;
        if (v7 != v6) {
            if (v6 == NULL || v7 == NULL) {
                v8 = 0x700002f0ff;
            } else {
                v9 = (void *)v7->f0xe8_64;
                if (v9 == NULL) {
                    v10 = 4113;
                } else {
                    v11 = (void *)v6->f0xe8_64;
                    if (v11 == NULL) {
                        v10 = 4113;
                    } else if (*(uint64_u *)v9 != *(uint64_u *)v11) {
                        v10 = 4113;
                    } else if (v6->f0x108_8 != v7->f0x108_8) {
                        v10 = 4113;
                    } else {
                        v10 = 0;
                    }
                }
                v12 = (void *)v7->f0xf0_64;
                if (v12 == NULL) {
                    v10 = v10 | 0x2022;
                } else {
                    v13 = (void *)v6->f0xf0_64;
                    if (v13 == NULL) {
                        v10 = v10 | 0x2022;
                    } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                        v10 = v10 | 0x2022;
                    } else if (v6->f0x109_8 != v7->f0x109_8) {
                        v10 = v10 | 0x2022;
                    }
                }
                v14 = (void *)v7->f0xf8_64;
                if (v14 == NULL) {
                    v10 = v10 | 0x4044;
                } else {
                    v15 = (void *)v6->f0xf8_64;
                    if (v15 == NULL) {
                        v10 = v10 | 0x4044;
                    } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                        v10 = v10 | 0x4044;
                    } else if (v6->f0x10a_8 != v7->f0x10a_8) {
                        v10 = v10 | 0x4044;
                    }
                }
                v16 = (void *)v7->f0x100_64;
                if (v16 == NULL) {
                    v17 = v10 | 0x8088;
                    v8 = v17 | 0x20000;
                } else {
                    v18 = (void *)v6->f0x100_64;
                    if (v18 == NULL) {
                        v10 = v10 | 0x8088;
                    } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                        v10 = v10 | 0x8088;
                    } else if (v6->f0x10b_8 != v7->f0x10b_8) {
                        v10 = v10 | 0x8088;
                    }
                    v8 = v10 | 0x20000;
                }
            }
            a2->f0x10_64 = (uint64_t)v6;
            a2->f0x20_64 = a2->f0x20_64 | v8;
        }
        a2->f0x121a4_8 = 1;
        sub_140056a20(a2, v4, 1, 1);
        if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v19 = (void *)a2->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v19 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(a2, __noarg, __noarg); return;
                }
                sub_140037a50(v19, 0, 1);
            }
        }
    } else {
        v20 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        if (v20->f0x248_64 != 0) {
            if (v20->f0x8_32 != 0) {
                v21 = (struct s_1412b6db0_33 *)v20->f0x270_64;
                if (v21 != NULL) {
                    v22 = (struct s_1412b6db0_34 *)v21->f0x8_64;
                    if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_38[4] = v21->f0x16_16;
                        *(uint32_u *)local_38 = v21->f0x12_32;
                        a2->f0x121a4_8 = 1;
                        sub_144dbce00(a2, 1, v22, ((struct s_140037f30_1 *)(local_38)), 261);
                        v20 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
                    }
                }
                v23 = ((uint64_t)(((struct class_1463def08 *)(v20))->sub_140f67a40()));
                v24 = a1->f0x7c_16;
                if (v24 != 0) {
                    v25 = (uint64_t)a2 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v25 != v23) {
                        *(uint64_u *)v25 = v23;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
                    }
                }
                v26 = a1->f0x68_16;
                if (v26 != 0) {
                    v27 = v20->f0x2e0_64;
                    v28 = (uint64_t)a2 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v28 != v27) {
                        *(uint64_u *)v28 = v27;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
                    }
                }
                v29 = a1->f0x7e_16;
                if (v29 != 0) {
                    v30 = v20->f0x270_64;
                    v31 = (uint64_t)a2 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v31 != v30) {
                        *(uint64_u *)v31 = v30;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
                    }
                }
                v32 = a1->f0x80_16;
                if (v32 != 0) {
                    v33 = v20->f0x290_64;
                    v34 = (uint64_t)a2 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v34 != v33) {
                        *(uint64_u *)v34 = v33;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
                    }
                }
                v35 = ((uint64_t)(((struct class_1463def08 *)(v20))->sub_140ee6a20()));
                v36 = a1->f0x82_16;
                if (v36 != 0) {
                    v37 = (uint64_t)a2 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v37 != v35) {
                        *(uint64_u *)v37 = v35;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
                    }
                }
            }
        }
        sub_140688af0(a1);
        sub_140f66b90();
        v38 = a1->f0xa2_16;
        if (v38 != 0) {
            v39 = (uint32_t)v38 >> 2;
            sub_144da8e20(a2, v38, sub_144e3d460(a2, v38, ((char *)((void *)a1)) + 184, 80));
            *(uint16_u *)(((char *)((void *)a2)) + (v39 << 1) + 0x70c0) = 0;
        }
        v40 = a1->f0x70_16;
        if (v40 != 0) {
            v41 = a1->f0x40_64;
            v42 = (uint64_t)a2 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v42 != v41) {
                *(uint64_u *)v42 = v41;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
            }
        }
        v43 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
        v44 = (struct s_1412b6db0_36 *)a1->f0x0_64;
        v45 = sub_144fd1a30(v43->f0x8_32, ((struct class_1461e0498 *)(v43->f0x248_64)));
        v46 = v44->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v44->f0xc68_64 + ((uint64_t)a1->f0x86_8 << 2)) >> 15) & 0x1ff) + (uint8_t)v45) * 24;
        a2->f0x12298_64 = v46;
        v47 = ((struct s_140004430_0 *)(*(ptr_u *)(v44->f0xc60_64 + ((uint64_t)*(uint8_t *)(v46 + 5) << 3))));
        v48 = (struct s_1412b6db0_37 *)a2->f0x10_64;
        if (v48 != v47) {
            if (v47 == NULL || v48 == NULL) {
                v49 = 0x700002f0ff;
            } else {
                v50 = (void *)v48->f0xe8_64;
                if (v50 == NULL) {
                    v51 = 4113;
                } else {
                    v52 = (void *)v47->f0xe8_64;
                    if (v52 == NULL) {
                        v51 = 4113;
                    } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                        v51 = 4113;
                    } else if (v47->f0x108_8 != v48->f0x108_8) {
                        v51 = 4113;
                    } else {
                        v51 = 0;
                    }
                }
                v53 = (void *)v48->f0xf0_64;
                if (v53 == NULL) {
                    v51 = v51 | 0x2022;
                } else {
                    v54 = (void *)v47->f0xf0_64;
                    if (v54 == NULL) {
                        v51 = v51 | 0x2022;
                    } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                        v51 = v51 | 0x2022;
                    } else if (v47->f0x109_8 != v48->f0x109_8) {
                        v51 = v51 | 0x2022;
                    }
                }
                v55 = (void *)v48->f0xf8_64;
                if (v55 == NULL) {
                    v51 = v51 | 0x4044;
                } else {
                    v56 = (void *)v47->f0xf8_64;
                    if (v56 == NULL) {
                        v51 = v51 | 0x4044;
                    } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                        v51 = v51 | 0x4044;
                    } else if (v47->f0x10a_8 != v48->f0x10a_8) {
                        v51 = v51 | 0x4044;
                    }
                }
                v57 = (void *)v48->f0x100_64;
                if (v57 == NULL) {
                    v58 = v51 | 0x8088;
                    v49 = v58 | 0x20000;
                } else {
                    v59 = (void *)v47->f0x100_64;
                    if (v59 == NULL) {
                        v51 = v51 | 0x8088;
                    } else if (*(uint64_u *)v57 != *(uint64_u *)v59) {
                        v51 = v51 | 0x8088;
                    } else if (v47->f0x10b_8 != v48->f0x10b_8) {
                        v51 = v51 | 0x8088;
                    }
                    v49 = v51 | 0x20000;
                }
            }
            a2->f0x10_64 = (uint64_t)v47;
            a2->f0x20_64 = a2->f0x20_64 | v49;
        }
        a2->f0x121a4_8 = 1;
        sub_140056a20(a2, v1, v2, 1);
        if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v60 = (void *)a2->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v60 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(a2, __noarg, __noarg); return;
                }
                sub_140037a50(v60, 0, 1);
            }
        }
    }
    return;
}
