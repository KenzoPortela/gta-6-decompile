#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e12a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/peds/peds_1452e18e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6f60.h"

void sub_1452e12a0(struct s_1452e12a0_0 *a1, struct s_1452e14a0_1 *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7, *v17;
    uint64_t v3, v9, v11, v15, v18;
    struct s_1452e12a0_32 *v4;
    int64_t v8;
    uint8_t v10, v12;
    uint32_t v13, v14, v16;
    struct s_1452e12a0_33 *v19, *v20;

    a1->f0x6df4_8 = 0;
    a1->f0x6dfc_8 = 0;
    v1 = a1->f0x98_32;
    if (v1 < 1) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xfd;
    } else {
        v2 = (void *)a1->f0x90_64;
        a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xfd;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) goto L_b12;
        }
        do {
            if (v4->f0x0_32 != 0xf000) {
                sub_1452e14a0(a1, a2, (void *)v4 + 8);
                v5 = a1->f0x98_32;
            }
            v4 = (struct s_1452e12a0_32 *)v4->f0x38_64;
            if (v4 != NULL) continue;
            v6 = v3 + 1;
            if (v6 >= v5) continue;
            v7 = (void *)a1->f0x90_64;
            v8 = (int64_t)v6 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                if (v4 != NULL) break;
                if (v8 < v5) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v3 = v8 - 1;
        } while (v4 != NULL);
    }
L_b12:
    v9 = sub_140450910(a1->f0x6df0_32);
    v10 = a1->f0x6df4_8;
    if (((v10 ^ 1) | (uint8_t)v9) == 0) {
        sub_1404509f0((void *)a1 + 0x6df0, 0x8976482, __noarg);
    } else if ((((uint8_t)v9 ^ 1) | v10) == 0) {
        sub_1403888b0(a1->f0x6df0_32);
    }
    v11 = sub_140450910(a1->f0x6df8_32);
    v12 = a1->f0x6dfc_8;
    if (((v12 ^ 1) | (uint8_t)v11) == 0) {
        sub_1404509f0((void *)a1 + 0x6df8, 0x3d176e1a, __noarg);
    } else if ((((uint8_t)v11 ^ 1) | v12) == 0) {
        sub_1403888b0(a1->f0x6df8_32);
    }
    sub_144ec8b40();
    sub_1454d6f60(sub_140508c80());
    v13 = a1->f0x1b50_32;
    v14 = a1->f0x1b58_32;
    if (((v14 != 0) & (v13 != 0)) != 1) {
        a1->f0x1b58_32 = 0;
        return;
    }
    v15 = 0;
    v16 = v14;
    for (;;) {
        v17 = (void *)a1->f0x1b48_64;
        v18 = v15 << 3;
        v19 = *(ptr_u *)(v17 + v18);
        if (v19 != NULL) {
            do {
                v20 = (struct s_1452e12a0_33 *)v19->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 16);
                v16 = v16 - 1;
                v19 = v20;
            } while (v19 != NULL);
            v17 = (void *)a1->f0x1b48_64;
        }
        *(uint64_u *)(v17 + v18) = 0;
        v15 = v15 + 1;
        if (((v15 < v13) & (v16 != 0)) == 0) break;
    }
    a1->f0x1b58_32 = 0;
    return;
}

void sub_1452e14a0(void *a1, struct s_1452e14a0_1 *a2, struct s_1452e14a0_2 *a3)
{
    uint32_t v1, v6, v9, v11, v12, v13, v22, v24, v25, v30, v31;
    uint8_t v2, v19;
    void *v3, *v14;
    uint64_t v4, v5, v15, v16, v18, v20, v26;
    struct s_1452e14a0_32 *v7;
    struct s_144fbd2b0_0 *v8;
    struct s_1452e14a0_33 *v10;
    struct s_1452e14a0_34 *v17;
    struct s_140503a40_0 *v21;
    struct s_1452e14a0_35 *v23;
    struct s_1452e14a0_36 *v27;
    struct s_140503a40_0 *v28;
    struct s_1452e14a0_37 *v29;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[365];

    v1 = a3->f0x1c_32;
    local_220 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a3->f0x28_8;
        v3 = (void *)a3->f0x20_64;
        v4 = (uint64_t)v1 << 3;
        local_228 = (uint64_t)a2;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v3 + v5);
            if (v7 == NULL) {
                v6 = v6;
                a2 = (struct s_1452e14a0_1 *)local_228;
            } else if (v7->f0x28_32 == 3) {
                if ((uint8_t)sub_144f9fed0(v7) == 0) {
                    v6 = v6;
                    a2 = (struct s_1452e14a0_1 *)local_228;
                } else if ((uint8_t)sub_145074090(v7, 0) == 0) {
                    v6 = v6;
                    a2 = (struct s_1452e14a0_1 *)local_228;
                } else {
                    sub_1452e1b20(local_218);
                    sub_145071950(local_228, v7, local_218, 1);
                    *(uint8_t *)&local_218[364] = 1;
                    if (v2 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 138))(v7, *(uint64_u *)local_228)   != 0) {
                            v6 = v6;
                        } else {
                            if (*(uint8_t *)&local_218[175] == 1) {
                                v8 = (struct s_144fbd2b0_0 *)v7->f0x1f0_64;
                                if (v8 != NULL) {
                                    if (*(float_u *)(sub_144fbd2b0(v8) + 20) > 0.0f) {
                                        v6 = ((uint64_t)local_218 & 0xffffffffffffff00) | 1;
                                        goto L_b11;
                                    }
                                }
                            }
                            *(uint8_t *)&local_218[175] = 0;
                            v6 = v6;
                        }
                    } else {
                        v6 = v6;
                    }
                L_b11:
                    a2 = (struct s_1452e14a0_1 *)local_228;
                    sub_140503a40(local_220, a2, v7, local_218, 0);
                    v9 = v7->f0xdc_32;
                    if ((v9 & 0x18000) != 0) {
                        if ((int16_t)v9 < 0) {
                            if (v7->f0x84_32 == 1 && v7->f0x80_32 == 1) {
                                *(uint8_t *)(local_220 + 0x6df4) = 1;
                            }
                        }
                        a2 = (struct s_1452e14a0_1 *)local_228;
                        if ((v9 >> 16) & 1) {
                            if (v7->f0x84_32 == 1 && v7->f0x80_32 == 1) {
                                *(uint8_t *)(local_220 + 0x6dfc) = 1;
                            }
                        }
                    }
                    v7->f0x8e_8 = v7->f0x8e_8 | 0x20;
                    v10 = *(ptr_u *)&local_218[72];
                    if (v10 != NULL) {
                        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                        if (v11 == 1) {
                            VCALL(v10, 1)(v10);
                            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                            if (v12 == 1) {
                                VCALL(v10, 2)(v10);
                            }
                        }
                    }
                }
            } else {
                v6 = v6;
                a2 = (struct s_1452e14a0_1 *)local_228;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
        v13 = a3->f0x1c_32;
        if (v13 != 0) {
            v14 = (void *)a3->f0x20_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            for (;;) {
                v17 = *(ptr_u *)(v14 + v16);
                if ((uint8_t)sub_144f9fed0(v17) != 0 && v17->f0x28_32 != 3) {
                    if ((uint8_t)sub_145074090(v17, 0) != 0) {
                        sub_1452e1b20(local_218);
                        ((uint64_t (*)(FD_ANYARGS))sub_145071950)(a2, v17, local_218, 1,   &v18);
                        *(uint8_t *)&local_218[364] = 1;
                        v19 = *(uint8_t *)&local_218[175];
                        if ((v19 & (uint8_t)v6) == 1) {
                            v20 = VCALL(v17, 138)(v17, a2->f0x0_64);
                        } else {
                            v20 = (v18 & 0xffffffffffffff00) | v19;
                        }
                        v21 = (struct s_140503a40_0 *)local_220;
                        *(uint8_t *)&local_218[175] = v20;
                        sub_140503a40(v21, a2, v17, local_218, 0);
                        v17->f0x8e_8 = v17->f0x8e_8 | 0x20;
                        v22 = v17->f0xdc_32;
                        if ((v22 & 0x18000) != 0) {
                            if ((int16_t)v22 < 0) {
                                if (v17->f0x84_32 == 1 && v17->f0x80_32 == 1) {
                                    *(uint8_t *)(local_220 + 0x6df4) = 1;
                                }
                            }
                            a2 = (struct s_1452e14a0_1 *)local_228;
                            if ((v22 >> 16) & 1) {
                                if (v17->f0x84_32 == 1 && v17->f0x80_32 == 1) {
                                    *(uint8_t *)(local_220 + 0x6dfc) = 1;
                                }
                            }
                        }
                        v23 = *(ptr_u *)&local_218[72];
                        if (v23 != NULL) {
                            v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                            if (v24 == 1) {
                                VCALL(v23, 1)(v23);
                                v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                                if (v25 == 1) {
                                    VCALL(v23, 2)(v23);
                                }
                            }
                        }
                    }
                }
                v16 = v16 + 8;
                if (v15 == v16) break;
            }
        }
    }
    if (a3->f0xc_32 == 0) {
        return;
    }
    v26 = 0;
    do {
        v27 = *(ptr_u *)(a3->f0x10_64 + (v26 << 3));
        if (v27 == NULL) goto continue_b34;
        if ((v27->f0x8e_8 & 0x20) != 0) goto continue_b34;
        if ((uint8_t)sub_1452e18e0(v27, 0) == 0) goto continue_b34;
        sub_1452e1b20(local_218);
        sub_145071950(a2, v27, local_218, 1);
        v28 = (struct s_140503a40_0 *)local_220;
        *(uint8_t *)&local_218[364] = 1;
        sub_140503a40(v28, a2, v27, local_218, 1);
        v27->f0x8e_8 = v27->f0x8e_8 | 0x20;
        v29 = *(ptr_u *)&local_218[72];
        if (v29 == NULL) goto continue_b34;
        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
        if (v30 != 1) goto continue_b34;
        VCALL(v29, 1)(v29);
        v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
        if (v31 == 1) {
            VCALL(v29, 2)(v29);
        }
    continue_b34:
        v26 = v26 + 1;
    } while (v26 < a3->f0xc_32);
    return;
}
