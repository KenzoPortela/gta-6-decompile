#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c70880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216210.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_142d30730.h"
#include "americas/src/sub_story/game/task/ai_14345f270.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/scene/scene_145e89a20.h"

int32_t class_14653a070::vf27(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 2) {
            if ((uint32_t)a3 == 1) {
                return 1;
            }
        } else {
            if ((uint32_t)a2 == 1) {
                if ((uint32_t)a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if ((uint32_t)a3 == 1) {
                    sub_143c710b0(this, a2, a3, a4);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_143c709f0(this);
                return 0;
            }
            if ((uint32_t)a2 != 0) {
                return 1;
            }
            if ((uint32_t)a3 == 1) {
                sub_14345fa50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653a070::vf28()
{
    uint32_t v1;

    if (sub_143c70930(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 1;
    } else {
        v1 = sub_143c70960(this) == 0;
    }
    return v1;
}

void *sub_143c70930(uint32_t a1)
{
    struct s_143c70930_32 *v1;
    void *v2;

    v1 = (struct s_143c70930_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0xfa_8 == 1 ? (void *)v1 : NULL;
    }
    return v2;
}

void *sub_143c70960(struct class_14653a070 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143c70960_32 *v3;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304))) != 0) {
        v1 = a1->f0x158_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_143c709f0(struct class_14653a070 *a1)
{
    void *v1, *v10, *v11, *v70, *v71;
    struct s_143c709f0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v20, v22, v24, v29, v31, v33, v38, v40, v42, v47, v49, v51, v56,
        v58, v60, v63, v64, v65, v66, v69;
    bool v7, v25, v34, v43, v52, v61, v67;
    uint32_t v8, v17, v18, v19, v21, v23, v26, v27, v28, v30, v32, v35, v36, v37, v39, v41, v44, v45,
        v46, v48, v50, v53, v54, v55, v57, v59, v68;
    struct s_1408a52a0_0 *v12;
    struct s_141154e20_0 *v14;
    uint8_t v15;
    struct s_143c709f0_34 *v16;
    struct s_143c709f0_35 *v62;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(sub_143c70960(a1))));
    v1 = ((char *)((void *)a1)) + 304;
    sub_145e89a20(((struct class_146714218 *)(local_198)), ((struct s_1401013c0_1 *)(v1)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[64] = 0x60000;
    *(uint32_u *)&local_198[92] = 0;
    *(uint32_u *)&local_198[212] = 0x42700000;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466ae430 *)((struct class_1466ae430 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_198)), ((struct s_14048a690_39 *)(v1)));
            *(uint32_u *)(((char *)(v11)) + 740) = 0x43480000;
            *(uint32_u *)(((char *)(v11)) + 708) = 0x41a00000;
            v12 = (struct s_1408a52a0_0 *)sub_143c70930(*(uint32_u *)(a1->f0x10_64 + 156));
            local_1a0 = 0;
            v13 = sub_1408a52a0(v12, &local_1a0);
            v14 = (struct s_141154e20_0 *)local_1a0;
            if (((uint8_t)v13 & (v14 != NULL)) != 0) {
                v15 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v11)) + 208) << 21) >> 21));
                if (v15 <= 3) {
                    switch ((uint64_t)v15) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v14, ((struct class_1466a9750 *)(v11))) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v11)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v17 = ((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32;
                        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                        v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                        v20 = v16->f0x20_64;
                        v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v22 = v19 & 0x1ffff;
                        v23 = v19 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                            v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) + 0x100000000) | v22);
                            v25 = v20 == v24;
                            v20 = v25 ? v20 : v24;
                            if (v25) goto L_b16;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v14, v11) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v11)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v26 = ((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32;
                        v27 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                        v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                        v29 = v16->f0x20_64;
                        v30 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v31 = v28 & 0x1ffff;
                        v32 = v28 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
                            v33 = atomic_cas64((uint64_t)&v16->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                            v34 = v29 == v33;
                            v29 = v34 ? v29 : v33;
                            if (v34) goto L_b16;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v14, v11) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v11)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v35 = ((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32;
                        v36 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                        v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
                        v38 = v16->f0x20_64;
                        v39 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v40 = v37 & 0x1ffff;
                        v41 = v37 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
                            v42 = atomic_cas64((uint64_t)&v16->f0x20_64, v38, ((v38 & 0xffffffff00000000) + 0x100000000) | v40);
                            v43 = v38 == v42;
                            v38 = v43 ? v38 : v42;
                            if (v43) goto L_b16;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v14, ((struct class_1466a9750 *)(v11))) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v11)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v44 = ((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32;
                        v45 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                        v46 = v45 < 0xfffe0000 ? v45 + 0x20000 : (v44 & 0x1ffff) | 0x20000;
                        v47 = v16->f0x20_64;
                        v48 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v49 = v46 & 0x1ffff;
                        v50 = v46 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v49 << 2)) = ((uint32_t)v47 & 0x1ffff) | v50;
                            v51 = atomic_cas64((uint64_t)&v16->f0x20_64, v47, ((v47 & 0xffffffff00000000) + 0x100000000) | v49);
                            v52 = v47 == v51;
                            v47 = v52 ? v47 : v51;
                            if (v52) goto L_b16;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_140216210(((struct class_1466c1a00 *)(v11)));
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v53 = ((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32;
            v54 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
            v55 = v54 < 0xfffe0000 ? v54 + 0x20000 : (v53 & 0x1ffff) | 0x20000;
            v56 = v16->f0x20_64;
            v57 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            v58 = v55 & 0x1ffff;
            v59 = v55 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v16->f0x28_64 + (v58 << 2)) = ((uint32_t)v56 & 0x1ffff) | v59;
                v60 = atomic_cas64((uint64_t)&v16->f0x20_64, v56, ((v56 & 0xffffffff00000000) + 0x100000000) | v58);
                v61 = v56 == v60;
                if (v56 != v60) {
                    v56 = v61 ? v56 : v60;
                } else {
                    break;
                }
            }
        L_b16:
            if (v16->f0x18_64 != 0) {
                sub_140189080(v16, v11);
            }
        L_b18:
            v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v63 = v62->f0x20_64;
            for (;;) {
                if ((uint32_t)v63 == 0x1fffe) break;
                v64 = (uint64_t)(uint32_t)v63 << 2;
                v65 = (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000);
                v66 = atomic_cas64((uint64_t)&v62->f0x20_64, v63, v65);
                v67 = v63 == v66;
                if (v63 == v66) {
                    v68 = atomic_add32((uint64_t)&v62->f0x10_32, 1);
                    v69 = v62->f0x28_64 + v64;
                    *(uint32_u *)v69 = *(uint32_u *)v69 | v62->f0x30_32;
                    v70 = (void *)v62->f0x0_64;
                    if (v70 == NULL) break;
                    v71 = ((char *)(v70)) + v62->f0x8_32 * (uint32_t)v63;
                    if (v62->f0x18_64 != 0) {
                        sub_14004c030(v62, v71);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v71))->ctor(((struct s_1400016d0_33 *)(sub_143c70930(*(uint32_u *)(a1->f0x10_64 + 156)))), 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v71)), 0); return;
                }
                v63 = v67 ? v63 : v66;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143c710b0(struct class_14653a070 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143c710b0_33 *v1;

    v1 = (struct s_143c710b0_33 *)sub_143c70930(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && ((uint32_t)a1->f0xca_16 & 1) == 0) {
        if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 537, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
}
