#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140d9ec70.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_142085e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0bfd0.h"

int32_t sub_141dfca40(uint64_t a1)
{
    uint64_t v1, v12, v13, v15;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4, *v11, *v14;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint16_t v10;
    uint8_t local_140[12];
    uint64_t local_130;
    uint8_t local_128[264];

    *(uint64_u *)local_140 = 0;
    *(uint32_u *)&local_140[8] = 0;
    v1 = sub_144fb5bf0(a1, 0xffffffff);
    local_130 = v1;
    sub_141b83c60(&g_1492d82f0, &local_130);
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, a1, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, a1, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, a1, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, a1, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, a1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            goto L_b5;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c0bfd0(a1, v4, local_140) == 0) {
        v9 = 0;
    } else {
        sub_141dfcc30(*(uint64_u *)&g_1492d82e8, local_140);
        v9 = (a1 & 0xffffffffffffff00) | 1;
    }
L_b5:
    sub_144fb0750(v1);
    v10 = *(uint16_u *)&local_140[10];
    if (v10 == 0) {
        return v9;
    }
    v11 = *(ptr_u *)local_140;
    v12 = (uint64_t)((uint32_t)v10 << 3) * 3;
    v13 = 0;
    do {
        v14 = v11 + v13;
        if (*(uint16_u *)(v14 + 18) == 0) goto continue_b10;
        v15 = *(uint64_u *)(v14 + 8);
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    continue_b10:
        v13 = v13 + 24;
    } while (v12 != v13);
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    return v9;
}

void sub_141dfcc30(struct s_141dfcc30_0 *a1, struct s_141dfcc30_1 *a2)
{
    uint16_t v1, v12, v14, v17, v20, v35, v37, v39, v42;
    uint64_t v2, v4, v7, v9, v18, v19, v22, v23, v26, v27, v41, v43, v44, v45, v48, v49;
    void *v3, *v5, *v11, *v13, *v15, *v16, *v21, *v24, *v25, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v36, *v38, *v46, *v47, *v50, *v51;
    uint32_t v6, v10, v40;
    uint8_t v8;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    sub_142085e10(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
    if (a2->f0x8_16 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a2->f0x0_64;
        if (a1->f0x8_16 == 0) {
            v4 = 0;
        } else {
            v5 = v3 + v2 * 24;
            v6 = *(uint32_u *)v5;
            v7 = 0;
            v8 = 0;
            for (;;) {
                v9 = a1->f0x0_64 + v7 * 24;
                v10 = *(uint32_u *)v9;
                if (v10 == v6) {
                    *(uint32_u *)v9 = *(uint32_u *)v5;
                    if (v9 == (uint64_t)v5) goto continue_b44;
                    v11 = (void *)(v9 + 16);
                    v12 = *(uint16_u *)v11;
                    v13 = v5 + 16;
                    v14 = *(uint16_u *)v13;
                    v15 = (void *)(v9 + 8);
                    if (v12 != v14) {
                        v16 = (void *)(v9 + 18);
                        if (*(uint16_u *)v16 == 0) {
                            v17 = v12;
                            v18 = v14;
                        } else {
                            v19 = *(uint64_u *)v15;
                            if (v19 == 0) {
                                v17 = v12;
                                v18 = v14;
                            } else {
                                sub_144d9c130(v19);
                                v17 = *(uint16_u *)v11;
                                v18 = *(uint16_u *)v13;
                            }
                        }
                        if (v17 == (uint16_t)v18) {
                            v20 = v18;
                            v21 = *(ptr_u *)v15;
                        } else {
                            *(uint16_u *)v11 = v18;
                            *(uint16_u *)v16 = v18;
                            if ((uint16_t)v18 == 0) {
                                *(uint64_u *)v15 = 0;
                                goto continue_b44;
                            }
                            v22 = (uint64_t)((uint32_t)(uint16_t)v18 << 2) * 5;
                            v21 = (void *)sub_144d9c140(4, v22);
                            v23 = 0;
                            v18 = (uint64_t)v21;
                            do {
                                v24 = v21 + v23;
                                if (v24 != NULL) {
                                    ((struct s_140d9ec70_0 * (*)(FD_ANYARGS))sub_140d9ec70)(v24,   &v18);
                                }
                                v23 = v23 + 20;
                            } while (v22 != v23);
                            *(ptr_u *)v15 = v21;
                            v20 = *(uint16_u *)v11;
                        }
                    } else {
                        v18 = v14;
                        v20 = v12;
                        v21 = *(ptr_u *)v15;
                    }
                    v8 = 1;
                    if (v20 != 0) {
                        v25 = *(ptr_u *)(v5 + 8);
                        v26 = (uint64_t)((uint32_t)v20 << 2) * 5;
                        v27 = 0;
                        do {
                            v28 = v25 + v27;
                            v29 = v21 + v27;
                            *(uint32_u *)(v29 + 16) = *(uint32_u *)(v28 + 16);
                            *(uint128_u *)v29 = *(uint128_u *)v28;
                            v27 = v27 + 20;
                        } while (v26 != v27);
                    }
                }
                v4 = a1->f0x8_16;
                if (v10 != v6) goto continue_141dfcd9c;
            L_141dfcdb9:
                if ((v8 & 1) != 0) goto continue_b44;
                v3 = (void *)a2->f0x0_64;
                break;
            continue_141dfcd9c:
                v7 = v7 + 1;
                if (v7 >= v4) goto L_141dfcdb9;
            }
        }
        v30 = v3 + v2 * 24;
        v31 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v4 + 1;
        v32 = v31 + (uint64_t)(uint16_t)v4 * 24;
        *(uint32_u *)v32 = *(uint32_u *)v30;
        if (v32 == v30) goto continue_b44;
        v33 = v32 + 8;
        v34 = v32 + 16;
        v35 = *(uint16_u *)v34;
        v36 = v30 + 16;
        v37 = *(uint16_u *)v36;
        if (v35 != v37) {
            v38 = v32 + 18;
            if (*(uint16_u *)v38 == 0) {
                v39 = v35;
                v40 = v37;
            } else {
                v41 = *(uint64_u *)v33;
                if (v41 == 0) {
                    v39 = v35;
                    v40 = v37;
                } else {
                    sub_144d9c130(v41);
                    v39 = *(uint16_u *)v34;
                    v40 = *(uint16_u *)v36;
                }
            }
            if (v39 == (uint16_t)v40) {
                v42 = v40;
                v43 = *(uint64_u *)v33;
            } else {
                *(uint16_u *)v34 = v40;
                *(uint16_u *)v38 = v40;
                if ((uint16_t)v40 == 0) {
                    *(uint64_u *)v33 = 0;
                    goto continue_b44;
                }
                v44 = (uint64_t)((uint32_t)(uint16_t)v40 << 2) * 5;
                v43 = sub_144d9c140(4, v44);
                v45 = 0;
                do {
                    v46 = (void *)(v43 + v45);
                    if (v46 != NULL) {
                        sub_140d9ec70(v46);
                    }
                    v45 = v45 + 20;
                } while (v44 != v45);
                *(uint64_u *)v33 = v43;
                v42 = *(uint16_u *)v34;
            }
        } else {
            v42 = v35;
            v43 = *(uint64_u *)v33;
        }
        if (v42 == 0) goto continue_b44;
        v47 = *(ptr_u *)(v30 + 8);
        v48 = (uint64_t)((uint32_t)v42 << 2) * 5;
        v49 = 0;
        do {
            v50 = v47 + v49;
            v51 = (void *)(v43 + v49);
            *(uint32_u *)(v51 + 16) = *(uint32_u *)(v50 + 16);
            *(uint128_u *)v51 = *(uint128_u *)v50;
            v49 = v49 + 20;
        } while (v48 != v49);
    continue_b44:
        v2 = v2 + 1;
    } while (v2 < a2->f0x8_16);
    a2->f0x8_16 = 0;
    return;
}
