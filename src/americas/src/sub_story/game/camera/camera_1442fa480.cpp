#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fa480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a505e0.h"
#include "americas/src/sub_story/game/peds/peds_143011790.h"
#include "americas/src/sub_story/game/camera/camera_1442fa450.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t class_1465c9f80::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442fa480_32 *v1;
    uint32_t v2, v6, v9, v19, v21, v23, v25, v26, v29, v31, v32, v33, v36, v37, v41, v42, v44, v48, v51,
        v52, v57, v58, v59, v63, v64, v68;
    struct s_1442fa480_33 *v3;
    struct s_1442fa480_34 *v4;
    struct s_1442fa480_35 *v5;
    uint64_t v7, v8, v10, v12, v13, v16, v38, v39, v40, v43, v46, v53, v54, v56, v61, v66;
    struct s_1442fa480_36 *v11;
    struct s_1442fa480_37 *v14;
    struct s_1442fa480_38 *v15;
    struct s_1442fa480_39 *v17;
    void *v18, *v22, *v27, *v30, *v55;
    struct s_1442fa480_40 *v20;
    uint128_t v24, v28;
    struct s_1442fa480_41 *v34;
    struct s_1442fa480_42 *v35;
    struct s_1442fa480_43 *v45;
    bool v47, v62;
    struct s_1442fa480_44 *v49;
    float v50;
    struct s_1442fa480_45 *v60;
    struct s_1442fa480_46 *v65;
    uint8_t v67;
    uint64_t local_80;
    uint8_t local_78[52];

    v1 = (struct s_1442fa480_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442fa480_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1442fa480_34 *)sub_144fa1860(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1442fa480_35 *)v3->f0x580_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v6 = v5->f0x9c_32;
    v7 = sub_144da28f0(v6);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = sub_144f68b50(v6);
    if ((uint8_t)v8 != 0) {
        return v8;
    }
    if ((v4->f0xe42_8 & 0x10) != 0) {
        v9 = v2;
    } else {
        v10 = sub_140a505e0(v1, v5);
        if ((uint8_t)v10 == 0) {
            return v10;
        }
        v9 = v1->f0x9c_32;
    }
    v11 = (struct s_1442fa480_36 *)sub_1450f21c0(v9);
    if (v11 != NULL) {
        v12 = sub_144ead4e0(v11->f0x8_64, ((void *)(v11->f0x28_64)));
        if ((uint8_t)v12 != 0) {
            return v12;
        }
    }
    v13 = sub_144f8be40(v9, 0, 0);
    if ((uint8_t)v13 != 0) {
        return v13;
    }
    if (this->f0x10_8 != 1) {
        return sub_143011790(v5, v1);
    }
    v14 = (struct s_1442fa480_37 *)sub_144f96a30(a2->f0x80_64);
    if (v14 == NULL) {
        return (uint64_t)v14;
    }
    v15 = (struct s_1442fa480_38 *)v14->f0x18_64;
    if (v15 == NULL) {
        return (uint64_t)v14;
    }
    v16 = VCALL(v15, 0)(v15, 0xa2e57123);
    if ((uint8_t)v16 == 0) {
        return v16;
    }
    v17 = (struct s_1442fa480_39 *)sub_1401bcff0(v15);
    if (v17->f0x1d4_32 == 0) {
        return (uint64_t)v17;
    }
    v18 = (void *)v17->f0x1d8_64;
    v19 = *(uint32_u *)v18;
    if (v19 == 0) {
        return sub_143011790(v5, v1);
    }
    v20 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v21 = v20->f0x20_32;
    if (v21 == 0) {
        return sub_143011790(v5, v1);
    }
    v22 = (void *)v20->f0x28_64;
    v23 = v21 - 1;
    v24 = (uint8_t)v19 & 0x7f;
    v25 = v19 >> 7;
    for (;;) {
        v26 = v25 & v23;
        v27 = ((char *)(v22)) + (uint64_t)v26 * 272;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = ((char *)(v27)) + 16;
            v31 = (uint16_t)v29;
            do {
                v32 = ctz32(v31);
                if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != v19) goto continue_1442fa622;
                v33 = (v26 << 4) | v32;
                if (v33 == -1) {
                    return sub_143011790(v5, v1);
                }
                v34 = (struct s_1442fa480_41 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v22)) + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 20)), ((char *)(v18)) + 8);
                if (v34 == NULL) {
                    return sub_143011790(v5, v1);
                }
                v35 = (struct s_1442fa480_42 *)v34->f0x40_64;
                *(ptr_u *)local_78 = v35;
                *(uint64_u *)&local_78[32] = 0x3f80000000000000;
                *(uint64_u *)&local_78[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_78[48] = 0x44faf068;
                v36 = v35->f0x1c_32;
                *(uint64_u *)&local_78[24] = 0;
                *(uint64_u *)&local_78[8] = 0xffffffff;
                *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
                v37 = v36 & 0x7fffffff;
                local_80 = v37;
                if (v37 == 0) {
                    return sub_143011790(v5, v1);
                }
                v38 = local_80;
                v39 = (v38 << 4) + (v38 << 6);
                v40 = 0;
                v41 = 0;
                v42 = 0;
                v43 = 0;
                for (;;) {
                    v44 = (int32_t)(v40 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v40 & 0x1f);
                    if ((v44 & v41) == 0) {
                        v45 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                        v46 = v45->f0x20_64;
                        v47 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)((v46 != 1 ? v46 + (uint64_t)v45 + 32 : 0) + v43))) != 0;
                        if (v47) {
                            v48 = v44;
                        } else {
                            v48 = 0;
                        }
                        if (v47) break;
                        v41 = v41 | v44;
                        v42 = v42 | v48;
                    } else if ((v44 & v42) != 0) break;
                    v43 = v43 + 80;
                    if (v39 == v43) {
                        v40 = local_80;
                        break;
                    }
                    v40 = v40 + 1;
                }
                v49 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
                v50 = *(float_u *)&local_78[32];
                v51 = v49->f0x1c_32;
                *(uint32_u *)&local_78[16] = v40;
                v52 = v51 & 0x7fffffff;
                if (!(v50 > 0.0f)) {
                    v53 = 0;
                } else {
                    if (v52 == 0) {
                        return sub_143011790(v5, v1);
                    }
                    v54 = v49->f0x20_64;
                    v55 = (void *)((v54 == 1 ? 0 : v54 + (uint64_t)v49 + 32) + 72);
                    v53 = 0;
                    while (!(*(float_u *)v55 >= v50)) {
                        v53 = v53 + 1;
                        if (v52 == v53) {
                            v53 = 0;
                            break;
                        }
                        v55 = ((char *)(v55)) + 80;
                    }
                }
                *(uint32_u *)&local_78[12] = v53;
                *(uint32_u *)&local_78[8] = 0xffffffff;
                *(uint32_u *)&local_78[28] = 0;
                *(uint64_u *)&local_78[20] = 0xffffffff;
                if (v52 == 0) {
                    return sub_143011790(v5, v1);
                }
                v56 = 0;
                v57 = 0;
                v58 = 0;
                for (;;) {
                    v59 = (int32_t)(v56 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v56 & 0x1f);
                    if ((v59 & v57) == 0) {
                        v60 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                        v61 = v60->f0x20_64;
                        v62 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v53 + v56) % v52) * 80 + (v61 != 1 ? v61 + (uint64_t)v60 + 32 : 0)))) != 0;
                        v63 = v62 ? v59 : 0;
                        if (v62) break;
                        v57 = v57 | v59;
                        v58 = v58 | v63;
                    } else if ((v59 & v58) != 0) break;
                    v64 = (uint32_t)v56 + 1;
                    if (v52 == v64) {
                        v56 = v52;
                        break;
                    }
                    v56 = v64;
                }
                v65 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
                if ((uint32_t)v56 >= (v65->f0x1c_32 & 0x7fffffff)) {
                    return sub_143011790(v5, v1);
                }
                v66 = v65->f0x20_64;
                v67 = v66 != 0xffffffffffffffe0 - (uint64_t)v65;
                if (((v66 != 1) & v67) != 0) {
                    return ((uint64_t)v65 & 0xffffffffffffff00) | v67;
                }
                return sub_143011790(v5, v1);
            continue_1442fa622:
                v68 = (v31 - 1) & v31;
                v31 = v68;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return sub_143011790(v5, v1);
}
