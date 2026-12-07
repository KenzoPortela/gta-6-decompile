#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143318d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a40.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/system/system_140c3e760.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1432f00f0.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/peds/peds_143319a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"
#include "americas/src/sub_story/game/script/script_1459a3260.h"
#include "americas/src/sub_story/game/system/system_145d518d0.h"

__regs_t sub_143318d70(struct s_143318d70_0 *a1, struct s_143318d70_1 *a2)
{
    struct s_143318d70_34 *v1;
    uint128_t v2;
    uint32_t v3, v9, v11, v13, v18, v19, v22, v28, v30, v32, v37, v38, v41, v43, v48, v50, v51, v52, v58,
        v59, v60, v61, v62, v64, v66, v67, v70, v71, v74, v75, v76, v77, v78, v79, v82, v83, v86, v88,
        v89;
    uint8_t v4, v5, v6, v7, v25, v26, v44, v46, v47, v49, v53, v55, v57;
    void *v8, *v14, *v17, *v20, *v23, *v27, *v33, *v36, *v39, *v42, *v65, *v80, *v84, *v87;
    int32_t v10, v29;
    uint64_t v12, v15, v16, v21, v31, v34, v35, v40, v45, v54, v56, v68, v69, v72, v73, v81, v85;
    struct s_140203db0_0 *v24;
    struct s_143318d70_33 *v63;
    uint32_t local_a0;
    uint8_t local_9c[20];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = (struct s_143318d70_34 *)((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    if ((int32_t)(uint64_t)v1 <= 108) {
        v3 = (uint32_t)(uint64_t)v1 - 37;
        if (v3 > 39) {
            return __regs(  v3,   v2);
        }
        if (((uint64_t)0xa888000004 >> ((uint64_t)v3 & 0x3f)) & 1) {
            return __tailcall(VCALL(a1, 1)(a1));
        }
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 != 37), 0)) {
            return __regs(  v3,   v2);
        }
        v4 = (a1->f0x1c4_8 & 0xef) | ((a2->f0x14_8 << 4) & 0x10);
        a1->f0x1c4_8 = v4;
        a1->f0x1c8_32 = a2->f0x10_32;
        if ((a2->f0x14_8 & 0x40) == 0) {
            return __regs(  ((uint64_t)v3 & 0xffffffffffffff00) | v4,   v2);
        }
        a1->f0x1c0_32 = *(uint32_u *)&g_1498f6ac8;
        v5 = (v4 & 0xfe) | ((a2->f0x14_8 >> 3) & 1);
        v6 = (v5 & 0xfd) | ((a2->f0x14_8 >> 3) & 2);
        a1->f0x1c4_8 = v5;
        a1->f0x1c4_8 = v6;
        v7 = (v6 & 0xfb) | ((a2->f0x14_8 >> 3) & 4);
        a1->f0x1c4_8 = v7;
        if (__builtin_expect(!!((a2->f0x15_8 & 0x10) != 0), 0)) {
            return __regs(  ((uint64_t)v3 & 0xffffffffffffff00) | v7,   v2);
        }
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)&local_58[8] = 0;
        v8 = (void *)a1 + 392;
        v9 = a2->f0x10_32;
        v10 = a1->f0x19c_32;
        v11 = *(uint32_u *)(a1->f0x1a4_8 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)&g_14abbef40);
        if (__builtin_expect(!!(v10 < 1), 0)) {
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            v12 = v10;
            v13 = v11;
        } else {
            v14 = (void *)a1 + 396;
            local_a0 = v11;
            *(ptr_u *)&local_9c[12] = v8;
            v15 = ((int64_t)v10 << 2) + ((int64_t)v10 << 4);
            v16 = 0;
            do {
                v17 = (void *)a1 + v16;
                v18 = *(uint32_u *)(v17 + 392);
                v19 = *(uint32_u *)(v17 + 408);
                if (((v18 == v9) & (v19 != 0) & ((~v18 & 0x1ffff) != 0)) != 1) goto continue_14331903e;
                v1 = (struct s_143318d70_34 *)sub_145037e50(v14 + v16, local_58);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    if (v19 + a1->f0x1a0_32 <= local_a0) break;
                    return __regs(  (uint64_t)v1,   v2);
                }
            continue_14331903e:
                v16 = v16 + 20;
            } while (v15 != v16);
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            v20 = (void *)a1 + 408;
            v21 = 0;
            do {
                v22 = *(uint32_u *)(v20 - 16);
                if (((v22 == v9) & (*(uint32_u *)v20 != 0) & ((~v22 & 0x1ffff) != 0)) != 1) goto continue_143319764;
                if (__builtin_expect(!!((uint8_t)sub_145037e50(v20 - 12, local_70) != 0), 0)) {
                    v13 = local_a0;
                    v8 = *(ptr_u *)&local_9c[12];
                    goto L_b121;
                }
            continue_143319764:
                v21 = v21 + 1;
                v20 = v20 + 20;
            } while ((uint64_t)v10 != v21);
            v12 = (uint32_t)(v10 != 1 ? v10 : 0);
            v8 = *(ptr_u *)&local_9c[12];
            v13 = local_a0;
        }
        v21 = (int32_t)v12;
        a1->f0x19c_32 = v12 + 1;
        v23 = v8 + v21 * 20;
        *(uint32_u *)v23 = v9;
        *(uint64_u *)(v23 + 4) = *(uint64_u *)local_70;
        *(uint32_u *)(v23 + 12) = *(uint32_u *)&local_70[8];
    L_b121:
        v1 = (struct s_143318d70_34 *)(v21 * 5);
        *(uint32_u *)(v8 + v21 * 20 + 16) = v13;
        if ((int8_t)a2->f0x14_8 > -1) {
            v24 = (void *)a1 + 168;
            return __tailcall(sub_1409620b0(v24, 1));
        }
        return __regs(  (uint64_t)v1,   v2);
    }
    if (__builtin_expect(!!((int32_t)(uint64_t)v1 >= 141), 1)) {
        if ((int32_t)(uint64_t)v1 > 174) {
            if ((uint32_t)(uint64_t)v1 != 175) {
                if ((uint32_t)(uint64_t)v1 != 199) {
                    return __regs(  (uint64_t)v1,   v2);
                }
                return __tailcall(sub_1459a3290(a1));
            }
            a1->f0x1a8_32 = 0x1cebb0e;
            a1->f0x1c4_8 = a1->f0x1c4_8 | 8;
            sub_1401807d0(local_9c, a1->f0xb8_32, 0x1cebb0e, 0);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v1,   &v2);
            if (a2->f0x10_8 != 1) {
                return __regs(  (uint64_t)v1,   v2);
            }
            sub_1409620b0((void *)a1 + 200, 1);
            sub_1401807d0(local_88, a1->f0xc8_32, a1->f0x1a8_32, a1->f0xd0_32);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_88, 1,   &v2,   &v1);
            return __regs(  (uint64_t)v1,   v2);
        }
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 == 141), 0)) {
            if ((a2->f0x18_8 & 8) != 0) {
                a1->f0x1c0_32 = *(uint32_u *)&g_1498f6ac8;
                v25 = (a1->f0x1c4_8 & 0xfe) | (a2->f0x18_8 & 1);
                a1->f0x1c4_8 = v25;
                v26 = (v25 & 0xfd) | (a2->f0x18_8 & 2);
                a1->f0x1c4_8 = v26;
                a1->f0x1c4_8 = (v26 & 0xfb) | (a2->f0x18_8 & 4);
            }
            *(uint64_u *)local_64 = 0;
            *(uint32_u *)&local_64[8] = 0;
            v27 = (void *)a1 + 392;
            v28 = a2->f0x10_32;
            v29 = a1->f0x19c_32;
            v30 = *(uint32_u *)(a1->f0x1a4_8 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)&g_14abbef40);
            if (v29 < 1) {
                *(uint64_u *)local_7c = 0;
                *(uint32_u *)&local_7c[8] = 0;
                v31 = v29;
                v32 = v30;
            } else {
                v33 = (void *)a1 + 396;
                local_a0 = v30;
                *(ptr_u *)&local_9c[12] = v27;
                v34 = ((int64_t)v29 << 2) + ((int64_t)v29 << 4);
                v35 = 0;
                do {
                    v36 = (void *)a1 + v35;
                    v37 = *(uint32_u *)(v36 + 392);
                    v38 = *(uint32_u *)(v36 + 408);
                    if (((v37 == v28) & (v38 != 0) & ((~v37 & 0x1ffff) != 0)) != 1) goto continue_1433191e2;
                    v1 = (struct s_143318d70_34 *)sub_145037e50(v33 + v35, local_64);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
                        if (v38 + a1->f0x1a0_32 <= local_a0) break;
                        return __regs(  (uint64_t)v1,   v2);
                    }
                continue_1433191e2:
                    v35 = v35 + 20;
                } while (v34 != v35);
                *(uint64_u *)local_7c = 0;
                *(uint32_u *)&local_7c[8] = 0;
                v39 = (void *)a1 + 408;
                v40 = 0;
                do {
                    v41 = *(uint32_u *)(v39 - 16);
                    if (((v41 == v28) & (*(uint32_u *)v39 != 0) & ((~v41 & 0x1ffff) != 0)) != 1) goto continue_14331935e;
                    if (__builtin_expect(!!((uint8_t)sub_145037e50(v39 - 12, local_7c) != 0), 1)) {
                        v32 = local_a0;
                        v27 = *(ptr_u *)&local_9c[12];
                        *(uint32_u *)(v27 + v40 * 20 + 16) = v32;
                        v24 = (void *)a1 + 168;
                        return __tailcall(sub_1409620b0(v24, 1));
                    }
                continue_14331935e:
                    v40 = v40 + 1;
                    v39 = v39 + 20;
                } while ((uint64_t)v29 != v40);
                v31 = (uint32_t)(v29 != 1 ? v29 : 0);
                v27 = *(ptr_u *)&local_9c[12];
                v32 = local_a0;
            }
            v40 = (int32_t)v31;
            a1->f0x19c_32 = v31 + 1;
            v42 = v27 + v40 * 20;
            *(uint32_u *)v42 = v28;
            *(uint64_u *)(v42 + 4) = *(uint64_u *)local_7c;
            *(uint32_u *)(v42 + 12) = *(uint32_u *)&local_7c[8];
            *(uint32_u *)(v27 + v40 * 20 + 16) = v32;
            v24 = (void *)a1 + 168;
            return __tailcall(sub_1409620b0(v24, 1));
        }
        if ((uint32_t)(uint64_t)v1 != 150) {
            return __regs(  (uint64_t)v1,   v2);
        }
        v43 = a1->f0x1b4_32;
        v44 = a1->f0x1c4_8;
        v45 = ((uint64_t)v1 & 0xffffffffffffff00) | v44;
        v46 = v43 != 0;
        v47 = v46;
        if ((v44 & 8) != 0) {
            if (a2->f0x18_64 == 0) {
                v47 = ((int64_t)a2->f0x20_64 > 0) | v46;
            }
        }
        v48 = a2->f0x28_32;
        v49 = v43 == 0;
        if (v48 == 0xc53cd33b || v48 == 0x694cf143 || v48 == 0x44d32db8) {
            v50 = a2->f0x18_32;
            v51 = a1->f0x1c0_32;
            if (__builtin_expect(!!(v51 != 0), 0)) {
                v52 = *(uint32_u *)&g_1498f6ac8 - v51;
                v53 = v52 < *(uint32_u *)&g_14856bcd0;
                if (__builtin_expect(!!(((v50 != 0) & v53) != 1), 0)) {
                    v45 = ((uint64_t)v52 & 0xffffffffffffff00) | v53;
                } else {
                    ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 104, v50,   &v2,   &v54);
                    v55 = a1->f0x1c4_8;
                    v45 = (v54 & 0xffffffffffffff00) | v55;
                    if ((v55 & 1) != 0) {
                        v56 = 120;
                    } else if ((v55 & 2) != 0) {
                        v56 = 136;
                    } else {
                        if ((v55 & 4) == 0) goto L_b128;
                        v56 = 152;
                    }
                    ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + v56, v50,   &v45,   &v2);
                }
            L_b128:
                sub_1459a32a0(a1);
                v49 = 0;
            } else {
                v57 = ((v44 & 0x10) == 0) | (v50 == 0);
                if (v57 != 0) {
                    v45 = ((uint64_t)v1 & 0xffffffffffffff00) | v57;
                } else {
                    v58 = a1->f0x1c8_32;
                    if (__builtin_expect(!!(v58 == a2->f0x10_32), 0)) {
                        ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 88, v50,   &v1,   &v2);
                        a1->f0x1c4_8 = a1->f0x1c4_8 & 0xef;
                        a1->f0x1c8_32 = 0x1ffff;
                        if (v47 == 0) {
                            return __regs(  (uint64_t)v1,   v2);
                        }
                        v49 = 0;
                        goto L_b48;
                    }
                    v45 = v58;
                }
                if (v47 == 0) goto L_b54;
            }
            if (v50 != 0) {
            L_b48:
                ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 56, v50,   &v45,   &v2);
            }
            v59 = v50 + a2->f0x20_32;
            if (v59 != 0) {
                v60 = a2->f0x2c_32;
                if (v60 != 0) {
                    sub_1401807d0(local_9c, a1->f0x38_32, v60, 0);
                    ((void (*)(FD_ANYARGS))sub_140b18a40)(local_9c, v59,   &v45,   &v2);
                }
                if (a1->f0x1a8_32 != 0) {
                    sub_140203d60((void *)a1 + 216, v59);
                    sub_1401807d0(local_9c, a1->f0xd8_32, a1->f0x1a8_32, 0);
                    ((void (*)(FD_ANYARGS))sub_140b18a40)(local_9c, v59,   &v45,   &v2);
                }
            }
        }
    L_b54:
        if (v49 == 0 || a2->f0x30_8 != 1) {
            return __regs(  v45,   v2);
        }
        v61 = a2->f0x18_32;
        if (v61 == 0) {
            return __regs(  v45,   v2);
        }
        ((void (*)(FD_ANYARGS))sub_140203d60)((void *)a1 + 72, v61,   &v2,   &v1);
        return __regs(  (uint64_t)v1,   v2);
    }
    v62 = (uint32_t)(uint64_t)v1 - 109;
    if (v62 > 4) {
        return __regs(  v62,   v2);
    }
    switch ((uint64_t)v62) {
    case 0:
        sub_1459a3290(a1);
        v63 = (struct s_143318d70_33 *)sub_143319990(a1, a2->f0x20_32);
        if (v63 != NULL) {
            sub_1401807d0(local_9c, v63->f0x0_32, 0, v63->f0x8_32);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1, 0,   &v2);
            v64 = a2->f0x14_32;
            if (v64 != 0) {
                sub_1401807d0(local_88, v63->f0x0_32, v64, v63->f0x8_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_88, 1,   &v2);
            }
        }
        a1->f0x1a8_32 = a2->f0x14_32;
        v65 = (void *)a1->f0x1b8_64;
        v66 = a1->f0x1b4_32;
        if (v66 != 0) {
            v67 = a2->f0x10_32;
            v68 = (uint64_t)v66 << 2;
            v69 = 0;
            do {
                if (*(uint32_u *)(v65 + v69) == v67) {
                    return __regs(  v66,   v2);
                }
                v69 = v69 + 4;
            } while (v68 != v69);
        }
        if (v66 != a1->f0x1b0_32) {
            v1 = (struct s_143318d70_34 *)(uint64_t)v66;
        } else {
            v70 = (v66 > 1 ? v66 >> 1 : 1) + v66;
            v65 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v70 << 2,   &v2);
            v71 = a1->f0x1b4_32;
            if (v71 != 0) {
                memcpy(v65, a1->f0x1b8_64, (uint64_t)v71 << 2);
                v2 = __clobbered_xmm0;
            }
            v72 = a1->f0x1b8_64;
            if (v72 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v72,   &v2);
            }
            a1->f0x1b8_64 = (uint64_t)v65;
            a1->f0x1b0_32 = v70;
            v1 = (struct s_143318d70_34 *)(uint64_t)a1->f0x1b4_32;
        }
        a1->f0x1b4_32 = (uint32_t)(uint64_t)v1 + 1;
        *(uint32_u *)(v65 + ((uint64_t)v1 << 2)) = a2->f0x10_32;
        return __regs(  (uint64_t)v1,   v2);
    case 1:
        sub_1459a3290(a1);
        v73 = *(uint64_u *)&g_14a922f98 + 8264;
        *(uint32_u *)v73 = a2->f0x10_32;
        v74 = *(uint32_u *)v73;
        if (a2->f0x24_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 200, 1,   &v2);
        }
        if (a2->f0x28_8 == 1) {
            v75 = a2->f0x14_32;
            if (v75 != 0) {
                sub_1401807d0(local_9c, a1->f0xc8_32, v75, a1->f0xd0_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
            v76 = a2->f0x18_32;
            if (v76 != 0) {
                sub_1401807d0(local_9c, a1->f0xc8_32, v76, a1->f0xd0_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
        }
        if (a2->f0x25_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 280, 1,   &v2);
        }
        if (a2->f0x26_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 344, 1,   &v2);
        }
        if (a2->f0x27_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)((void *)a1 + 376, 1,   &v2);
        }
        v77 = a2->f0x14_32;
        if (v77 != 0) {
            if (a2->f0x25_8 == 1) {
                sub_1401807d0(local_9c, a1->f0x118_32, v77, a1->f0x120_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
            if (a2->f0x26_8 == 1) {
                sub_1401807d0(local_9c, a1->f0x158_32, a2->f0x14_32, a1->f0x160_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
            if (a2->f0x27_8 == 1) {
                sub_1401807d0(local_9c, a1->f0x178_32, a2->f0x14_32, a1->f0x180_32);
                ((void (*)(FD_ANYARGS))sub_141795010)(local_9c, 1,   &v2);
            }
        }
        v78 = a1->f0x1b4_32;
        if (v78 != 0) {
            v79 = a2->f0x10_32;
            v80 = (void *)a1->f0x1b8_64;
            v81 = (uint64_t)v78 << 2;
            while (*(uint32_u *)v80 != v79) {
                if (v81 == 4) {
                    v1 = *(ptr_u *)&g_14a922f98;
                    v1->f0x2048_32 = v74;
                    return __regs(  (uint64_t)v1,   v2);
                }
                v80 = v80 + 4;
                v81 = v81 - 4;
            }
            sub_1409620b0((void *)a1 + 184, 1);
            sub_1401807d0(local_9c, a1->f0xb8_32, a2->f0x14_32, 0);
            sub_141795010(local_9c, 1);
            v82 = a2->f0x20_32;
            if (v82 != 0) {
                sub_1401807d0(local_88, a1->f0xb8_32, v82, 0);
                sub_141795010(local_88, 1);
            }
            v83 = a2->f0x10_32;
            if (v83 != 0) {
                sub_1401807d0(local_88, a1->f0xb8_32, v83, 0xd609028b);
                sub_141795010(local_88, 1);
                v84 = (void *)a1 + 232;
                v85 = sub_14179d5e0(v84);
                if ((uint32_t)v85 != a2->f0x10_32) {
                    sub_1401807d0(local_4c, a1->f0xb8_32, (uint32_t)v85, 0xd609028b);
                    if (__builtin_expect(!!((uint32_t)v85 == 0), 0)) {
                        v86 = 0;
                    } else {
                        v86 = (uint32_t)sub_140c3e760(local_4c);
                    }
                    if ((uint32_t)sub_140c3e760(local_88) > v86) {
                        sub_14330f150(v84, a2->f0x10_32);
                        sub_14330f150((void *)a1 + 248, a2->f0x10_32);
                    }
                }
            }
            v87 = v80 + 4;
            memmove(v80, v87, ((uint64_t)a1->f0x1b4_32 << 2) + a1->f0x1b8_64 - (uint64_t)v87);
            v88 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v88 - 1;
            if (v88 != 1) {
                v1 = *(ptr_u *)&g_14a922f98;
                v2 = __clobbered_xmm0;
                v1->f0x2048_32 = v74;
                return __regs(  (uint64_t)v1,   v2);
            }
            v2 = __clobbered_xmm0;
        }
        v1 = *(ptr_u *)&g_14a922f98;
        a1->f0x1a8_32 = 0;
        v1->f0x2048_32 = v74;
        return __regs(  (uint64_t)v1,   v2);
    case 2:
        return __regs(  *(int32_u *)(g_146756f00 + ((uint64_t)v62 << 2)) + (uint64_t)g_146756f00,   v2);
    case 3:
        v89 = a2->f0x1c_32;
        if (v89 == 0) {
            return __tailcall(sub_140b18a40((void *)a2 + 16, a2->f0x20_32));
        }
        if (v89 == 1) {
            return __tailcall(sub_1433199d0((void *)a2 + 16, a2->f0x20_32));
        }
        if (v89 != 2) {
            return __regs(  v89,   v2);
        }
        return __tailcall(sub_145d518d0((void *)a2 + 16, a2->f0x20_32));
    case 4:
        v24 = (void *)a1 + 312;
        return __tailcall(sub_1409620b0(v24, 1));
    default:
        __unreachable();
    }
}

void *sub_143319990(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return a1 + 264;
    case 1:
        return a1 + 296;
    case 2:
        return a1 + 312;
    case 3:
        return a1 + 328;
    case 4:
        return a1 + 360;
    default:
        __unreachable();
    }
}

void sub_1433199d0(struct s_140b18a90_1 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_143319a00(a1, a2); return;
}

void sub_143319a00(struct s_143319a20_1 *a1, uint32_t a2)
{
    sub_143319a20(*(uint64_u *)&g_14a922f98, a1, a2); return;
}

void sub_143319a20(struct class_1463f1b30 *a1, struct s_143319a20_1 *a2, uint32_t a3)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = 1;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143319a80;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, local_48, local_20);
    return;
}
