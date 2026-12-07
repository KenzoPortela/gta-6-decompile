#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145442e50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"

int8_t sub_145442e50(void *a1, struct s_145442e50_1 *a2, struct s_145442e50_2 *a3, struct s_145442e50_3 *a4)
{
    uint64_t v1, v4, v9, v10, v17, v19, v21, v22, v26, v31, v33, v35, v45, v47;
    uint32_t v2, v3, v8, v13, v27, v32, v38, v48;
    int16_t v5;
    void *v6, *v7, *v20, *v24, *v28, *v29, *v34, *v43, *v44, *v49, *v50;
    struct s_145442e50_33 *v11;
    uint16_t v12, v37;
    uint8_t v14, v15, v18, v42;
    struct s_145442e50_1 *v16, *v25, *v30, *v41, *v46, *v51;
    struct s_145442e50_37 *v23;
    struct s_145442e50_34 *v36;
    bool v39, v40;
    struct s_145442e50_36 *v52;
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[8];

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    if (a2->f0x2c_8 > 2 || a3->f0x2c_8 > 2) {
        return 0;
    }
    if ((void *)a2 == a3) {
        v1 = 0;
        return 1;
    }
    v2 = a4->f0x0_32;
    v3 = a4->f0x4_32;
    if ((uint8_t)sub_14501b630(a2->f0xc_32, a2->f0x10_32, v2, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501b630(a3->f0xc_32, a3->f0x10_32, v2, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409def80(a2, a3) == 0) {
        return 0;
    }
    v4 = a2->f0x14_16;
    v5 = a2->f0x26_16;
    *(ptr_u *)&local_78[8] = a1;
    v6 = *(ptr_u *)(*(uint64_u *)(a1 + (v4 << 3) + 3120) + 16);
    v7 = v6 + ((uint64_t)(uint32_t)v5 << 5);
    v8 = *(uint32_u *)(v7 + 4);
    *(ptr_u *)&local_78[24] = v6;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff) {
        v10 = 0;
    } else if ((uint32_t)v9 > 4799) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)(a1 + (v9 << 3) + 3120);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x8_16;
            v13 = v8 >> 16;
            v14 = v12 != 0;
            v15 = v11->f0x48_16 != 0;
            if (v13 >= v12 || (v14 | v15) == 0) {
                v10 = 0;
            } else {
                v10 = (uint64_t)v13 * 52 + v11->f0x0_64;
            }
        }
    }
    *(uint64_u *)local_78 = v10;
    local_80 = (uint64_t)a2;
    *(ptr_u *)&local_78[16] = a3;
    if (*(uint8_t *)(v7 + 27) != 0) {
        v16 = a2;
        v17 = v5;
        for (;;) {
            v18 = v16->f0x2c_8;
            if (v18 > 2) {
                v19 = v16->f0x14_16;
                v20 = *(ptr_u *)&local_78[8];
                v21 = *(uint64_u *)local_78;
                v22 = (int16_t)v16->f0x26_16;
                *(uint64_u *)&local_78[32] = v17;
                v23 = *(ptr_u *)(v20 + (v19 << 3) + 3120);
                *(uint64_u *)&local_78[40] = v21;
                v24 = (void *)v23->f0x10_64;
                v25 = NULL;
                v26 = v18;
                for (;;) {
                    v27 = *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v22 << 5) + 4);
                    v28 = *(ptr_u *)(v20 + ((uint64_t)(uint16_t)v27 << 3) + 3120);
                    if (v28 == NULL) {
                        v1 = v27;
                    } else {
                        v29 = *(ptr_u *)v28;
                        if (v29 == NULL) {
                            v1 = v27;
                        } else {
                            v1 = (uint64_t)(v27 >> 16) * 52;
                            v30 = v29 + v1;
                            if ((uint64_t)v30 != *(uint64_u *)&local_78[40]) {
                                v1 = sub_14501b630(v30->f0xc_32, v30->f0x10_32, a4->f0x0_32, a4->f0x4_32);
                                if ((uint8_t)v1 == 0) {
                                    a3 = *(ptr_u *)&local_78[16];
                                    v17 = *(uint64_u *)&local_78[32];
                                    goto continue_b51;
                                }
                                v17 = *(uint64_u *)&local_78[32];
                                a3 = *(ptr_u *)&local_78[16];
                                if (v25 != NULL) goto break_b15;
                                v25 = v30;
                                goto continue_b51;
                            }
                        }
                    }
                    a3 = *(ptr_u *)&local_78[16];
                continue_b51:
                    if (v26 == 1) {
                        if (v25 == a2 || v25 == NULL) goto break_b15;
                        *(ptr_u *)local_78 = v16;
                        local_80 = (uint64_t)v25;
                        v16 = v25;
                        break;
                    }
                    v22 = v22 + 1;
                    v20 = *(ptr_u *)&local_78[8];
                    v26 = v26 - 1;
                }
            } else {
                v1 = sub_1454432a0(*(uint64_u *)&local_78[8], &local_80, local_78, local_48, a2);
                if ((uint8_t)v1 == 0) break;
                v16 = (struct s_145442e50_1 *)local_80;
                if (v16 == NULL) break;
            }
            if ((void *)v16 == a3) {
                return 1;
            }
        }
    } else {
        v17 = v5;
    }
break_b15:
    if (a2->f0x2c_8 == 1) {
        return 0;
    }
    v31 = *(uint64_u *)&local_78[24] + ((uint64_t)((uint32_t)v17 + 1) << 5);
    v32 = *(uint32_u *)(v31 + 4);
    v33 = (uint64_t)v32 & 0xffff;
    if (v33 == 0xffff) {
        v34 = *(ptr_u *)&local_78[8];
        v35 = 0;
    } else {
        v34 = *(ptr_u *)&local_78[8];
        if ((uint32_t)v33 > 4799) {
            v35 = 0;
        } else {
            v36 = *(ptr_u *)(v34 + (v33 << 3) + 3120);
            if (v36 == NULL) {
                v35 = 0;
            } else {
                v37 = v36->f0x8_16;
                v38 = v32 >> 16;
                v39 = v37 != 0;
                v40 = v36->f0x48_16 != 0;
                if (v38 >= v37 || (v39 | v40) == 0) {
                    v35 = 0;
                } else {
                    v35 = (uint64_t)v38 * 52 + v36->f0x0_64;
                }
            }
        }
    }
    *(uint64_u *)local_78 = v35;
    local_80 = (uint64_t)a2;
    if (*(uint8_t *)(v31 + 27) == 0) {
        return 0;
    }
    *(ptr_u *)&local_78[24] = a4;
    v41 = a2;
    do {
        v42 = v41->f0x2c_8;
        if (v42 > 2) {
            v43 = *(ptr_u *)local_78;
            v44 = *(ptr_u *)(*(uint64_u *)(v34 + ((uint64_t)v41->f0x14_16 << 3) + 3120) + 16);
            v45 = (int16_t)v41->f0x26_16;
            v46 = NULL;
            v47 = v42;
            do {
                v48 = *(uint32_u *)(v44 + ((uint64_t)(uint32_t)v45 << 5) + 4);
                v49 = *(ptr_u *)(v34 + ((uint64_t)(uint16_t)v48 << 3) + 3120);
                if (v49 == NULL) {
                    v1 = v48;
                    goto continue_b35;
                }
                v50 = *(ptr_u *)v49;
                if (v50 == NULL) {
                    v1 = v48;
                    goto continue_b35;
                }
                v1 = (uint64_t)(v48 >> 16) * 52;
                v51 = v50 + v1;
                if (v51 == v43) goto continue_b35;
                v52 = *(ptr_u *)&local_78[24];
                v1 = sub_14501b630(v51->f0xc_32, v51->f0x10_32, v52->f0x0_32, v52->f0x4_32);
                if ((uint8_t)v1 != 0) {
                    if (v46 != NULL) {
                        return 0;
                    }
                    v46 = v51;
                }
            continue_b35:
                v45 = v45 + 1;
                v34 = *(ptr_u *)&local_78[8];
                v47 = v47 - 1;
            } while (v47 != 0);
            if (v46 == a2 || v46 == NULL) {
                return 0;
            }
            a3 = *(ptr_u *)&local_78[16];
            v34 = *(ptr_u *)&local_78[8];
            *(ptr_u *)local_78 = v41;
            local_80 = (uint64_t)v46;
            v41 = v46;
        } else {
            if ((uint8_t)sub_1454432a0(v34, &local_80, local_78, local_48, a2) == 0) {
                return 0;
            }
            v41 = (struct s_145442e50_1 *)local_80;
            if (v41 == NULL) {
                return 0;
            }
            v1 = 0;
        }
    } while ((void *)v41 != a3);
    return 1;
}
