#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143084940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"
#include "americas/src/sub_story/game/control/control_141ff2620.h"
#include "americas/src/sub_story/game/audio/audio_1422d33e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a510.h"
#include "americas/src/sub_story/game/control/control_1423ae860.h"
#include "americas/src/sub_story/game/control/control_1423ae8b0.h"
#include "americas/src/sub_story/game/control/control_1423ae9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"

void sub_143084940(struct s_143084940_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_143084940_32 *v2;
    struct s_1423ae9e0_0 *v3;
    uint32_t v4, v5, v6, v8;
    uint64_t v7;
    uint8_t local_58[24];
    uint8_t local_3c[28];

    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    if ((uint8_t)sub_143084a70(a1, local_58, a1->f0x604_32) == 0) {
        sub_141ff2620(a1);
        v1 = *(ptr_u *)&local_58[16];
    } else {
        sub_144ec8b40();
        v2 = (struct s_143084940_32 *)sub_141883db0();
        if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xc2da7498) == 0) {
            if (a2 == 0) {
                v1 = *(ptr_u *)&local_58[16];
                goto L_b16;
            }
            sub_142309db0(local_3c, 0);
            sub_14235a510(0xc2da7498, 0, local_3c);
            a1->f0x60c_8 = 1;
        }
        sub_144ec8b40();
        v3 = (struct s_1423ae9e0_0 *)sub_1422d33e0();
        sub_1423ae9e0(v3);
        v4 = *(uint32_u *)local_58;
        if ((uint8_t)sub_140006170(v4) != 0) {
            sub_1423ae860(v3, v4);
        }
        v5 = *(uint32_u *)&local_58[4];
        if ((uint8_t)sub_140006170(v5) != 0) {
            sub_1423ae8b0(v3, v5);
        }
        v6 = *(uint32_u *)&local_58[12];
        v1 = *(ptr_u *)&local_58[16];
        if (((v6 != 0) & (uint8_t)sub_143084eb0(v6, v1)) == 1) {
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v1 + (v7 << 2));
                if (v8 != 0) {
                    sub_1423ae9d0(v3, v8);
                }
                v7 = v7 + 1;
            } while (v6 != v7);
            v1 = *(ptr_u *)&local_58[16];
        }
    }
L_b16:
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}

int32_t sub_143084a70(struct s_143084a70_0 *a1, struct s_143084a70_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v6, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v27, v31, v36, v39, v41, v45, v50;
    bool v2, v37;
    struct s_143084a70_32 *v3;
    uint16_t v4, v21, v24, v28;
    struct s_143084a70_33 *v5, *v7;
    int64_t v8;
    void *v11, *v15, *v23, *v32, *v35, *v40, *v42;
    struct s_143084a70_34 *v22;
    uint32_t v25, v26, v29, v30, v33, v34, v38, v43, v44, v46, v47, v48, v49;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];

    if ((int32_t)a3 < 1) {
        return 0;
    }
    v1 = sub_140a09c10(a1);
    v2 = (uint32_t)v1 == 0;
    if (!v2) {
        rbp = a3 < 10 ? a3 : 10;
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0((uint32_t)v1) != 0) goto L_b38;
        }
        v3 = *(ptr_u *)&g_14abb75a0;
        if (v3 != NULL) {
            v4 = v3->f0x118_16;
            if (v4 != 0) {
                v5 = (struct s_143084a70_33 *)v3->f0x110_64;
                v6 = v4;
                v7 = v5;
                v8 = v4;
                do {
                    v9 = v6 >> 1;
                    v10 = (v9 + (v6 & 0xfffffffffffffffe)) << 4;
                    v11 = (void *)v7 + v10;
                    if (*(uint32_u *)v11 >= (uint32_t)v1) {
                        v6 = v9;
                    } else {
                        v6 = ~v9 + v8;
                        v7 = v11 + 48;
                    }
                    v8 = v6;
                } while (v8 > 0);
                if ((uint64_t)v7 != (uint64_t)v5 + ((uint32_t)((uint64_t)v4 * 3) << 4) && v7->f0x0_32 == (uint32_t)v1) {
                    if (a1->f0x608_32 != 2) {
                        sub_1453c8340(local_50, "LABEL_TYPE_INSPECTTEXT_HEADER_%d", rbp, v10);
                        v12 = *(uint64_u *)local_50;
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12),   &v13);
                        local_60 = v13;
                        sub_1403c9020(local_50);
                        v14 = (uint64_t)local_50;
                        v15 = (void *)"LABEL_TYPE_INSPECTTEXT_BODY_%d";
                        v16 = (uint64_t)&g_14678d1bb;
                    } else {
                        sub_1453c8340(local_50, "LABEL_TYPE_INSPECTTEXT_HEADER_BACK_%d", rbp, v10);
                        v17 = *(uint64_u *)local_50;
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17),   &v18);
                        local_60 = v18;
                        sub_1403c9020(local_50);
                        v14 = (uint64_t)local_50;
                        v15 = (void *)"LABEL_TYPE_INSPECTTEXT_BODY_BACK_%d";
                        v16 = (uint64_t)&g_14678d1bb;
                    }
                    sub_1453c8340(v14, v15, rbp);
                    v19 = *(uint64_u *)v14;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v14 + 15) < 0 ? v14 : (v19 == 0 ? v16 : v19),   &v20);
                    local_5c = v20;
                    sub_1403c9020(v14);
                    v21 = v7->f0x18_16;
                    if (v21 != 0) {
                        v22 = (struct s_143084a70_34 *)v7->f0x10_64;
                        v23 = (void *)v22 + (uint64_t)v21 * 24;
                        do {
                            v24 = v22->f0x10_16;
                            if (v24 == 0) goto continue_b37;
                            v25 = v22->f0x0_32;
                            if (a2->f0x0_32 != 0 || v25 != 0x73186832) {
                                v26 = v25;
                            } else {
                                a2->f0x0_32 = *(uint32_u *)v22->f0x8_64;
                                v26 = v22->f0x0_32;
                            }
                            if (a2->f0x4_32 == 0 && v26 == local_60) {
                                a2->f0x4_32 = *(uint32_u *)v22->f0x8_64;
                                v26 = v22->f0x0_32;
                            }
                            if (v26 != local_5c) goto continue_b37;
                            v27 = 0;
                            v28 = v24;
                            do {
                                v29 = *(uint32_u *)(v22->f0x8_64 + (v27 << 2));
                                if (v29 == 0) goto continue_b33;
                                v30 = a2->f0xc_32;
                                if (v30 != a2->f0x8_32) {
                                    v31 = v30;
                                    v32 = (void *)a2->f0x10_64;
                                } else {
                                    v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                                    v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                                    v34 = a2->f0xc_32;
                                    if (v34 != 0) {
                                        v35 = (void *)a2->f0x10_64;
                                        local_58 = (uint64_t)v32;
                                        memcpy(v32, v35, (uint64_t)v34 << 2);
                                        v32 = (void *)local_58;
                                    }
                                    v36 = a2->f0x10_64;
                                    if (v36 != 0) {
                                        local_58 = (uint64_t)v32;
                                        sub_144d9c130(v36);
                                        v32 = (void *)local_58;
                                    }
                                    a2->f0x10_64 = (uint64_t)v32;
                                    a2->f0x8_32 = v33;
                                    v31 = a2->f0xc_32;
                                    rbp = v33;
                                }
                                a2->f0xc_32 = v31 + 1;
                                *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = v29;
                                v28 = v22->f0x10_16;
                            continue_b33:
                                v27 = v27 + 1;
                            } while (v27 < v28);
                        continue_b37:
                            v22 = (void *)v22 + 24;
                        } while (v22 != v23);
                    }
                }
            }
        }
    }
L_b38:
    v37 = (uint8_t)sub_140006170(a2->f0x4_32) != 0;
    if (!v37) {
        if ((uint8_t)sub_143084eb0(a2->f0xc_32, a2->f0x10_64) == 0) {
            return 0;
        }
    }
    if (v2) {
        a2->f0x0_64 = 0x7603fd5e7603fd5e;
        v38 = a2->f0xc_32;
        if (v38 != a2->f0x8_32) {
            v39 = v38;
            v40 = (void *)a2 + 12;
            v41 = 0x7603fd5e;
            v42 = (void *)a2->f0x10_64;
        } else {
            v43 = (v38 > 1 ? v38 >> 1 : 1) + v38;
            v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
            v44 = a2->f0xc_32;
            if (v44 != 0) {
                memcpy(v42, a2->f0x10_64, (uint64_t)v44 << 2);
            }
            v45 = a2->f0x10_64;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            a2->f0x10_64 = (uint64_t)v42;
            a2->f0x8_32 = v43;
            v40 = (void *)a2 + 12;
            v41 = 0x7603fd5e;
            v39 = a2->f0xc_32;
        }
    } else {
        if ((uint8_t)sub_140006170(a2->f0x0_32) == 0) {
            a2->f0x0_32 = 0xed3c2f32;
        }
        v46 = (rbp & 0xffffffffffffff00) | 1;
        if (v37) {
            return v46;
        }
        v47 = a2->f0xc_32;
        v42 = (void *)a2->f0x10_64;
        if ((uint8_t)sub_143084eb0(v47, v42) != 0) {
            return v46;
        }
        a2->f0x4_32 = 0xa98e7da8;
        if (v47 != a2->f0x8_32) {
            v39 = v47;
            v40 = (void *)a2 + 12;
            v41 = 0x113172cf;
        } else {
            v48 = (v47 > 1 ? v47 >> 1 : 1) + v47;
            v42 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
            v49 = a2->f0xc_32;
            if (v49 != 0) {
                memcpy(v42, a2->f0x10_64, (uint64_t)v49 << 2);
            }
            v50 = a2->f0x10_64;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            a2->f0x10_64 = (uint64_t)v42;
            a2->f0x8_32 = v48;
            v40 = (void *)a2 + 12;
            v41 = 0x113172cf;
            v39 = a2->f0xc_32;
        }
    }
    *(uint32_u *)v40 = v39 + 1;
    *(uint32_u *)(v42 + ((uint64_t)(uint32_t)v39 << 2)) = v41;
    return (v41 & 0xffffffffffffff00) | 1;
}

int8_t sub_143084eb0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == 0) {
        return 0;
    }
    if (*(uint32_u *)a2 != 0) {
        return 1;
    }
    v1 = a1;
    v2 = v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint32_u *)(a2 + (v3 << 2) + 4) != 0) break;
        v3 = v4;
    }
    return v4 < v1;
}
