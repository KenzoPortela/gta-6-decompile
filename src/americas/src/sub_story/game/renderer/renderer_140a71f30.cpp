#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74380.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/peds/peds_14471cff0.h"
#include "americas/src/sub_story/game/peds/peds_14475c6e0.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1456ea5d0.h"

void *sub_140a71f30(struct s_140a71f30_0 *a1, struct s_140a71f30_1 *a2)
{
    uint64_t r15;
    void *v1, *v2, *v19, *v29, *v46;
    uint32_t v3, v5, v17, v27, v34, v36, v44;
    struct s_140a71f30_32 *v4;
    struct class_1463fa7c0 *v6;
    uint8_t v7, v8, v31;
    struct class_14666b350 *v9;
    uint64_t v10, v12, v13, v14, v15, v18, v22, v23, v24, v25, v28, v39, v40, v41, v42, v45;
    struct s_140a71f30_37 *v11;
    bool v16, v26, v43;
    uint16_t v20;
    struct s_140a71f30_38 *v21;
    struct s_140a71f30_41 *v30;
    struct s_144f02e30_0 *v32;
    struct s_140a71f30_39 *v33;
    struct s_140a71f30_35 *v35;
    struct s_140a74380_1 *v37;
    struct s_140a71f30_36 *v38;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140a71f30_32 *)sub_144e23bb0(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) == 0) {
            v5 = v3;
        } else {
            v6 = (struct class_1463fa7c0 *)sub_140a725b0(v4, 1);
            if (v6 != NULL) {
                return (void *)v6;
            }
            v5 = *(uint32_u *)v2;
        }
    } else {
        v5 = v3;
    }
    v7 = *(uint8_t *)(sub_144e59150(v5) + 43);
    if (((((v7 & 2) == 0) | v7) & 1) == 0) {
        return sub_1456ea5d0();
    }
    if ((uint8_t)sub_144e725b0(v5) != 0) {
        if ((uint8_t)sub_1436003b0(v5, 1) == 0) {
            v6 = (struct class_1463fa7c0 *)sub_14130ca10();
            if (v6 == NULL) {
                return NULL;
            }
            ((struct class_1466d3810 *)((struct class_1466d3810 *)v6))->ctor(0);
            return (void *)v6;
        }
    }
    if (a2 != NULL) {
        v8 = a2->f0xfa_8;
        if ((uint8_t)(((r15 & 0xffffffffffffff00) | v8) - 12) < 3) {
            v9 = (struct class_14666b350 *)sub_14130ca10();
            if (v8 != 14) {
                if (v9 == NULL) {
                    return NULL;
                }
                v10 = (__clobbered_r8 & 0xffffffffffffff00) | 2;
                v6 = (struct class_1463fa7c0 *)v9;
                ((struct class_14666b350 *)(v9))->ctor(a2, v10, 0);
                return (void *)v6;
            }
            if (v9 != NULL) {
                v10 = 0;
                v6 = (struct class_1463fa7c0 *)v9;
                ((struct class_14666b350 *)(v9))->ctor(a2, v10, 0);
                return (void *)v6;
            }
            return NULL;
        }
    }
    if ((a1->f0x60_8 & 1) != 0) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 != v15) {
                v12 = v16 ? v12 : v15;
            } else {
                break;
            }
        }
        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
        v18 = v11->f0x28_64 + v13;
        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
        v19 = (void *)v11->f0x0_64;
        if (v19 != NULL) {
            v9 = ((struct class_14666b350 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
            if (v11->f0x18_64 == 0) {
                v10 = 0;
                v6 = (struct class_1463fa7c0 *)v9;
                ((struct class_14666b350 *)(v9))->ctor(a2, v10, 0);
                return (void *)v6;
            }
            sub_14004c030(v11, v9);
            v10 = 0;
            v6 = (struct class_1463fa7c0 *)v9;
            ((struct class_14666b350 *)(v9))->ctor(a2, v10, 0);
            return (void *)v6;
        }
    } else {
        v20 = *(uint32_u *)(sub_144e59150(v5) + 60);
        if (((uint8_t)v20 & 2) != 0) {
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) {
                    __trap("bp");
                }
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 != v25) {
                    v22 = v26 ? v22 : v25;
                } else {
                    break;
                }
            }
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 != NULL) {
                v6 = ((struct class_1463fa7c0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
                if (v21->f0x18_64 != 0) {
                    sub_14004c030(v21, v6);
                }
                ((struct class_14666e750 *)((struct class_14666e750 *)v6))->ctor(0);
                return (void *)v6;
            }
        } else {
            if ((v20 >> 9) & 1) {
                v6 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v6 == NULL) {
                    return NULL;
                }
                ((struct class_14666dac0 *)((struct class_14666dac0 *)v6))->ctor(0);
                return (void *)v6;
            }
            if ((v20 >> 11) & 1) {
                v6 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v6 == NULL) {
                    return NULL;
                }
                ((struct class_14666dee0 *)((struct class_14666dee0 *)v6))->ctor(0);
                return (void *)v6;
            }
            if ((v20 >> 10) & 1) {
                v30 = (struct s_140a71f30_41 *)sub_144dd7510(v5);
                if (v30 == NULL) {
                    v30 = (struct s_140a71f30_41 *)sub_1409df570(((struct s_1400016d0_33 *)(v1)), 1, 1);
                    if (v30 == NULL) goto L_b64;
                }
                v31 = v30->f0xfa_8;
                if (v31 <= 14) {
                    if (((uint32_t)0x718d >> ((uint32_t)v31 & 0x1f)) & 1) goto L_b64;
                }
                v5 = *(uint32_u *)v2;
            } else if ((v20 >> 8) & 1 && (*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) != 0x180000) {
                v6 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v6 == NULL) {
                    return NULL;
                }
                ((struct class_1466712d0 *)((struct class_1466712d0 *)v6))->ctor();
                return (void *)v6;
            }
            v32 = (struct s_144f02e30_0 *)sub_144f02de0(v5);
            if (v32 != NULL) {
                v33 = (struct s_140a71f30_39 *)sub_144f02e30(v32, 0);
                if (v33 != NULL) {
                    v34 = v33->f0xe80_32;
                    if ((uint8_t)sub_144e23ca0(v34, v1) == 0) {
                        if (sub_144f3a220(v34) != 0 && *(uint32_u *)(v33->f0x1250_64 + 1152) != 13) {
                            v6 = (struct class_1463fa7c0 *)sub_14130ca10();
                            if (v6 == NULL) {
                                return NULL;
                            }
                            ((struct class_1466d8180 *)((struct class_1466d8180 *)v6))->ctor(v33, sub_144f3a220(v33->f0xe80_32), 0);
                            return (void *)v6;
                        }
                    }
                }
            }
            v35 = (struct s_140a71f30_35 *)sub_144e23c00(v5);
            if (v35 != NULL) {
                v36 = v35->f0x48_32;
                if ((uint8_t)sub_144e23d10(v36) != 0) {
                    v37 = (struct s_140a74380_1 *)sub_14012d970(v36);
                    if (v37 != NULL) {
                        v6 = (struct class_1463fa7c0 *)sub_14130ca10();
                        if (v6 == NULL) {
                            return NULL;
                        }
                        ((struct class_146517ad0 *)((struct class_146517ad0 *)v6))->ctor(v37, 0);
                        return (void *)v6;
                    }
                }
            }
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v39 = v38->f0x20_64;
            for (;;) {
                if ((uint32_t)v39 == 0x1fffe) {
                    __trap("bp");
                }
                v40 = (uint64_t)(uint32_t)v39 << 2;
                v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                v43 = v39 == v42;
                if (v39 != v42) {
                    v39 = v43 ? v39 : v42;
                } else {
                    break;
                }
            }
            v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
            v45 = v38->f0x28_64 + v40;
            *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
            v46 = (void *)v38->f0x0_64;
            if (v46 != NULL) {
                v6 = ((struct class_1463fa7c0 *)(((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39));
                if (v38->f0x18_64 != 0) {
                    sub_14004c030(v38, v6);
                }
                local_48 = 0;
                ((struct class_146519000 *)((struct class_146519000 *)v6))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
                return (void *)v6;
            }
        }
    }
    __trap("bp");
L_b64:
    v6 = (struct class_1463fa7c0 *)sub_14130ca10();
    if (v6 == NULL) {
        return NULL;
    }
    ((struct class_1466716f0 *)((struct class_1466716f0 *)v6))->ctor(0);
    return (void *)v6;
}
