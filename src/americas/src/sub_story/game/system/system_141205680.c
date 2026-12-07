#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141205680.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fdca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/physics/physics_1424e4230.h"
#include "americas/src/sub_story/game/peds/peds_143c92b50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_141205680(struct s_141205680_0 *a1, void *a2, struct s_141205680_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141205680_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v10, v13, v16, v19, v21, v22, v25, v30, v34, v44;
    struct s_141205680_33 *v4;
    struct s_141205680_35 *v6;
    uint16_t v7, v20, v26;
    struct s_143c92b50_2 *v11;
    struct s_141205680_36 *v12;
    struct s_141205680_38 *v14;
    struct s_141205680_39 *v15;
    struct s_141205680_40 *v17;
    uint8_t v18, v29, v39, v41, v42;
    struct s_141205680_42 *v23;
    struct s_141205680_44 *v24;
    uint32_t v27, v35, v36, v37, v38, v45;
    struct s_141205680_45 *v28, *v31;
    struct s_141205680_47 *v32;
    struct s_141205680_48 *v33;
    bool v40;
    struct s_141205680_53 *v43;
    struct s_141205680_54 *v46;
    struct s_141205680_52 *v47;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a3->f0x10_32 == 0) {
        return 0;
    }
    local_50 = (uint64_t)a2;
    v1 = *(ptr_u *)&g_14abbf348;
    local_48 = a5;
    v2 = (uint32_t)(uint16_t)a4 << 4;
    v3 = v1->f0x28_64 + v2;
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(a4 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0xf8_64;
            v6 = *(ptr_u *)(v4->f0x8_64 + 32);
            if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
                if (v6->f0x88_64 != 0) {
                    v7 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a4 >> 32));
                    if (v7 == 0xffff) goto L_b8;
                    v5 = v5 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)v7 << 4));
                }
            }
            if ((v5 & 0x80040000004) != 0) {
                return 0;
            }
        }
    }
L_b8:
    v8 = a1->f0x8_64;
    if ((uint8_t)sub_144e23920(*(uint32_u *)((v8 & 0xfffffffffffffff0) + 156)) != 0) {
        return 0;
    }
    if ((a1->f0x222_8 & 2) != 0) {
        return 0;
    }
    v9 = a1->f0x9a0_64;
    if (sub_14507deb0(v9) == (uint64_t)a3) {
        v10 = a1->f0x680_64;
        local_58 = local_48;
        v11 = (struct s_143c92b50_2 *)local_50;
    } else {
        v11 = (struct s_143c92b50_2 *)local_50;
        if (v11 == NULL) goto L_b16;
        if (sub_144ecd460(v8) != (uint64_t)v11) goto L_b16;
        v9 = a1->f0x9a0_64;
        v10 = a1->f0x680_64;
        local_58 = local_48;
    }
    if ((uint8_t)sub_143c92b50(v10, v9, v11, a4, local_58) == 0) {
        return 0;
    }
L_b16:
    v12 = (struct s_141205680_36 *)sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v12 != NULL && (v12->f0xe59_8 & 1) != 0) {
        return sub_1411fdca0(a1, local_50, a3, a4);
    }
    if ((uint8_t)sub_1415c9690(&a5) != 0) {
        return sub_1411fdca0(a1, local_50, a3, a4);
    }
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v13 + 8) == (uint16_t)(a4 >> 16)) {
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            v15 = (struct s_141205680_39 *)v14->f0x8_64;
            v16 = v14->f0xf8_64;
            v17 = (struct s_141205680_40 *)v15->f0x20_64;
            v18 = v17->f0x10_8 != 6;
            v19 = ((uint64_t)v15 & 0xffffffffffffff00) | v18;
            if ((((uint16_t)(a4 >> 32) == 0xfffe) | v18) == 0) {
                if (v17->f0x88_64 != 0) {
                    v20 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(a4 >> 32));
                    if (v20 == 0xffff) goto L_b29;
                    v19 = (uint32_t)v20 << 4;
                    v16 = v16 & *(uint64_u *)(v17->f0x88_64 + v19);
                }
            }
            if ((v16 >> 41) & 1) {
                return (v19 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b29:
    v21 = a1->f0x9a0_64;
    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
    if (*(uint16_u *)(v22 + 8) == (uint16_t)(v21 >> 16)) {
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            v24 = *(ptr_u *)(v23->f0x8_64 + 32);
            if (v24 != NULL) {
                v25 = v21 >> 32;
                if ((uint16_t)(v21 >> 32) != 0xfffe && v24->f0x10_8 == 6) {
                    v26 = (uint16_t)sub_1403dc2f0(v23, v25);
                    if (v26 == 0xffff || v26 >= v24->f0x9a_16) goto L_b38;
                    v24 = *(ptr_u *)(v24->f0x70_64 + ((uint64_t)v26 << 3));
                    if (v24 == NULL) goto L_b38;
                }
                v27 = v21 >> 48;
                v28 = (struct s_141205680_45 *)VCALL(v24, 9)(v24, v27 == 0xffff ? 0 : v27);
                if (((uint64_t)v28 & 0x1000000000000) != 0) {
                    v29 = 0;
                    goto L_b53;
                }
            }
        }
    }
L_b38:
    v30 = a1->f0x9a0_64;
    v28 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v31 = (void *)v28 + ((uint32_t)(uint16_t)v30 << 4);
    if (*(uint16_u *)((void *)v31 + 8) == (uint16_t)(v30 >> 16)) {
        v32 = *(ptr_u *)v31;
        if (v32 == NULL) {
            v28 = v31;
        } else {
            v28 = (struct s_141205680_45 *)v32->f0x8_64;
            v33 = (struct s_141205680_48 *)v28->f0x20_64;
            if (v33 != NULL) {
                v34 = v30 >> 32;
                if ((uint16_t)(v30 >> 32) != 0xfffe && v33->f0x10_8 == 6) {
                    v28 = (struct s_141205680_45 *)sub_1403dc2f0(v32, v34);
                    if ((uint16_t)(uint64_t)v28 == 0xffff || (uint16_t)(uint64_t)v28 >= v33->f0x9a_16) goto L_b47;
                    v28 = (struct s_141205680_45 *)(uint64_t)(uint16_t)(uint64_t)v28;
                    v33 = *(ptr_u *)(v33->f0x70_64 + ((uint64_t)v28 << 3));
                    if (v33 == NULL) goto L_b47;
                }
                v35 = v30 >> 48;
                v28 = (struct s_141205680_45 *)VCALL(v33, 9)(v33, v35 == 0xffff ? 0 : v35);
                if (((uint64_t)v28 >> 36) & 1) {
                    v29 = 0;
                    goto L_b53;
                }
            }
        }
    }
L_b47:
    v36 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
    if ((local_48 & 0x1000000000000) != 0 || (local_50 != 0 && (*(uint8_t *)(local_50 + 178) & 8) != 0)) {
        return v36;
    }
    v37 = a3->f0x155_8;
    v38 = v37 & 0xfffffffe;
    v39 = v38 != 2;
    v40 = v37 - 17 < 0xfffffffa;
    if ((local_48 >> 36) & 1) {
        v41 = v39 & v40;
        if (v41 != 0) {
            v29 = 0;
            v28 = (struct s_141205680_45 *)(((uint64_t)v38 & 0xffffffffffffff00) | v41);
        } else {
            v28 = (struct s_141205680_45 *)sub_144e34620(a3->f0x170_64);
            v29 = (uint8_t)(uint64_t)v28 ^ 1;
        }
    } else {
        v29 = 0;
        v28 = (struct s_141205680_45 *)(((uint64_t)v38 & 0xffffffffffffff00) | v39);
    }
L_b53:
    if (local_50 == 0) {
        v36 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
        if (v29 == 0) {
            return sub_1411fdca0(a1, local_50, a3, a4);
        }
        return v36;
    }
    if (v29 != 0) {
        v36 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
        if (v29 == 0) {
            return sub_1411fdca0(a1, local_50, a3, a4);
        }
        return v36;
    }
    v42 = *(uint8_t *)(local_50 + 48);
    if (!(((uint32_t)28 >> ((uint32_t)v42 & 0x1f)) & 1)) {
        v28 = (struct s_141205680_45 *)(uint64_t)v42;
        v36 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
        if (v29 == 0) {
            return sub_1411fdca0(a1, local_50, a3, a4);
        }
        return v36;
    }
    if (v42 == 2) {
        v43 = (struct s_141205680_53 *)local_50;
        v44 = sub_1424e4230(v43, a4, a1->f0x8_64 & 0xfffffffffffffff0);
        v45 = v43->f0x9c_32;
        v29 = (uint8_t)v44 != 0 ? (uint32_t)v29 : 1;
        v46 = (struct s_141205680_54 *)sub_1450bb780(v45);
        if (v46 != NULL) {
            if ((v46->f0x10_8 & 4) != 0) {
                return ((uint64_t)v46 & 0xffffffffffffff00) | 1;
            }
        }
        v28 = (struct s_141205680_45 *)sub_145048680(v45);
        if (v28 != NULL) {
            if ((uint8_t)sub_1408e8e30(v28) == 0) {
                return sub_1411fdca0(a1, local_50, a3, a4);
            }
            v28 = (struct s_141205680_45 *)sub_1451bb770(*(uint32_u *)(*(uint64_u *)(local_50 + 32) + 92));
            v29 = (uint8_t)(uint64_t)v28 ^ 1;
        }
    } else {
        if (v42 != 4) {
            v28 = (struct s_141205680_45 *)(uint64_t)v42;
            v36 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
            if (v29 == 0) {
                return sub_1411fdca0(a1, local_50, a3, a4);
            }
            return v36;
        }
        if ((a1->f0xb7b_8 & 1) == 0) {
            v28 = (struct s_141205680_45 *)(uint64_t)v42;
        } else {
            v47 = *(ptr_u *)(local_50 + 32);
            if (v47 == NULL) {
                return ((uint64_t)v47 & 0xffffffffffffff00) | 1;
            }
            v28 = (struct s_141205680_45 *)(uint64_t)v29;
            v29 = v47->f0x60_64 == 0x7959eb5e944c4d8d ? (uint32_t)v29 : 1;
        }
    }
    v36 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
    if (v29 != 0) {
        return v36;
    }
    return sub_1411fdca0(a1, local_50, a3, a4);
}
