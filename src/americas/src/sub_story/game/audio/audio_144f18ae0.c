#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f18ae0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/audio/audio_1402951a0.h"
#include "americas/src/sub_story/game/audio/audio_140487730.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e321d0.h"
#include "americas/src/sub_story/game/system/system_144e34100.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf10.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/system/system_144f19160.h"
#include "americas/src/sub_story/game/audio/audio_144f191c0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_144f18ae0(struct s_144f18ae0_0 *a1, struct s_144f18ae0_1 *a2)
{
    struct s_144e6b160_1 *v1;
    struct s_144f18ae0_32 *v2;
    struct s_144f18ae0_33 *v3;
    uint64_t v4, v5, v7, v9, v10, v12, v14, v17, v18, v20, v23, v24, v26, v27, v29, v31, v34, v36, v43,
        v47, v51, v52;
    uint32_t v6, v45, v46;
    uint8_t v8;
    uint16_t v11, v15, v22;
    struct s_144f18ae0_34 *v13, *v19, *v25, *v32, *v48;
    void *v16, *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v49, *v53;
    struct s_144f18ae0_35 *v21;
    struct s_144f18ae0_36 *v28;
    struct s_144f18ae0_37 *v30, *v33;
    struct s_140094360_1 *v50;
    uint8_t local_70[8];
    uint8_t local_60[16];
    uint8_t local_48[12];

    v1 = (struct s_144e6b160_1 *)sub_144e40400(a2->f0x0_32);
    v2 = (struct s_144f18ae0_32 *)sub_144ed1510(a2->f0x4_32);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = (struct s_144f18ae0_33 *)v2->f0x90_64;
    v4 = *(uint64_u *)(v2->f0x0_64 + 80);
    if (v4 != (uint64_t)class_1466d0d20__vf10) {
        if (v4 != (uint64_t)class_1466d0cb0__vf10) {
            ((fn_t)v4)(v2, local_60, 0);
        } else {
            class_1466d0cb0__vf10((struct class_1466d0cb0 *)(uint64_t)16, local_60, 0);
        }
    } else {
        class_1466d0d20__vf10((struct class_1466d0d20 *)(uint64_t)96, local_60);
    }
    v5 = v3->f0x180_64;
    v6 = (uint32_t)v5 & 0x38000000;
    if (popcnt32(v6) != 1) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v3->f0x188_64 + (popcnt64(((uint64_t)v6 - 1) & v5) << 3));
    }
    v8 = v3->f0x411_8;
    if (v8 != 0) {
        if (v8 != 2) goto L_b8;
        v9 = 356;
    } else {
        v9 = 354;
    }
    VCALL(a1, 52)(a1, *(uint64_u *)&local_60[8], 5);
    VCALL(a1, 18)(a1, *(uint16_u *)(g_149dd7e80 + v9), *(uint64_u *)&local_60[8]);
L_b8:
    sub_144f191c0(v1, v2);
    v10 = *(uint8_t *)((void *)&g_149dd7fd2 - (v3->f0x411_8 == 0));
    sub_144e6c270(a1, v2, &g_149dd8016, &g_149dd8026);
    sub_144e6b160(a1, v1, v2, v7, &g_149dd802c, *(uint16_u *)&g_149dd8040, 0);
    *(uint32_u *)local_70 = 0;
    *(uint32_u *)&local_70[4] = (uint32_t)sub_144f19160(v3->f0x370_64, v3->f0x378_16);
    v11 = *(uint16_u *)&g_149dd7ffe;
    v12 = *(uint64_u *)(a1->f0x0_64 + 184);
    if (v12 != (uint64_t)sub_144e321d0) {
        ((fn_t)v12)(a1, v11, local_70, 16);
    } else if (v11 != 0) {
        v13 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v14 = (uint32_t)v11 >> 2;
        sub_144e6cda0(v13, v11, sub_144e6b930(v13, v11, local_70, 16));
        *(uint16_u *)((void *)v13 + (v14 << 1) + 0x70c0) = 0;
    }
    v15 = *(uint16_u *)&g_149dd7fe6;
    v16 = (void *)a1->f0x0_64;
    v17 = *(uint64_u *)((v2->f0x380_32 == 0 ? (uint64_t)&g_149dd7e60 : (uint64_t)&g_149dd7e90) + 120);
    v18 = *(uint64_u *)(v16 + 144);
    if (v18 != (uint64_t)sub_145161c50) {
        ((fn_t)v18)(a1, v15, v17);
        v16 = (void *)a1->f0x0_64;
    } else if (v15 != 0) {
        v19 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v20 = (uint64_t)v19 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v17) {
            *(uint64_u *)v20 = v17;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    v21 = *(ptr_u *)&g_149dd7fc0;
    v22 = *(uint16_u *)&g_149dd8010;
    v23 = *(uint64_u *)(v16 + 200);
    if (v23 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v23)(a1, v22, v21);
    } else {
        if (v21 == NULL) {
            v24 = 0;
        } else {
            v24 = v21->f0x28_64;
        }
        if (v22 != 0) {
            v25 = (struct s_144f18ae0_34 *)a1->f0x8_64;
            v26 = (uint32_t)v22 >> 2;
            v27 = (uint64_t)v25 + (v26 << 3) + 64;
            if (*(uint64_u *)v27 != v24) {
                *(uint64_u *)v27 = v24;
                v25->f0x20_64 = v25->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
                sub_144e2f870(v25, v22, 0);
                *(uint16_u *)((void *)v25 + (v26 << 1) + 0x6200) = 0;
            }
        }
    }
    v28 = *(ptr_u *)&g_149dd7f20;
    v29 = (uint64_t)*(uint8_t *)(v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(v28->f0xc68_64 + (v10 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    v30 = *(ptr_u *)(v28->f0xc60_64 + v29);
    v31 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v31 != (uint64_t)sub_145161cf0) {
        ((fn_t)v31)(a1, v30, 2319);
    } else {
        v32 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v33 = (struct s_144f18ae0_37 *)v32->f0x10_64;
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
    if (v2->f0x380_32 == 0) {
        sub_144de5390(v2, local_48);
        v45 = *(uint32_u *)&local_48[8] + 63;
        if (v45 < 64) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v46 = v45 >> 6;
        v47 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v47 != (uint64_t)sub_1402951a0) {
            ((fn_t)v47)(a1, v46, 1, 1);
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v48 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v48->f0x121a4_8 = 1;
        sub_14013e340(v48, v46, 1, 1);
        if ((*(uint32_u *)v48->f0x12198_64 & 0xc000000) != 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        if ((uint8_t)sub_144f25d00(v48) == 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v49 = (void *)v48->f0x12198_64;
        while ((*(uint32_u *)v49 & 0xe000000) != 0x2000000) {
            sub_140037a50(v49, 0, 1);
        }
    } else {
        if (*(uint32_u *)((void *)v2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) == 0xffff) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v50 = *(ptr_u *)&g_149dd7f90;
        v51 = *(uint64_u *)(a1->f0x0_64 + 360);
        v52 = *(uint32_u *)((void *)v2 + 640 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108) << 5;
        if (v51 != (uint64_t)sub_140487730) {
            ((fn_t)v51)(a1, v50, v52);
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v48 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v48->f0x121a4_8 = 1;
        sub_140094360(v48, v50, v52);
        if ((*(uint32_u *)v48->f0x12198_64 & 0xc000000) != 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        if ((uint8_t)sub_144f25d00(v48) == 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v53 = (void *)v48->f0x12198_64;
        while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
            sub_140037a50(v53, 0, 1);
        }
    }
    sub_1456a4940(v48, __noarg, __noarg);
    sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
    return;
}
