#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411234c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140096210.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410876c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1411234c0(struct s_1411234c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t v5, v6;

    v1 = (void *)a1 + 72;
    a1->f0xf8_8 = 0;
    if ((uint8_t)sub_1406e1c10(v1) != 0) {
        sub_141123550(v1, a1->f0x8_64 & 0xfffffffffffffff0, a1->f0x40_32);
        a1->f0xf8_8 = (uint8_t)sub_1406e1c10(v1);
    }
    v2 = (void *)a1 + 144;
    v3 = sub_1406e1c10(v2);
    if ((uint8_t)v3 != 0) {
        sub_141123760(v2, a1->f0x8_64 & 0xfffffffffffffff0, a1->f0x40_32);
        v4 = sub_1406e1c10(v2);
        v5 = (uint8_t)v4 | a1->f0xf8_8;
        a1->f0xf8_8 = v5;
        v6 = v5;
    } else {
        v6 = a1->f0xf8_8;
    }
    return v6 & 1;
}

void sub_141123550(struct s_141123550_0 *a1, struct s_140a809d0_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v13, v16, v18, v20;
    bool v3, v14, v17, v22, v26;
    struct s_141123550_32 *v4, *v7, *v8, *v11, *v12;
    struct s_141123550_34 *v9, *v10;
    uint64_t v15;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141123550_32 *)a1->f0x30_64;
            if (((a3 == 0) | (v4 == NULL)) != 0) {
                sub_140465670(a1); return;
            }
            v5 = a3 - 1;
            do {
                sub_140a809d0(a2, v4);
                v6 = (uint32_t)sub_1410876c0(*(uint32_u *)(v4->f0x38_64 + 16));
                v4->f0x48_32 = v6;
                v7 = (struct s_141123550_32 *)v4->f0x60_64;
                v8 = (struct s_141123550_32 *)a1->f0x30_64;
                if (v8 != v4) {
                    v9 = (struct s_141123550_34 *)a1->f0x38_64;
                    if ((void *)v9 != v4) {
                        *(ptr_u *)(v4->f0x68_64 + 96) = v7;
                        v7->f0x68_64 = v4->f0x68_64;
                        *(uint128_u *)&v4->f0x60_64 = 0;
                    } else {
                        a1->f0x38_64 = v9->f0x68_64;
                        v4->f0x68_64 = 0;
                        v10 = (struct s_141123550_34 *)a1->f0x38_64;
                        if (v10 != NULL) {
                            v10->f0x60_64 = 0;
                        }
                    }
                } else {
                    a1->f0x30_64 = v8->f0x60_64;
                    v4->f0x60_64 = 0;
                    v11 = (struct s_141123550_32 *)a1->f0x30_64;
                    if (v11 != NULL) {
                        v11->f0x68_64 = 0;
                    } else {
                        a1->f0x38_64 = 0;
                    }
                }
                a1->f0x40_64 = a1->f0x40_64 - 1;
                if (v6 != 0) {
                    v12 = (struct s_141123550_32 *)a1->f0x20_64;
                    if (v12 == NULL) {
                        a1->f0x20_64 = (uint64_t)v4;
                    } else {
                        v12->f0x50_64 = (uint64_t)v4;
                        v4->f0x58_64 = a1->f0x20_64;
                        a1->f0x20_64 = (uint64_t)v4;
                        if (a1->f0x18_64 != 0) goto L_b28;
                    }
                    a1->f0x18_64 = (uint64_t)v4;
                L_b28:
                    a1->f0x28_64 = a1->f0x28_64 + 1;
                }
                v13 = v5 - 1;
                v14 = v5 != 0;
                if (v7 == NULL) {
                    sub_140465670(a1); return;
                }
                v4 = v7;
                v5 = v13;
            } while (v14);
            sub_140465670(a1); return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = a1->f0x10_64;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = a1->f0x10_64;
                } else {
                    v21 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = a1->f0x10_64;
        do {
            local_60 = v24;
            for (; v24 <= 4294967295; v24 = local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_60) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_60 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}

void sub_141123760(struct s_141123760_0 *a1, struct s_141123760_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v8, v9, v10, v12, v14, v15, v18, v19, v20, v21, v23, v24, v34, v36, v38;
    bool v3, v35, v40, v44;
    struct s_141123760_32 *v4, *v27, *v28, *v31, *v32;
    struct s_141123760_33 *v6, *v26;
    uint64_t v7, v22, v25, v33;
    void *v11, *v16;
    uint128_t v13, v17;
    struct s_141123760_34 *v29, *v30;
    int64_t v37, v39, v41, v42, v43;
    uint8_t local_88[24];
    uint128_t local_68;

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
            v4 = (struct s_141123760_32 *)a1->f0x30_64;
            if (((a3 == 0) | (v4 == NULL)) != 0) {
                sub_140465670(a1);
                return;
            }
            v5 = a3;
            do {
                v6 = (struct s_141123760_33 *)v4->f0x20_64;
                if (v6 == NULL) {
                    v4->f0x30_32 = 0;
                    v7 = 0;
                } else {
                    sub_140096210(local_88);
                    local_68 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_68, local_88);
                    *(uint32_u *)&local_88[16] = v4->f0x28_32;
                    v8 = v6->f0x0_32;
                    if (v8 == 0) {
                        if ((uint8_t)sub_14138c620(a2, local_88) == 0) goto L_b34;
                    } else {
                        if ((uint8_t)sub_14277cfe0(a2, local_88, v8) == 0) goto L_b34;
                        v9 = v6->f0x18_32;
                        if (v9 != 0) {
                            v10 = *(uint32_u *)&local_88[20];
                            v11 = (void *)v6->f0x20_64;
                            v12 = v9 - 1;
                            v13 = (uint8_t)v10 & 0x7f;
                            v14 = v10 >> 7;
                            for (;;) {
                                v15 = v14 & v12;
                                v16 = v11 + (uint64_t)v15 * 144;
                                v17 = *(uint128_t *)v16;
                                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v18 != 0) {
                                    v19 = (uint16_t)v18;
                                    do {
                                        v20 = ctz32(v19);
                                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v10) goto continue_141123920;
                                        v21 = (v15 << 4) | v20;
                                        if (v21 == -1) goto break_b32;
                                        v22 = *(uint32_u *)(v11 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                                        sub_14277d390(a2->f0x9c_32, v22);
                                        goto L_b34;
                                    continue_141123920:
                                        v23 = (v19 - 1) & v19;
                                        v19 = v23;
                                    } while (v19 != 0);
                                }
                                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                                v14 = v15 + 1;
                            }
                        }
                    }
                break_b32:
                    v24 = v6->f0x28_32;
                    if (v24 != 0) {
                        v25 = v24;
                        sub_14277d390(a2->f0x9c_32, v25);
                    }
                L_b34:
                    v26 = (struct s_141123760_33 *)v4->f0x20_64;
                    if (v26 == NULL) {
                        v7 = 0;
                    } else {
                        v7 = sub_141087670(v26->f0x10_32, v26->f0x14_32);
                    }
                    v4->f0x30_32 = v7;
                }
                v27 = (struct s_141123760_32 *)v4->f0x48_64;
                v28 = (struct s_141123760_32 *)a1->f0x30_64;
                if (v28 != v4) {
                    v29 = (struct s_141123760_34 *)a1->f0x38_64;
                    if ((void *)v29 == v4) {
                        a1->f0x38_64 = v29->f0x50_64;
                        v4->f0x50_64 = 0;
                        v30 = (struct s_141123760_34 *)a1->f0x38_64;
                        if (v30 != NULL) {
                            v30->f0x48_64 = 0;
                        }
                    } else {
                        *(ptr_u *)(v4->f0x50_64 + 72) = v27;
                        v27->f0x50_64 = v4->f0x50_64;
                        *(uint128_u *)&v4->f0x48_64 = 0;
                    }
                } else {
                    a1->f0x30_64 = v28->f0x48_64;
                    v4->f0x48_64 = 0;
                    v31 = (struct s_141123760_32 *)a1->f0x30_64;
                    if (v31 != NULL) {
                        v31->f0x50_64 = 0;
                    } else {
                        a1->f0x38_64 = 0;
                    }
                }
                a1->f0x40_64 = a1->f0x40_64 - 1;
                if ((uint32_t)v7 != 0) {
                    v32 = (struct s_141123760_32 *)a1->f0x20_64;
                    if (v32 == NULL) {
                        a1->f0x20_64 = (uint64_t)v4;
                        a1->f0x18_64 = (uint64_t)v4;
                        a1->f0x28_64 = a1->f0x28_64 + 1;
                    } else {
                        v32->f0x38_64 = (uint64_t)v4;
                        v4->f0x40_64 = a1->f0x20_64;
                        a1->f0x20_64 = (uint64_t)v4;
                        if (a1->f0x18_64 != 0) {
                            a1->f0x28_64 = a1->f0x28_64 + 1;
                        } else {
                            a1->f0x18_64 = (uint64_t)v4;
                            a1->f0x28_64 = a1->f0x28_64 + 1;
                        }
                    }
                }
                if (v27 == NULL) {
                    sub_140465670(a1);
                    return;
                }
                v4 = v27;
                v5 = v5 - 1;
            } while (v5 != 0);
            sub_140465670(a1);
            return;
        }
        v33 = v1;
        v34 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v35 = v1 == v34;
        if (v1 != v34) {
            v1 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v37 = a1->f0x10_64;
        v38 = v36;
        while (v38 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = a1->f0x10_64;
            } else {
                v39 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                v40 = v37 == v39;
                v41 = v40 ? v37 : v39;
                if (v37 == v41) {
                    v1 = v33;
                    goto continue_b1;
                }
                v37 = v41;
            }
            v38 = v38 - 1;
        }
        v42 = a1->f0x10_64;
        do {
            *(uint64_u *)local_88 = v42;
            for (; v42 <= 4294967295; v42 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_88) != 0) {
                    v1 = v33;
                    goto continue_b1;
                }
            }
            v43 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
            v44 = v42 == v43;
            v42 = v44 ? v42 : v43;
        } while (*(uint64_u *)local_88 != (uint64_t)v42);
        v1 = v33;
    }
}
