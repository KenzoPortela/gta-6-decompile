#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/audio/audio_1455069f0.h"
#include "americas/src/sub_story/game/system/system_14555ca10.h"
#include "americas/src/sub_story/game/audio/audio_14555ca30.h"
#include "americas/src/sub_story/game/audio/audio_14555ca50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aaec0.h"

uint64_t class_1461ced80__vf20(struct class_1461ced80 *self, uint32_t a2, struct s_14003c490_2 *a3)
{
    struct s_14003c490_32 *v1;
    uint32_t v2, v4, v5, v7, v11, v12, v13, v15, v17, v19, v20, v22, v24, v25, v28, v29, v32, v33, v35,
        v36, v38, v39, v40, v41, v43, v44, v46, v47, v49, v50, v51, v53, v54, v55, v56, v57, v60, v61,
        v64, v65, v66, v67, v68, v69, v70, v71;
    uint64_t v3, v8, v9, v10, v16, v21, v26, v30, v42;
    void *v6, *v14, *v58, *v62;
    struct s_14003c490_34 *v18;
    struct s_14003c490_35 *v23;
    struct s_14003c490_36 *v27;
    struct s_14003c490_37 *v31;
    struct s_14003c490_38 *v34;
    struct s_14003c490_39 *v37;
    struct s_14003c490_40 *v45;
    struct s_14003c490_42 *v48;
    bool v52;
    uint128_t v59, v63;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_144e6ff70(self, a2, a3);
    local_88 = (uint64_t)self;
    v1 = (struct s_14003c490_32 *)sub_144da24a0(self, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x24_32 & 0xc00;
    if (v2 != 1024) {
        return v2;
    }
    v3 = v1->f0x10_64;
    v4 = v1->f0x20_32;
    local_7c = a2;
    sub_1452a0090(v3, v4, local_78);
    v5 = *(uint32_u *)&local_78[8];
    if (v5 != 0) {
        v6 = *(ptr_u *)local_78;
        v7 = a3->f0x0_32;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        v10 = a3->f0x4_32;
        do {
            sub_144d9edb0(*(uint32_u *)(local_88 + 8), &local_48, *(uint32_u *)(v6 + v9));
            if ((uint32_t)v10 == v7) {
                v11 = v7;
            } else {
                v12 = local_48;
                v13 = v10 + 1;
                a3->f0x4_32 = v13;
                *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v10 << 2) + 8) = v12;
                v11 = v13;
            }
            v9 = v9 + 4;
            v10 = v11;
        } while (v8 != v9);
    }
    v14 = (void *)v1->f0x10_64;
    v15 = v1->f0x20_32;
    v16 = sub_144feb2b0(v14, (uint8_t)v15);
    if (v16 == 0) {
        v17 = v15;
    } else {
        v18 = (struct s_14003c490_34 *)local_88;
        sub_144feb2d0(v18, local_78, v16);
        sub_144d9edb0(v18->f0x8_32, &local_4c, *(uint32_u *)local_78);
        v19 = a3->f0x4_32;
        if (v19 != a3->f0x0_32) {
            v20 = local_4c;
            a3->f0x4_32 = v19 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v19 << 2) + 8) = v20;
        }
        v14 = (void *)v1->f0x10_64;
        v17 = v1->f0x20_32;
    }
    v21 = sub_14555ca10(v14, v17);
    v22 = local_7c;
    if (v21 != 0) {
        v23 = (struct s_14003c490_35 *)local_88;
        sub_144feb2d0(v23, local_78, v21);
        sub_144d9edb0(v23->f0x8_32, &local_50, *(uint32_u *)local_78);
        v24 = a3->f0x4_32;
        if (v24 != a3->f0x0_32) {
            v25 = local_50;
            a3->f0x4_32 = v24 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v24 << 2) + 8) = v25;
        }
        v14 = (void *)v1->f0x10_64;
        v17 = v1->f0x20_32;
    }
    v26 = sub_14555ca30(v14, v17);
    if (v26 != 0) {
        v27 = (struct s_14003c490_36 *)local_88;
        sub_144feb2d0(v27, local_78, v26);
        sub_144d9edb0(v27->f0x8_32, &local_54, *(uint32_u *)local_78);
        v28 = a3->f0x4_32;
        if (v28 != a3->f0x0_32) {
            v29 = local_54;
            a3->f0x4_32 = v28 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v28 << 2) + 8) = v29;
        }
        v14 = (void *)v1->f0x10_64;
        v17 = v1->f0x20_32;
    }
    v30 = sub_14555ca50(v14, v17);
    if (v30 != 0) {
        v31 = (struct s_14003c490_37 *)local_88;
        sub_144feb2d0(v31, local_78, v30);
        sub_144d9edb0(v31->f0x8_32, &local_58, *(uint32_u *)local_78);
        v32 = a3->f0x4_32;
        if (v32 != a3->f0x0_32) {
            v33 = local_58;
            a3->f0x4_32 = v32 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v32 << 2) + 8) = v33;
        }
    }
    v34 = (struct s_14003c490_38 *)local_88;
    *(ptr_u *)&local_78[16] = a3;
    sub_144d9edb0(v34->f0x8_32, &local_44, v22);
    v35 = local_44 & 0xfffffff;
    sub_144da2320(((uint64_t)(v35 != 0xfffffff ? v35 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_78);
    if ((uint8_t)sub_144da2360(local_78) == 0 || (v1->f0x28_8 & 8) != 0) {
        v36 = v1->f0x20_32;
        if ((uint32_t)sub_1455069f0(v36) != 0) {
            v37 = *(ptr_u *)&local_78[16];
            v38 = *(uint32_u *)&g_147c21ad0;
            v39 = v37->f0x0_32;
            v40 = v36;
            v41 = 0;
            v42 = v37->f0x4_32;
            for (;;) {
                sub_1455aaec0(v1->f0x10_64, v40, local_78, v41);
                sub_144d9edb0(v38, &local_5c, *(uint32_u *)local_78);
                if ((uint32_t)v42 == v39) {
                    v43 = v39;
                } else {
                    v44 = local_5c;
                    v45 = *(ptr_u *)&local_78[16];
                    v46 = v42 + 1;
                    v45->f0x4_32 = v46;
                    *(uint32_u *)((void *)v45 + ((uint64_t)(uint32_t)v42 << 2) + 8) = v44;
                    v40 = v1->f0x20_32;
                    v43 = v46;
                }
                v47 = v41 + 1;
                if (v47 < (uint32_t)sub_1455069f0(v40)) {
                    v41 = v47;
                    v42 = v43;
                } else {
                    break;
                }
            }
        }
    }
    v48 = *(ptr_u *)&local_78[16];
    v49 = local_7c;
    v50 = *(uint32_u *)(local_88 + 704);
    if (v50 == 0) {
        return v50;
    }
    v51 = v49 & 0x3fffff;
    v52 = v51 != 0x3fffff;
    v53 = v52 ? v51 : 0xffffffff;
    v54 = v50 - 1;
    v55 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
    v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
    v57 = (v56 >> 16) ^ v56;
    v58 = *(ptr_u *)(local_88 + 712);
    v59 = (uint8_t)v57 & 0x7f;
    v60 = v57 >> 7;
    for (;;) {
        v61 = v60 & v54;
        v62 = v58 + (uint64_t)v61 * 144;
        v63 = *(uint128_t *)v62;
        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v64 != 0) {
            v65 = (uint16_t)v64;
            for (;;) {
                v66 = ctz32(v65);
                v67 = *(uint32_u *)(v62 + ((uint64_t)v66 << 3) + 16) & 0x3fffff;
                if ((uint8_t)(v67 != 0x3fffff ? (uint32_t)((v51 == v67) & v52) : (uint32_t)(v51 == 0x3fffff)) != 0) {
                    v68 = (v61 << 4) | v66;
                    if (v68 == -1) {
                        return v54;
                    }
                    v69 = v48->f0x4_32;
                    if (v69 == v48->f0x0_32) {
                        return v69;
                    }
                    v70 = *(uint32_u *)(v58 + (uint64_t)(v68 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3) + 20);
                    v48->f0x4_32 = v69 + 1;
                    *(uint32_u *)((void *)v48 + ((uint64_t)v69 << 2) + 8) = v70;
                    return v69;
                }
                v71 = (v65 - 1) & v65;
                if (v71 == 0) break;
                v65 = v71;
            }
        }
        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) {
            v1 = (struct s_14003c490_32 *)(uint64_t)v54;
            break;
        }
        v60 = v61 + 1;
    }
    return (uint64_t)v1;
}
