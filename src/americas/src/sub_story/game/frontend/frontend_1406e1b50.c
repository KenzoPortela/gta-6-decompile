#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14053a180.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/system/system_1454f2440.h"

void sub_1406e1b50(struct s_1406e1b50_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0xe8_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        sub_1454f2440(a1);
        v1 = a1->f0xe8_64;
    }
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    v2 = (void *)a1 + 72;
    sub_1406e1d20(v2);
    v3 = (void *)a1 + 144;
    sub_1406e1f10(v3, a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0xf8_8 == 0) {
        if ((uint8_t)sub_1406e1c10(v2) == 0) {
            if ((uint8_t)sub_1406e1c10(v3) == 0) {
                return;
            }
        }
        a1->f0xf8_8 = 1;
        sub_1406e1d00(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 592), a1); return;
    }
    return;
}

int32_t sub_1406e1c10(struct s_1406e1c10_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)(a1->f0x40_64 != 0);
                sub_140323580(a1);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x8_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x8_64;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_1406e1d00(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1406e1d00_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab258;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_1406e1d20(struct s_1406e1d20_0 *a1)
{
    uint32_t v1, v2, v5, v6, v14, v16, v18;
    bool v3, v15, v20, v24;
    struct s_1406e1d20_32 *v4, *v7, *v8, *v9, *v12;
    struct s_1406e1d20_33 *v10, *v11;
    uint64_t v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_50;

    v1 = a1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1406e1d20_32 *)a1->f0x18_64;
            if (v4 == NULL) {
                sub_140465670(a1); return;
            }
            v5 = *(uint32_u *)&g_14abbef40;
            do {
                v6 = v4->f0x48_32;
                if (v6 != 0) {
                    if ((uint8_t)sub_144f98300(v6, v5) == 0) {
                        v7 = (struct s_1406e1d20_32 *)a1->f0x38_64;
                        if (v7 == NULL) {
                            a1->f0x38_64 = (uint64_t)v4;
                            a1->f0x30_64 = (uint64_t)v4;
                        } else {
                            v7->f0x60_64 = (uint64_t)v4;
                            v4->f0x68_64 = a1->f0x38_64;
                            a1->f0x38_64 = (uint64_t)v4;
                            if (a1->f0x30_64 == 0) {
                                a1->f0x30_64 = (uint64_t)v4;
                            }
                        }
                        a1->f0x40_64 = a1->f0x40_64 + 1;
                        v8 = (struct s_1406e1d20_32 *)v4->f0x50_64;
                        v9 = (struct s_1406e1d20_32 *)a1->f0x18_64;
                        if (v9 != v4) {
                            v10 = (struct s_1406e1d20_33 *)a1->f0x20_64;
                            if ((void *)v10 != v4) {
                                *(ptr_u *)(v4->f0x58_64 + 80) = v8;
                                v8->f0x58_64 = v4->f0x58_64;
                                *(uint128_u *)&v4->f0x50_64 = 0;
                            } else {
                                a1->f0x20_64 = v10->f0x58_64;
                                v4->f0x58_64 = 0;
                                v11 = (struct s_1406e1d20_33 *)a1->f0x20_64;
                                if (v11 != NULL) {
                                    v11->f0x50_64 = 0;
                                }
                            }
                        } else {
                            a1->f0x18_64 = v9->f0x50_64;
                            v4->f0x50_64 = 0;
                            v12 = (struct s_1406e1d20_32 *)a1->f0x18_64;
                            if (v12 == NULL) {
                                a1->f0x20_64 = 0;
                            } else {
                                v12->f0x58_64 = 0;
                            }
                        }
                        a1->f0x28_64 = a1->f0x28_64 - 1;
                        v4 = v8;
                        continue;
                    }
                }
                v4 = (struct s_1406e1d20_32 *)v4->f0x50_64;
            } while (v4 != NULL);
            sub_140465670(a1); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v17 = a1->f0x10_64;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = a1->f0x10_64;
            } else {
                v19 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v20 = v17 == v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) {
                    v1 = v13;
                    goto continue_b1;
                }
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = a1->f0x10_64;
        do {
            local_50 = v22;
            for (; v22 <= 4294967295; v22 = local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_50) != 0) {
                    v1 = v13;
                    goto continue_b1;
                }
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_50 != (uint64_t)v22);
        v1 = v13;
    }
}

void sub_1406e1f10(struct s_1406e1f10_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v18, v20, v22;
    bool v3, v19, v24, v28;
    struct s_1406e1f10_32 *v4, *v11, *v12, *v13, *v16;
    struct s_1406e1f10_33 *v7;
    uint64_t v8, v10, v17;
    struct s_1406e1f10_34 *v14, *v15;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_160[258];

    v1 = a1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1406e1f10_32 *)a1->f0x18_64;
            if (v4 == NULL) {
                sub_140465670(a1);
                return;
            }
            v5 = *(uint32_u *)&g_14abbef40;
            do {
                v6 = v4->f0x30_32;
                if (v6 == 0) {
                    v4 = (struct s_1406e1f10_32 *)v4->f0x38_64;
                } else {
                    v7 = (struct s_1406e1f10_33 *)v4->f0x20_64;
                    if (v7 == NULL) {
                        v4 = (struct s_1406e1f10_32 *)v4->f0x38_64;
                    } else {
                        if (v7->f0x8_64 == 0) {
                            v8 = v6;
                        } else {
                            *(uint16_u *)local_160 = 0;
                            *(uint8_t *)&local_160[2] = 1;
                            *(uint16_u *)&local_160[72] = 0;
                            *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_160[112] = 0;
                            *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_160, 0, a2);
                            if ((uint8_t)sub_14519fae0(*(uint64_u *)(v4->f0x20_64 + 8), local_160) != 0) {
                                v9 = v4->f0x34_32;
                                if (v9 == 0) {
                                    if ((uint8_t)sub_144f98300(v4->f0x30_32, v5) == 0) goto L_b27;
                                } else {
                                    v10 = sub_144dc06c0(v9);
                                    v4->f0x30_32 = v4->f0x30_32 + (uint32_t)v10;
                                }
                                v4->f0x34_32 = *(uint32_u *)&g_14abbef40;
                                v4 = (struct s_1406e1f10_32 *)v4->f0x38_64;
                                continue;
                            }
                            v4->f0x34_32 = 0;
                            v8 = v4->f0x30_32;
                        }
                        if ((uint8_t)sub_144f98300(v8, v5) != 0) {
                            v4 = (struct s_1406e1f10_32 *)v4->f0x38_64;
                            continue;
                        }
                    L_b27:
                        v11 = (struct s_1406e1f10_32 *)a1->f0x38_64;
                        if (v11 == NULL) {
                            a1->f0x38_64 = (uint64_t)v4;
                            a1->f0x30_64 = (uint64_t)v4;
                        } else {
                            v11->f0x48_64 = (uint64_t)v4;
                            v4->f0x50_64 = a1->f0x38_64;
                            a1->f0x38_64 = (uint64_t)v4;
                            if (a1->f0x30_64 == 0) {
                                a1->f0x30_64 = (uint64_t)v4;
                            }
                        }
                        a1->f0x40_64 = a1->f0x40_64 + 1;
                        v12 = (struct s_1406e1f10_32 *)v4->f0x38_64;
                        v13 = (struct s_1406e1f10_32 *)a1->f0x18_64;
                        if (v13 != v4) {
                            v14 = (struct s_1406e1f10_34 *)a1->f0x20_64;
                            if ((void *)v14 != v4) {
                                *(ptr_u *)(v4->f0x40_64 + 56) = v12;
                                v12->f0x40_64 = v4->f0x40_64;
                                *(uint128_u *)&v4->f0x38_64 = 0;
                            } else {
                                a1->f0x20_64 = v14->f0x40_64;
                                v4->f0x40_64 = 0;
                                v15 = (struct s_1406e1f10_34 *)a1->f0x20_64;
                                if (v15 != NULL) {
                                    v15->f0x38_64 = 0;
                                }
                            }
                        } else {
                            a1->f0x18_64 = v13->f0x38_64;
                            v4->f0x38_64 = 0;
                            v16 = (struct s_1406e1f10_32 *)a1->f0x18_64;
                            if (v16 == NULL) {
                                a1->f0x20_64 = 0;
                            } else {
                                v16->f0x40_64 = 0;
                            }
                        }
                        a1->f0x28_64 = a1->f0x28_64 - 1;
                        v4 = v12;
                    }
                }
            } while (v4 != NULL);
            sub_140465670(a1);
            return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v21 = a1->f0x10_64;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = a1->f0x10_64;
            } else {
                v23 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) {
                    v1 = v17;
                    goto continue_b1;
                }
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = a1->f0x10_64;
        do {
            *(uint64_u *)local_160 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_160) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_160) != 0) {
                    v1 = v17;
                    goto continue_b1;
                }
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_160 != (uint64_t)v26);
        v1 = v17;
    }
}
