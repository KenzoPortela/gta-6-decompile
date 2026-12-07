#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baeb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/system/system_1413199a0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/animation/animation_141db72d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145baeb10(struct class_1463c0050 *a1, struct s_145baeb10_1 *a2)
{
    uint64_t rax;
    uint16_t v1;
    struct s_145baeb10_33 *v2;
    struct s_145baeb10_34 *v3;
    uint32_t v4, v6, v8, v9, v10, v14, v17, v18, v19, v20, v23, v24, v25, v27, v28, v30, v31, v34, v35,
        v39, v40;
    uint64_t v5, v15, v21, v26, v32, v37, v41;
    struct s_145baeb10_37 *v7;
    void *v11, *v12, *v13, *v36;
    struct s_145baeb10_38 *v16;
    struct s_145baeb10_40 *v22;
    struct s_145baeb10_44 *v29;
    struct s_145baeb10_43 *v33;
    struct s_145baeb10_41 *v38;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    if ((a1->f0x531_8 & 2) != 0) {
        local_78 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = a1->f0x140_16;
        local_78 = (rax & 0xffffffffffffff00) | 1;
        if (v1 == 0) {
            return local_78;
        }
        v2 = (struct s_145baeb10_33 *)sub_144f3f020(a2->f0x9c_32);
        if (v2 == NULL) {
            return local_78;
        }
        v3 = (struct s_145baeb10_34 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = (v3->f0x3c_32 >> 6) & 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_6c = 0;
        }
        if (a1->f0x140_16 == 0) {
            return local_78;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0x138_64 + (v5 << 2));
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_14ab83d70;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) <= 0x1ffff) {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + v8 * v7->f0x8_32;
                            v13 = v12 + 348;
                            v14 = *(uint32_u *)v13;
                            if (v14 == 0x1ffff) {
                                v15 = 0;
                            } else {
                                v16 = *(ptr_u *)&g_14abbe2e8;
                                v17 = v14 & 0x1ffff;
                                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                                if ((~v18 & v16->f0x30_32) != 0) {
                                    v15 = 0;
                                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                                    v15 = 0;
                                } else {
                                    v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
                                }
                            }
                            if (v5 != 0 && v15 == 0) {
                                v19 = *(uint32_u *)(v12 + 368);
                                if (v19 != 5) {
                                    if (v19 == 0) goto L_b36;
                                    if (v19 == 4) goto L_b36;
                                } else {
                                    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) goto L_b36;
                                    if ((uint8_t)sub_141db72d0(v12) != 0) goto L_b36;
                                }
                            }
                            *(uint32_u *)local_68 = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v20 = *(uint32_u *)v13;
                            if (v20 == 0x1ffff) {
                                v21 = 0;
                            } else {
                                v22 = *(ptr_u *)&g_14abbe2e8;
                                v23 = v20 & 0x1ffff;
                                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                                if ((~v24 & v22->f0x30_32) != 0) {
                                    v21 = 0;
                                } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                                    v21 = 0;
                                } else {
                                    v21 = v23 * v22->f0x8_32 + v22->f0x0_64;
                                }
                            }
                            sub_140a96670(v12, &local_70);
                            if ((uint8_t)sub_141c0c3a0(a2, local_70, 3, &local_6c, v21, v4, local_68) == 0) {
                                sub_140a96670(v12, &local_74);
                                v25 = *(uint32_u *)(sub_140081ac0(v2->f0x30_64, v2->f0x40_64, local_74) + 8);
                                v26 = sub_144de7c70(v25);
                                v27 = *(uint32_u *)v13;
                                if (v26 == 0) {
                                    v28 = v27;
                                } else {
                                    if (v27 == 0x1ffff) {
                                        if ((uint8_t)sub_1452fecb0(v3->f0x48_32, 55) == 0) {
                                            v28 = 0x1ffff;
                                            goto L_b31;
                                        }
                                        v28 = 0x1ffff;
                                        goto L_b52;
                                    }
                                    v29 = *(ptr_u *)&g_14abbe2e8;
                                    v30 = v27 & 0x1ffff;
                                    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                                    if ((~v31 & v29->f0x30_32) != 0) {
                                        v28 = v27;
                                    } else if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                                        v28 = v27;
                                    } else {
                                        v32 = v29->f0x0_64;
                                        if (v32 == 0) {
                                            v28 = v27;
                                        } else {
                                            if (v26 != v32 + v30 * v29->f0x8_32) break;
                                            v28 = v27;
                                        }
                                    }
                                }
                            } else {
                                v28 = *(uint32_u *)v13;
                            }
                            if ((uint8_t)sub_1452fecb0(v3->f0x48_32, 55) != 0) {
                                if (v28 != 0x1ffff) {
                                    v33 = *(ptr_u *)&g_14abbe2e8;
                                    v34 = v28 & 0x1ffff;
                                    v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                                    if ((~v35 & v33->f0x30_32) == 0) {
                                        if ((v35 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                                            v36 = (void *)v33->f0x0_64;
                                            if (v36 != NULL) {
                                                if ((uint8_t)sub_14059ed10(v36 + v34 * v33->f0x8_32) == 0) goto L_b31;
                                                break;
                                            }
                                        }
                                    }
                                }
                            L_b52:
                                if (*(uint8_t *)(v12 + 136) != 0) break;
                            }
                        L_b31:
                            *(uint16_u *)&local_68[28] = 0;
                            *(uint32_u *)&local_68[24] = 0;
                            *(uint32_u *)&local_68[30] = 0x1000101;
                            *(uint32_u *)local_68 = a1->f0x550_32;
                            *(uint64_u *)&local_68[8] = sub_140fcd130(a1->f0x1e0_64);
                            *(uint8_t *)&local_68[28] = 1;
                            if (v28 == 0x1ffff) {
                                v37 = 0;
                            } else {
                                v38 = *(ptr_u *)&g_14abbe2e8;
                                v39 = v28 & 0x1ffff;
                                v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                                if ((~v40 & v38->f0x30_32) != 0) {
                                    v37 = 0;
                                } else if ((v40 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                                    v37 = 0;
                                } else {
                                    v37 = v39 * v38->f0x8_32 + v38->f0x0_64;
                                }
                            }
                            *(uint64_u *)&local_68[16] = v37;
                            *(uint32_u *)&local_68[36] = a1->f0x770_32;
                            *(uint8_t *)&local_68[34] = a1->f0x77c_32 == 12;
                            v41 = sub_1413199d0(a2, v3, local_68);
                            if ((uint8_t)sub_1413199a0((uint32_t)v41, 1, 1, 1) == 0) break;
                        }
                    }
                }
            }
        L_b36:
            v5 = v5 + 1;
            if (v5 >= a1->f0x140_16) {
                return local_78;
            }
        }
        local_78 = 0;
    }
    return local_78;
}
