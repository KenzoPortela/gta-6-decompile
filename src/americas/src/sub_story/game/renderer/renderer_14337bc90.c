#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337bc90.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420165a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be280.h"

void sub_14337bc90(struct s_14337bc90_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v10, v11, v13, v14, v15, v17, v18, v20, v23, v25, v32, v35, v37, v38,
        v40, v41, v43, v44, v46, v47, v49, v51, v53, v55, v57, v59, v60, v62, v63, v64, v66, v67, v69,
        v72, v74, v81;
    uint16_t v2, v4, v7, v9, v12, v16, v36, v39, v42, v45, v48, v50, v52, v54, v56, v58, v61, v65;
    struct s_14337bc90_32 *v19;
    struct s_14337bc90_33 *v21, *v22, *v70, *v71;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v34, *v73, *v75, *v76, *v77, *v78, *v79, *v80,
        *v82, *v91;
    struct s_14337bc90_34 *v68;
    struct s_14337bc90_35 *v83;
    struct s_14337bc90_36 *v84;
    uint8_t v85, v88;
    uint32_t v86, v87, v89, v90;

    sub_1452d22e0(a1, 9);
    v1 = *(uint64_u *)&g_148617e28;
    v2 = *(uint16_u *)&g_148617d9e;
    if (v2 != 0) {
        v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != v1) {
            *(uint64_u *)v3 = v1;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
        }
    }
    v4 = *(uint16_u *)&g_148617da0;
    if (v4 != 0) {
        v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v1) {
            *(uint64_u *)v5 = v1;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = *(uint64_u *)&g_148617e38;
    v7 = *(uint16_u *)&g_148617da2;
    if (v7 != 0) {
        v8 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v9 = *(uint16_u *)&g_148617da4;
    if (v9 != 0) {
        v10 = (uint64_t)a1 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != v6) {
            *(uint64_u *)v10 = v6;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v11 = sub_1450cc990();
    v12 = *(uint16_u *)&g_148617d94;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v11) {
            *(uint64_u *)v14 = v11;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(a1, v12, 0);
            *(uint16_u *)((void *)a1 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = sub_1455be280();
    v16 = *(uint16_u *)&g_148617d96;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = (uint64_t)a1 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v15) {
            *(uint64_u *)v18 = v15;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(a1, v16, 0);
            *(uint16_u *)((void *)a1 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(ptr_u *)&g_148617d88;
    v20 = v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148617d90 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v20 + 48;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 53) << 3));
    v22 = (struct s_14337bc90_33 *)a1->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v21;
        a1->f0x20_64 = a1->f0x20_64 | v23;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, 6, 54, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v34 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                sub_140037a50(v34, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    v35 = *(uint64_u *)&g_148617dc0;
    v36 = *(uint16_u *)&g_148617da6;
    if (v36 != 0) {
        v37 = (uint64_t)a1 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v37 != v35) {
            *(uint64_u *)v37 = v35;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    v38 = *(uint64_u *)&g_148617dd0;
    v39 = *(uint16_u *)&g_148617da8;
    if (v39 != 0) {
        v40 = (uint64_t)a1 + ((uint64_t)((uint32_t)v39 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != v38) {
            *(uint64_u *)v40 = v38;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v39 & 3));
        }
    }
    v41 = *(uint64_u *)&g_148617de0;
    v42 = *(uint16_u *)&g_148617daa;
    if (v42 != 0) {
        v43 = (uint64_t)a1 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v41) {
            *(uint64_u *)v43 = v41;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
        }
    }
    v44 = *(uint64_u *)&g_148617df0;
    v45 = *(uint16_u *)&g_148617dac;
    if (v45 != 0) {
        v46 = (uint64_t)a1 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v46 != v44) {
            *(uint64_u *)v46 = v44;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
        }
    }
    v47 = *(uint64_u *)&g_148617e00;
    v48 = *(uint16_u *)&g_148617dae;
    if (v48 != 0) {
        v49 = (uint64_t)a1 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v49 != v47) {
            *(uint64_u *)v49 = v47;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v48 & 3));
        }
    }
    v50 = *(uint16_u *)&g_148617db0;
    if (v50 != 0) {
        v51 = (uint64_t)a1 + ((uint64_t)((uint32_t)v50 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != v35) {
            *(uint64_u *)v51 = v35;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v50 & 3));
        }
    }
    v52 = *(uint16_u *)&g_148617db2;
    if (v52 != 0) {
        v53 = (uint64_t)a1 + ((uint64_t)((uint32_t)v52 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v53 != v38) {
            *(uint64_u *)v53 = v38;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v52 & 3));
        }
    }
    v54 = *(uint16_u *)&g_148617db4;
    if (v54 != 0) {
        v55 = (uint64_t)a1 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != v41) {
            *(uint64_u *)v55 = v41;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
        }
    }
    v56 = *(uint16_u *)&g_148617db6;
    if (v56 != 0) {
        v57 = (uint64_t)a1 + ((uint64_t)((uint32_t)v56 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v57 != v44) {
            *(uint64_u *)v57 = v44;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v56 & 3));
        }
    }
    v58 = *(uint16_u *)&g_148617db8;
    if (v58 != 0) {
        v59 = (uint64_t)a1 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v59 != v47) {
            *(uint64_u *)v59 = v47;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
        }
    }
    v60 = sub_1450cc990();
    v61 = *(uint16_u *)&g_148617d94;
    if (v61 != 0) {
        v62 = (uint32_t)v61 >> 2;
        v63 = (uint64_t)a1 + (v62 << 3) + 64;
        if (*(uint64_u *)v63 != v60) {
            *(uint64_u *)v63 = v60;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v61 & 3));
            sub_144d9dcb0(a1, v61, 0);
            *(uint16_u *)((void *)a1 + (v62 << 1) + 0x6200) = 0;
        }
    }
    v64 = sub_1455be280();
    v65 = *(uint16_u *)&g_148617d96;
    if (v65 != 0) {
        v66 = (uint32_t)v65 >> 2;
        v67 = (uint64_t)a1 + (v66 << 3) + 64;
        if (*(uint64_u *)v67 != v64) {
            *(uint64_u *)v67 = v64;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
            sub_144d9dcb0(a1, v65, 0);
            *(uint16_u *)((void *)a1 + (v66 << 1) + 0x6200) = 0;
        }
    }
    v68 = *(ptr_u *)&g_148617d88;
    v69 = v68->f0xc70_64 + (uint64_t)((*(uint32_u *)(v68->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148617d90 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v69 + 72;
    v70 = *(ptr_u *)(v68->f0xc60_64 + ((uint64_t)*(uint8_t *)(v69 + 77) << 3));
    v71 = (struct s_14337bc90_33 *)a1->f0x10_64;
    if (v71 != v70) {
        if (v70 == NULL || v71 == NULL) {
            v72 = 0x700002f0ff;
        } else {
            v73 = (void *)v71->f0xe8_64;
            if (v73 == NULL) {
                v74 = 4113;
            } else {
                v75 = (void *)v70->f0xe8_64;
                if (v75 == NULL) {
                    v74 = 4113;
                } else if (*(uint64_u *)v73 != *(uint64_u *)v75) {
                    v74 = 4113;
                } else if (v70->f0x108_8 != v71->f0x108_8) {
                    v74 = 4113;
                } else {
                    v74 = 0;
                }
            }
            v76 = (void *)v71->f0xf0_64;
            if (v76 == NULL) {
                v74 = v74 | 0x2022;
            } else {
                v77 = (void *)v70->f0xf0_64;
                if (v77 == NULL) {
                    v74 = v74 | 0x2022;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                    v74 = v74 | 0x2022;
                } else if (v70->f0x109_8 != v71->f0x109_8) {
                    v74 = v74 | 0x2022;
                }
            }
            v78 = (void *)v71->f0xf8_64;
            if (v78 == NULL) {
                v74 = v74 | 0x4044;
            } else {
                v79 = (void *)v70->f0xf8_64;
                if (v79 == NULL) {
                    v74 = v74 | 0x4044;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v79) {
                    v74 = v74 | 0x4044;
                } else if (v70->f0x10a_8 != v71->f0x10a_8) {
                    v74 = v74 | 0x4044;
                }
            }
            v80 = (void *)v71->f0x100_64;
            if (v80 == NULL) {
                v81 = v74 | 0x8088;
                v72 = v81 | 0x20000;
            } else {
                v82 = (void *)v70->f0x100_64;
                if (v82 == NULL) {
                    v74 = v74 | 0x8088;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v82) {
                    v74 = v74 | 0x8088;
                } else if (v70->f0x10b_8 != v71->f0x10b_8) {
                    v74 = v74 | 0x8088;
                }
                v72 = v74 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v70;
        a1->f0x20_64 = a1->f0x20_64 | v72;
    }
    v83 = *(ptr_u *)&g_148617dc8;
    v84 = (struct s_14337bc90_36 *)v83->f0x8_64;
    v85 = (v83->f0x12_8 >> 1) & 0xf;
    v86 = lshr32((uint32_t)v84->f0x38_16, v85);
    v87 = lshr32((uint32_t)v84->f0x3a_16, v85);
    v88 = v84->f0x3e_8;
    v89 = v84->f0x3c_16;
    a1->f0x121a4_8 = 1;
    v90 = lshr32(v88 == 3 ? v89 : 1, v85);
    sub_140056a20(a1, (v86 + 3 + (v86 == 0)) >> 2, (v87 + 3 + (v87 == 0)) >> 2, (v90 + 3 + (v90 == 0)) >> 2);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(a1); return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        sub_144fa7ab0(a1); return;
    }
    v91 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v91 & 0xe000000) != 0x2000000) {
        sub_140037a50(v91, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1); return;
}
