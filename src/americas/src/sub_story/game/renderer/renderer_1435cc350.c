#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14027ff00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_142034440.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435cc350(uint32_t a1, uint64_t a2)
{
    struct s_1435cc350_34 *v1;
    struct s_1435cc350_36 *v2;
    int32_t v3, v4, v5, v9, v10, v11;
    uint32_t v6;
    uint8_t v7;
    struct s_1435cc350_37 *v8;
    bool v12, v13;
    struct s_1435cc350_38 *v14;
    uint16_t v15, v23, v26, v28, v31;
    uint64_t v16, v17, v24, v29, v32, v35, v37, v44;
    struct s_1435cc350_39 *v18;
    struct s_1435cc350_40 *v19;
    struct s_1435cc350_41 *v20;
    struct s_1435cc350_42 *v21;
    struct s_1435cc350_43 *v22;
    struct s_1435cc350_44 *v25;
    struct s_1435cc350_45 *v27;
    struct s_1435cc350_46 *v30;
    struct s_1435cc350_47 *v33, *v34;
    void *v36, *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v46;
    uint32_t local_48;
    uint16_t local_44;
    uint8_t local_40[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_148980230;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (a1 != 2) {
        v3 = *(uint32_u *)&g_148980280;
        v4 = *(uint32_u *)&g_148980284;
        v5 = v3 > v4 ? v3 : v4;
        v6 = v5 > 0 ? v5 : 0;
        if (v5 < 1) {
            sub_144fd8d40(); return;
        }
        if (a1 == 1) {
            v7 = 1;
            v8 = (struct s_1435cc350_37 *)sub_14358d0e0();
            goto L_b11;
        }
    } else {
        v9 = *(uint32_u *)&g_148980288;
        v10 = *(uint32_u *)&g_14898028c;
        v11 = v9 > v10 ? v9 : v10;
        v12 = v11 > 0;
        if (!v12) {
            sub_144fd8d40(); return;
        }
        v6 = v12 ? v11 : 0;
    }
    if ((uint8_t)a2 == 0) {
        v8 = (struct s_1435cc350_37 *)sub_14358d100();
        v7 = 0;
    } else {
        v8 = (struct s_1435cc350_37 *)sub_14358d0c0();
        v7 = 0;
    }
L_b11:
    v13 = v8 == NULL;
    if (!v13) {
        v14 = (struct s_1435cc350_38 *)v8->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v8->f0x16_16;
            *(uint32_u *)local_40 = v8->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v14, local_40, 259);
        }
        v15 = *(uint16_u *)&g_14898027c;
        if (v15 != 0) {
            v16 = (uint32_t)v15 >> 2;
            v17 = (uint64_t)v2 + (v16 << 3) + 64;
            if (*(uint64_u *)v17 != (uint64_t)v8) {
                *(ptr_u *)v17 = v8;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
                sub_144d9dcb0(v2, v15, 0);
                *(uint16_u *)((void *)v2 + (v16 << 1) + 0x6200) = 0;
            }
        }
    }
    v18 = (struct s_1435cc350_39 *)sub_1450d1820(1);
    if (v18 != NULL) {
        v19 = (struct s_1435cc350_40 *)v18->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v18->f0x16_16;
            *(uint32_u *)local_40 = v18->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v19, local_40, 259);
        }
    }
    v20 = (struct s_1435cc350_41 *)sub_1450d1730(1);
    if (v20 != NULL) {
        if ((uint16_t)((uint32_t)v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(v2, 0, v20, local_40, 259);
        }
    }
    v21 = (struct s_1435cc350_42 *)sub_1450d1710(1);
    if (v21 != NULL) {
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(v2, 0, v21, local_40, 259);
        }
    }
    sub_14027ff00();
    v22 = *(ptr_u *)&g_148980250;
    v23 = *(uint16_u *)&g_148980278;
    if (v23 != 0) {
        v24 = (uint64_t)v2 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)v22) {
            *(ptr_u *)v24 = v22;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    v25 = (struct s_1435cc350_44 *)v22->f0x8_64;
    local_44 = v22->f0x16_16;
    local_48 = v22->f0x12_32;
    if (v25 != NULL && (uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v26 = local_44;
        *(uint32_u *)local_40 = local_48;
        *(uint16_u *)&local_40[4] = v26;
        sub_144dbce00(v2, 1, v25, local_40, 261);
    }
    v27 = *(ptr_u *)&g_148980260;
    v28 = *(uint16_u *)&g_14898027a;
    if (v28 != 0) {
        v29 = (uint64_t)v2 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != (uint64_t)v27) {
            *(ptr_u *)v29 = v27;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    v30 = (struct s_1435cc350_46 *)v27->f0x8_64;
    local_44 = v27->f0x16_16;
    local_48 = v27->f0x12_32;
    if (v30 != NULL && (uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v31 = local_44;
        *(uint32_u *)local_40 = local_48;
        *(uint16_u *)&local_40[4] = v31;
        sub_144dbce00(v2, 1, v30, local_40, 261);
    }
    v32 = v1->f0xc70_64 + ((uint64_t)((((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b524f4 << 2)) >> 15) & 0x1ff) + (a1 == 2 ? a1 : (uint32_t)(v7 | v13))) * 3) << 3);
    v2->f0x12298_64 = v32;
    v33 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v32 + 5) << 3));
    v34 = (struct s_1435cc350_47 *)v2->f0x10_64;
    if (v34 != v33) {
        if (v33 == NULL || v34 == NULL) {
            v35 = 0x700002f0ff;
        } else {
            v36 = (void *)v34->f0xe8_64;
            if (v36 == NULL) {
                v37 = 4113;
            } else {
                v38 = (void *)v33->f0xe8_64;
                if (v38 == NULL) {
                    v37 = 4113;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v38) {
                    v37 = 4113;
                } else if (v33->f0x108_8 != v34->f0x108_8) {
                    v37 = 4113;
                } else {
                    v37 = 0;
                }
            }
            v39 = (void *)v34->f0xf0_64;
            if (v39 == NULL) {
                v37 = v37 | 0x2022;
            } else {
                v40 = (void *)v33->f0xf0_64;
                if (v40 == NULL) {
                    v37 = v37 | 0x2022;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                    v37 = v37 | 0x2022;
                } else if (v33->f0x109_8 != v34->f0x109_8) {
                    v37 = v37 | 0x2022;
                }
            }
            v41 = (void *)v34->f0xf8_64;
            if (v41 == NULL) {
                v37 = v37 | 0x4044;
            } else {
                v42 = (void *)v33->f0xf8_64;
                if (v42 == NULL) {
                    v37 = v37 | 0x4044;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                    v37 = v37 | 0x4044;
                } else if (v33->f0x10a_8 != v34->f0x10a_8) {
                    v37 = v37 | 0x4044;
                }
            }
            v43 = (void *)v34->f0x100_64;
            if (v43 == NULL) {
                v44 = v37 | 0x8088;
                v35 = v44 | 0x20000;
            } else {
                v45 = (void *)v33->f0x100_64;
                if (v45 == NULL) {
                    v37 = v37 | 0x8088;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v45) {
                    v37 = v37 | 0x8088;
                } else if (v33->f0x10b_8 != v34->f0x10b_8) {
                    v37 = v37 | 0x8088;
                }
                v35 = v37 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v33;
        v2->f0x20_64 = v2->f0x20_64 | v35;
    }
    sub_142034440();
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, ((v6 - 1) >> 5) + 1, 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        sub_144fd8d40(); return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_144fd8d40(); return;
    }
    v46 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
        sub_140037a50(v46, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_144fd8d40(); return;
}
