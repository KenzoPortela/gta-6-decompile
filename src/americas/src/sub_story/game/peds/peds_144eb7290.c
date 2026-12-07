#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb7290.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144eb7530.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb7620.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_144eb7290(struct s_144eb7290_0 *a1)
{
    struct s_144eb7290_32 *v1, *v35;
    uint64_t v2, v12, v13, v29;
    void *v3, *v14, *v18, *v34, *v37;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_144eb7290_38 *v11;
    struct s_144eb7290_33 *v30;
    struct class_1466cb1e0 *v31;
    struct s_144eb7290_36 *v32;
    struct s_144eb7290_37 *v33;
    struct s_144eb7290_35 *v36;

    v1 = (struct s_144eb7290_32 *)a1->f0x30_64;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            sub_144eb7530((void *)a1 + 96);
            if (v1 == NULL) goto L_b6;
            goto L_b4;
        }
    }
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v3 = (void *)v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)((void *)v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f80ef0(v11->f0x28_32) == 0) {
        return;
    }
    sub_144eb7530((void *)a1 + 96);
L_b4:
    if (v1->f0x40c_32 == *(uint32_u *)&g_14abbef44) {
        sub_144eb7620(v1);
    }
L_b6:
    v12 = a1->f0x8_64;
    v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v14 = (void *)v1 + v13;
    v15 = *(uint8_t *)(v14 + 24);
    if (v15 == 30) {
        v16 = *(uint8_t *)(v14 + 25);
        if (v16 != 30) {
            v17 = v16;
            v18 = *(ptr_u *)((void *)v1 + ((uint64_t)v17 << 3) + 160);
        } else {
            v19 = *(uint8_t *)(v14 + 26);
            if (v19 != 30) {
                v20 = v19;
                v18 = *(ptr_u *)((void *)v1 + ((uint64_t)v20 << 3) + 160);
            } else {
                v21 = *(uint8_t *)(v14 + 27);
                if (v21 != 30) {
                    v22 = v21;
                    v18 = *(ptr_u *)((void *)v1 + ((uint64_t)v22 << 3) + 160);
                } else {
                    v23 = *(uint8_t *)(v14 + 28);
                    if (v23 != 30) {
                        v24 = v23;
                        v18 = *(ptr_u *)((void *)v1 + ((uint64_t)v24 << 3) + 160);
                    } else {
                        v25 = *(uint8_t *)(v14 + 29);
                        if (v25 != 30) {
                            v26 = v25;
                            v18 = *(ptr_u *)((void *)v1 + ((uint64_t)v26 << 3) + 160);
                        } else {
                            v18 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v27 = v15;
        v18 = *(ptr_u *)((void *)v1 + ((uint64_t)v27 << 3) + 160);
    }
    v28 = *(uint8_t *)(v18 + 281);
    v29 = v12 & 0xfffffffffffffff0;
    if ((v28 & 0x10) == 0 && ((*(uint8_t *)(v18 + 278) == 0 && (*(uint8_t *)(v18 + 282) & 8) != 0) || (v28 & 8) != 0)) {
        sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
    }
    v30 = (struct s_144eb7290_33 *)sub_144da10f0(*(uint32_u *)(v29 + 156));
    if (v30 != NULL) {
        v31 = (struct class_1466cb1e0 *)sub_144eb7510(v30->f0x650_64, 1);
        if (v31 == NULL) {
            v31 = (struct class_1466cb1e0 *)sub_144eb7520(v30->f0x658_64, 1, 1);
            if (v31 == NULL) goto L_144eb737e;
        }
        v32 = (struct s_144eb7290_36 *)sub_145228df0(v31);
        if (v32 == NULL) {
            sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
        }
        v33 = (struct s_144eb7290_37 *)v32->f0x50_64;
        if (v33 == NULL) {
            sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
        }
        v34 = (void *)v33 + (uint64_t)v33->f0x120_32 * 48 + 296;
        for (;;) {
            if ((uint8_t)sub_144eb7570(v34, 0x687ad00d, 26) == 0) {
                sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
            }
        }
    }
L_144eb737e:
    v35 = (struct s_144eb7290_32 *)a1->f0x30_64;
    if (v35 == NULL) {
        sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
    }
    if ((uint8_t)sub_144f12550(v35, 0) == 0) {
        sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
    }
    v36 = *(ptr_u *)(sub_144f124c0(v35, 0) + 576);
    if (v36 != NULL) {
        v37 = (void *)v36 + (uint64_t)v36->f0x120_32 * 48 + 296;
        for (;;) {
            if ((uint8_t)sub_144eb7570(v37, 0x687ad00d, 26) == 0) break;
        }
    }
    sub_144eb75a0(*(uint32_u *)(v29 + 156)); return;
}
