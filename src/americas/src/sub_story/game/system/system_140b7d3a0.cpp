#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b7d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e170.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/control/control_145717610.h"

void sub_140b7d3a0(struct s_140b7d3a0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v14, v23, v25, v28, v30, v32, v36, v37, v41, v45;
    struct s_140b7d3a0_32 *v2;
    void *v3, *v18;
    struct s_140b7d3a0_33 *v4;
    struct s_140b7d3a0_34 *v7;
    uint64_t v9, v20, v22, v24, v27, v31, v34, v43, v44;
    struct s_140b7d3a0_37 *v10;
    struct s_140b7d3a0_39 *v11;
    uint8_t v12, v13, v21, v26, v33, v38, v40;
    struct s_140b7d3a0_38 *v15;
    struct s_140b7d3a0_40 *v16;
    struct s_140b7d3a0_43 *v17;
    bool v19, v39;
    struct s_140b7d3a0_46 *v29;
    struct s_140b7d3a0_42 *v35;
    struct s_140b7d3a0_44 *v42;
    struct s_1430170d0_1 *v46;
    uint8_t local_218[16];
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[311];

    if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 400))) == 0) {
        return;
    }
    v1 = a1->f0x194_32;
    v2 = (struct s_140b7d3a0_32 *)sub_140b7d930(v1);
    v3 = (void *)((a1->f0x230_8 & 0x10) != 0 ? (uint64_t)a1 + 576 : 0);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v2, 4) == 0) {
        return;
    }
    v4 = (struct s_140b7d3a0_33 *)v2->f0x28_64;
    v5 = (uint32_t)sub_140b734e0(a1->f0x190_32, v1);
    if (v5 == -1) {
        v6 = *(uint32_u *)(v4->f0x10_64 + 40);
    } else if (v5 >= v4->f0x118_16) {
        v6 = *(uint32_u *)(v4->f0x10_64 + 40);
    } else {
        v7 = ((struct s_140b7d3a0_34 *)(*(ptr_u *)(v4->f0x110_64 + ((uint64_t)v5 << 3))));
        if (v7 == NULL) {
            v6 = *(uint32_u *)(v4->f0x10_64 + 40);
        } else {
            v8 = *(uint32_u *)(v7->f0x10_64 + 224);
            if (v8 != 0) {
                v6 = v8;
            } else {
                v6 = *(uint32_u *)(v4->f0x10_64 + 40);
            }
        }
    }
    if (v6 != 2) {
        return;
    }
    v9 = a1->f0x1e0_64;
    if (((uint8_t)v9 & 2) != 0 || (v9 >> 41) & 1) {
        return;
    }
    local_1d9 = a1->f0x184_8;
    v10 = (struct s_140b7d3a0_37 *)a1->f0x48_64;
    if (v10 == NULL) {
        v11 = (struct s_140b7d3a0_39 *)a1->f0x1b8_64;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = v10->f0x9c_32;
        v15 = (struct s_140b7d3a0_38 *)sub_144fa1860(v14);
        if (v15 != NULL && (v15->f0xe6b_8 & 4) != 0) {
            return;
        }
        v11 = (struct s_140b7d3a0_39 *)a1->f0x1b8_64;
        v16 = (struct s_140b7d3a0_40 *)sub_144da6540(v14);
        if (v16 != NULL) {
            if (v11 == NULL) {
                v11 = (struct s_140b7d3a0_39 *)sub_140acaf90(((struct s_14003d350_38 *)(v16->f0x3f0_64)));
            }
            v17 = (struct s_140b7d3a0_43 *)sub_144d9f7c0(v14);
            if (v17 == NULL) {
                v12 = 0;
                v13 = 0;
            } else {
                v18 = (void *)v17->f0x1e68_64;
                if (v18 == NULL) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v12 = *(uint8_t *)(((char *)(v18)) + 16);
                    v13 = *(uint8_t *)(((char *)(v18)) + 20);
                }
            }
        } else {
            v12 = 0;
            v13 = 0;
        }
    }
    if (v11 == NULL) {
        v11 = (struct s_140b7d3a0_39 *)a1->f0x1c0_64;
    }
    v19 = v11 == NULL;
    if (v19) {
        v20 = *(uint64_u *)(((char *)(v3)) + 352);
        v21 = (uint8_t)sub_140b7e170(((struct s_1400016d0_33 *)(sub_140f356d0(((struct s_1406b7ae0_0 *)(v3))))), v20);
        v22 = sub_1450e1330(v2, 45);
        v23 = a1->f0x194_32;
        if ((uint8_t)v22 == 0) goto L_b21;
    } else {
        if ((uint8_t)sub_1450e1330(v2, 45) == 0) {
            v23 = v1;
            v21 = 0;
            goto L_b21;
        }
        v24 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v11->f0x9c_32, 45);
        if (v24 != 0) {
            if ((*(uint8_t *)(v24 + 146) & 4) != 0 || (*(uint8_t *)(v24 + 286) & 4) != 0) {
                return;
            }
        }
        v23 = v1;
        v21 = 0;
    }
    v25 = *(uint32_u *)(sub_140b7d930(v23) + 32);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_198);
    v26 = local_1d9;
    local_1a8 = *(uint128_t *)a1;
    ((struct class_1462a9600 *)((struct class_1462a9600 *)local_188))->ctor(((struct s_1400016d0_33 *)(a1->f0x40_64)), v11, &local_1a8, ((uint64_t)(local_198)), v26, v25, v13, v12);
    *(uint8_t *)&local_188[309] = v21;
    v27 = a1->f0x228_64;
    if (v27 == 0) {
        v28 = 0x1ffff;
    } else {
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v30 = (uint32_t)((v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    }
    *(uint32_u *)&local_188[272] = v28;
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(&local_1d0)));
    *(uint64_u *)&local_188[280] = local_1d0;
    sub_140b7da00(((struct s_1400016d0_33 *)(a1->f0x40_64)), v11, local_188);
    v31 = (uint64_t)local_188;
    sub_140557e50(((struct class_146209880 *)(v31)));
    return;
L_b21:
    v32 = *(uint32_u *)(sub_140b7d930(v23) + 32);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_1b8);
    local_1c8 = *(uint128_t *)a1;
    v33 = local_1d9;
    ((struct class_1462a9160 *)((struct class_1462a9160 *)local_188))->ctor(((struct s_1400016d0_33 *)(a1->f0x40_64)), v11, &local_1c8, ((uint64_t)(local_1b8)), v33, v32, v13, 0, v12);
    *(uint8_t *)&local_188[309] = v21;
    v34 = a1->f0x228_64;
    if (v34 != 0) {
        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v36 = (uint32_t)((v34 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
        v37 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
    } else {
        v37 = 0x1ffff;
    }
    *(uint32_u *)&local_188[272] = v37;
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(&local_1d8)));
    *(uint64_u *)&local_188[280] = local_1d8;
    if (v19) {
        sub_140b7da00(((struct s_1400016d0_33 *)(a1->f0x40_64)), 0, local_188);
        if (v33 == 0) {
            v31 = (uint64_t)local_188;
            sub_140557e50(((struct class_146209880 *)(v31)));
            return;
        }
        v11 = NULL;
    } else {
        if (v11->f0x30_8 == 2) {
            v38 = v11->f0xfa_8;
            v39 = (v11->f0xe8_32 & 0x380000) == 0x180000;
            if (v39) {
                v40 = 0;
            } else {
                v41 = v11->f0x9c_32;
                if ((uint8_t)(v38 - 9) >= 3) {
                    if ((uint8_t)sub_144dd09f0(v41) == 0) {
                        v40 = 0;
                        goto L_b38;
                    }
                }
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v11->f0x20_64)), v41) != 0) {
                    v40 = 1;
                } else {
                    v40 = (uint8_t)sub_145717610(v41);
                }
            }
        L_b38:
            if (v38 <= 6) {
                if (((uint32_t)98 >> ((uint32_t)v38 & 0x1f)) & 1 && !v39) {
                    v42 = (struct s_140b7d3a0_44 *)sub_144f855e0(v11->f0x9c_32);
                    if (v42 != NULL) {
                        if ((v40 | (v42->f0x1e0_8 == 31)) == 0) goto L_b24;
                        goto L_b49;
                    }
                }
            }
            if (v40 == 0) goto L_b24;
        L_b49:
            *(uint8_t *)&local_188[310] = 0;
            sub_140b7da00(((struct s_1400016d0_33 *)(a1->f0x40_64)), v11, local_188);
            goto L_b50;
        }
    L_b24:
        sub_140b7da00(((struct s_1400016d0_33 *)(a1->f0x40_64)), v11, local_188);
        if (v33 == 0) {
            v31 = (uint64_t)local_188;
            sub_140557e50(((struct class_146209880 *)(v31)));
            return;
        }
    L_b50:
        if (v11->f0x30_8 != 2) {
            v11 = NULL;
        }
    }
    if ((uint8_t)sub_140b7e260(v11) == 0) {
        v31 = (uint64_t)local_188;
        sub_140557e50(((struct class_146209880 *)(v31)));
        return;
    }
    v43 = *(uint64_u *)&g_146df5b88;
    v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
    *(uint64_u *)&g_146df5b88 = v44;
    v45 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v44 & 0x7fff) * 0.030517578f) + 3000;
    v46 = (struct s_1430170d0_1 *)sub_144eb3750(v11->f0x9c_32);
    *(uint128_u *)local_218 = 0;
    sub_1430170d0(((struct class_14626b050 *)(local_188)), v46, v45, 0, *(uint64_u *)local_218, *(uint64_u *)&local_218[8], 0);
    v31 = (uint64_t)local_188;
    sub_140557e50(((struct class_146209880 *)(v31)));
    return;
}
