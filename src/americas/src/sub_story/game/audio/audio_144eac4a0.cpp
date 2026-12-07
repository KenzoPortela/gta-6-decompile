#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140ba3960.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a3840.h"

void sub_144eac4a0(struct s_144eac830_0 *a1, struct s_141c17f00_1 *a2, struct s_144eac4a0_2 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_144eac4f0(a3->f0xf0_8);
    sub_144eac830(a1, sub_144eac510(a2, (uint32_t)v1), a3, (uint32_t)v1, a4);
    return;
}

int32_t sub_144eac4f0(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146560818 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_144eac510(struct s_141c17f00_1 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v6;
    uint32_t v3, v5;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)a2 << 3) + 3968;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (void *)sub_144f97130(912);
        if (v2 != NULL) {
            ((struct class_14655efe0 *)((struct class_14655efe0 *)v2))->ctor(a1, a2);
            *(ptr_u *)v1 = v2;
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498fada8)));
            v3 = *(uint32_u *)&g_1498fadcc;
            if (v3 != *(uint32_u *)&g_1498fadc8) {
                v4 = v3;
            } else {
                v5 = v3 >> 1;
                ((void (*)(FD_ANYARGS))sub_1456a3840)((v3 > 1 ? v5 : 1) + v3, (uint8_t)v5);
                v4 = *(uint32_u *)&g_1498fadcc;
            }
            v6 = *(ptr_u *)&g_1498fadd0;
            *(uint32_u *)&g_1498fadcc = v4 + 1;
            *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v4 << 3)) = v1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1498fada8, __noarg);
        }
    } else if (*(uint64_u *)(((char *)(v2)) + 896) != (uint64_t)a1) {
        sub_141c17f00(((struct class_14655efe0 *)(v2)), a1);
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

uint64_t sub_144eac600(struct s_144eac600_0 *a1)
{
    uint64_t rdx;
    struct s_144eac600_33 *v1, *v5;
    uint32_t v2, v6, v8, v11, v14, v15;
    int32_t v3, v7;
    struct s_144eac600_35 *v4;
    bool v9, v12, v17, v21;
    uint64_t v10;
    int64_t v13, v16, v18, v19, v20;
    uint64_t local_38;

    v1 = ((struct s_144eac600_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = v1->f0xf94_32 - 1;
    v1->f0xf94_32 = v2;
    *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 4000) = 0;
    if (a1->f0x68_8 == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(((char *)((void *)a1)) + 8)), ((void *)(rdx)));
    }
    v3 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208) = v3;
    if (v3 != 4) {
        v4 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v3 << 3))));
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_144eac600_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v5->f0x1470_64 = (uint64_t)v4;
    v6 = a1->f0x4_32;
    if (v6 == -1) {
        return (uint64_t)v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (struct s_144eac600_35 *)v5->f0x1470_64;
        v7 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = v6;
    }
    v5 = (struct s_144eac600_33 *)(uint64_t)v4->f0x3988_32;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v5 << 2) + 5216) = v7;
    if (v7 < 1) {
        return (uint64_t)v5;
    }
    v5 = (struct s_144eac600_33 *)(uint64_t)v4->f0x20_32;
    for (;;) {
    continue_b16:
        if (((uint32_t)(uint64_t)v5 & 0x1ff0000) == 0) {
            v8 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)(uint64_t)v5, (uint32_t)(uint64_t)v5 + 1);
            v9 = (uint32_t)(uint64_t)v5 == v8;
            v5 = (struct s_144eac600_33 *)(v9 ? (uint64_t)(uint32_t)(uint64_t)v5 : (uint64_t)v8);
            if (v9) break;
        } else {
            v10 = (uint32_t)(uint64_t)v5;
            v11 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)(uint64_t)v5, (uint32_t)(uint64_t)v5 + 256);
            v12 = (uint32_t)(uint64_t)v5 == v11;
            if ((uint32_t)(uint64_t)v5 != v11) {
                v5 = (struct s_144eac600_33 *)(v12 ? v10 : (uint64_t)v11);
                continue;
            }
            v13 = v4->f0x28_64;
            v14 = ((uint32_t)v4->f0x28_64 >> 7) & 0xffffff;
            v15 = v14;
            while (v15 != 0) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = v4->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v17 = v13 == v16;
                    v18 = v17 ? v13 : v16;
                    if (v13 == v18) {
                        v5 = (struct s_144eac600_33 *)v10;
                        goto continue_b16;
                    }
                    v13 = v18;
                }
                v15 = v15 - 1;
            }
            v19 = v4->f0x28_64;
            do {
                local_38 = v19;
                for (; v19 <= 4294967295; v19 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v4)) + 40, 1, &local_38) != 0) {
                        v5 = (struct s_144eac600_33 *)v10;
                        goto continue_b16;
                    }
                }
                v20 = atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                v21 = v19 == v20;
                v19 = v21 ? v19 : v20;
            } while (local_38 != (uint64_t)v19);
            v5 = (struct s_144eac600_33 *)v10;
        }
    }
    return (uint64_t)v5;
}

struct s_144eac830_0 *sub_144eac830(struct s_144eac830_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    void *v1, *v7, *v10, *v33;
    uint64_t v2, v9, v20, v21, v24, v27, v31;
    uint32_t v3, v4, v5, v11, v12, v13, v14, v15, v17, v18, v25, v32, v35;
    int32_t v6;
    struct s_144eac830_37 *v8;
    bool v16, v23, v26, v30;
    int64_t v19, v22, v28, v29;
    struct s_144eac830_34 *v34;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5208;
    v3 = *(uint32_u *)v2;
    a1->f0x0_32 = v3;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
        v5 = v3;
    } else {
        sub_1455db994();
        v4 = *(uint32_u *)v2;
        v5 = a1->f0x0_32;
    }
    if (v4 == (uint32_t)a4 || v5 == 4) {
        v6 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)v7 + 5232)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v9 = v8->f0x3988_32;
                v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v9 << 2) + 5216);
            } else {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = v8->f0x3988_32;
                v11 = *(uint32_u *)(*(uint64_u *)v10 + (v9 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = v8->f0x3988_32;
                }
                v6 = v11;
            }
        } else {
            v8 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
            v9 = v8->f0x3988_32;
            v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v9 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v9 << 2) + 5216) = 0;
        if (v6 >= 1) {
            *(uint64_u *)&local_58[8] = v2;
            v12 = atomic_add32((uint64_t)&v8->f0x20_32, 0xffffffff);
            v13 = v12 - 1;
            if ((uint8_t)v13 == 0) {
                if ((v13 & 0xff0000) == 0) {
                    if ((v13 & 0xff00) == 0) {
                        v2 = *(uint64_u *)&local_58[8];
                    } else {
                        v14 = v8->f0x20_32;
                        for (;;) {
                            v15 = atomic_cas32((uint64_t)&v8->f0x20_32, v14, v14 & 0xffff00ff);
                            v16 = v14 == v15;
                            v17 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                            if (v14 != v15) {
                                v14 = v17;
                            } else {
                                break;
                            }
                        }
                        v18 = (v17 >> 8) & 0xff;
                        if (v18 == 0) {
                            v2 = *(uint64_u *)&local_58[8];
                        } else {
                            v19 = v8->f0x28_64;
                            v20 = (uint64_t)v18 << 32;
                            *(uint64_u *)local_58 = v19;
                            for (;;) {
                                if (v19 < 0) {
                                    local_5c = v6;
                                    v21 = sub_1400062d0(((char *)((void *)v8)) + 40, v18, local_58);
                                    v6 = local_5c;
                                    if ((uint8_t)v21 != 0) break;
                                    v19 = *(uint64_u *)local_58;
                                } else {
                                    v22 = atomic_cas64((uint64_t)&v8->f0x28_64, (uint64_t)v19, v19 + v20);
                                    v23 = v19 == v22;
                                    v19 = v23 ? v19 : v22;
                                    if (*(uint64_u *)local_58 == (uint64_t)v19) {
                                        v2 = *(uint64_u *)&local_58[8];
                                        goto L_b12;
                                    }
                                    *(uint64_u *)local_58 = v19;
                                }
                            }
                            v2 = *(uint64_u *)&local_58[8];
                        }
                    }
                } else {
                    local_5c = v6;
                    *(ptr_u *)&local_58[16] = a3;
                    v24 = v13;
                    do {
                        if (((uint32_t)v24 & 0xff0000) == 0) break;
                        v25 = atomic_cas32((uint64_t)&v8->f0x20_32, (uint32_t)v24, (uint32_t)(v24 - 0x10000));
                        v26 = (uint32_t)v24 == v25;
                        v27 = v26 ? (uint64_t)(uint32_t)v24 : (uint64_t)v25;
                        if ((uint32_t)v24 != v25) {
                            v24 = v27;
                        } else {
                            v28 = v8->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_58 = v28;
                                for (;;) {
                                    if (v28 > -1) {
                                        v29 = atomic_cas64((uint64_t)&v8->f0x30_64, (uint64_t)v28, (uint64_t)(v28 + 4294967296));
                                        v30 = v28 == v29;
                                        v28 = v30 ? v28 : v29;
                                        if (*(uint64_u *)local_58 == (uint64_t)v28) goto break_b37;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v8)) + 48, 1, local_58) != 0) goto break_b37;
                                    v28 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b37:;
                    } while (!v26);
                    v6 = local_5c;
                    v2 = *(uint64_u *)&local_58[8];
                    a3 = *(ptr_u *)&local_58[16];
                }
            } else {
                v2 = *(uint64_u *)&local_58[8];
            }
        }
    }
L_b12:
    a1->f0x4_32 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = a4;
    if (a4 != 4) {
        v31 = *(uint64_u *)(g_14abc3c20 + ((int64_t)a4 << 3));
    } else {
        v31 = 0;
    }
    v32 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = ((char *)((void *)a1)) + 8;
    v34 = ((struct s_144eac830_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v34->f0x1470_64 = v31;
    *(v256_u *)v33 = v256(0, 0, 0, 0);
    a1->f0x28_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    a1->f0x68_8 = 1;
    sub_140066080(a2, 0, ((struct s_140066080_2 *)(v33)), 1, 0);
    a1->f0x70_64 = (uint64_t)a2;
    a1->f0x78_64 = (uint64_t)a3;
    a1->f0x80_32 = 0;
    sub_144eac490(a1, v32);
    v35 = v34->f0xf94_32;
    *(ptr_u *)(((char *)((void *)v34)) + ((uint64_t)v35 << 3) + 4000) = a1;
    v34->f0xf94_32 = v35 + 1;
    return a1;
}
