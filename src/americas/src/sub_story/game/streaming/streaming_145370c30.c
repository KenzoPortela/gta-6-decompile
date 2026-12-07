#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"

int32_t sub_145370c30(struct class_1465a06b0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v9, v16, v21, v23, v26, v29, v37, v42, v51;
    uint8_t v2, v8, v31, v32;
    int32_t v3, v5, v6, v11, v13, v15, v19, v22, v25, v28, v33, v36, v41, v44, v45, v48;
    bool v4;
    uint32_t v7, v18, v30, v34, v39, v46, v49, v50;
    struct s_145370c30_32 *v10, *v14, *v24, *v35, *v40;
    void *v12, *v17, *v20, *v27, *v38, *v43, *v47;
    uint64_t local_50;

    v1 = a3;
    v2 = 0;
    for (;;) {
        v3 = v1 - 1;
        v4 = a2 != NULL;
        v5 = v4 ? 0 : (uint32_t)(v1 - 2);
        for (;;) {
            if (v5 < v3) {
                v6 = a1->f0x490_32;
                if (v6 > 0) {
                    v7 = v6 - 1;
                    v8 = *(uint8_t *)((void *)a1 + v7 + 144);
                    a1->f0x490_32 = v7;
                    if (v8 != 60) {
                        v9 = v8;
                        goto L_b9;
                    }
                } else {
                    v10 = (struct s_145370c30_32 *)a1->f0x8_64;
                    v11 = v10->f0x20_32;
                    if (v11 >= (int32_t)v10->f0x24_32) {
                        local_50 = (uint64_t)a1;
                        v9 = sub_1406ab7d0(v10);
                    } else {
                        v12 = (void *)v10->f0x10_64;
                        v10->f0x20_32 = v11 + 1;
                        v9 = *(uint8_t *)(v12 + v11);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v9 = sub_144074740(a1, (uint8_t)v9);
                    }
                    if ((uint32_t)v9 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v9 = 13;
                        goto L_b10;
                    }
                    if ((uint32_t)v9 != 60) goto L_b9;
                }
                v13 = a1->f0x490_32;
                if (v13 < 1) {
                    v14 = (struct s_145370c30_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
                        local_50 = (uint64_t)a1;
                        v16 = sub_1406ab7d0(v14);
                    } else {
                        v17 = (void *)v14->f0x10_64;
                        v14->f0x20_32 = v15 + 1;
                        v16 = *(uint8_t *)(v17 + v15);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v16 = sub_144074740(a1, (uint8_t)v16);
                    }
                    if ((uint32_t)v16 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v16 = 13;
                        goto L_b23;
                    }
                } else {
                    v18 = v13 - 1;
                    v16 = *(uint8_t *)((void *)a1 + v18 + 144);
                    a1->f0x490_32 = v18;
                }
                if ((uint32_t)v16 != 63 && (uint32_t)v16 != 33) goto L_b23;
                v19 = a1->f0x490_32;
                local_50 = (uint64_t)a1;
                a1->f0x490_32 = v19 + 1;
                *(uint8_t *)((void *)a1 + v19 + 144) = v16;
                if ((uint8_t)sub_1453707b0(a1, "!--", 1) != 0) {
                    v20 = (void *)"-->";
                    sub_1406ab800(a1, v20);
                    continue;
                }
                v21 = sub_1453707b0(a1, "![CDATA[", 0);
                v22 = a1->f0x490_32;
                if ((uint8_t)v21 != 0) {
                    a1->f0x490_32 = v22 + 1;
                    v23 = v22;
                } else {
                    if (v22 == 0) {
                        v24 = (struct s_145370c30_32 *)a1->f0x8_64;
                        v25 = v24->f0x20_32;
                        if (v25 >= (int32_t)v24->f0x24_32) {
                            v26 = sub_1406ab7d0(v24);
                        } else {
                            v27 = (void *)v24->f0x10_64;
                            v24->f0x20_32 = v25 + 1;
                            v26 = *(uint8_t *)(v27 + v25);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v26 = sub_144074740(a1, (uint8_t)v26);
                        }
                        if ((uint32_t)v26 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                        }
                        v28 = a1->f0x490_32;
                        a1->f0x490_32 = v28 + 1;
                        *(uint8_t *)((void *)a1 + v28 + 144) = v26;
                        v29 = a1->f0x490_32;
                    } else {
                        v29 = (uint32_t)v22;
                    }
                    v30 = (uint32_t)v29 - 1;
                    v31 = *(uint8_t *)((void *)a1 + (int32_t)v29 + 143);
                    v32 = v31;
                    if (v31 == 33) {
                        a1->f0x490_32 = v30;
                        v33 = v30;
                        v34 = 1;
                        for (;;) {
                            if (v33 < 1) {
                                v35 = (struct s_145370c30_32 *)a1->f0x8_64;
                                v36 = v35->f0x20_32;
                                if (v36 >= (int32_t)v35->f0x24_32) {
                                    v37 = sub_1406ab7d0(v35);
                                } else {
                                    v38 = (void *)v35->f0x10_64;
                                    v35->f0x20_32 = v36 + 1;
                                    v37 = *(uint8_t *)(v38 + v36);
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v37 = sub_144074740(a1, (uint8_t)v37);
                                }
                                if ((uint32_t)v37 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    goto continue_b60;
                                }
                            } else {
                                v39 = v33 - 1;
                                v37 = *(uint8_t *)((void *)a1 + v39 + 144);
                                a1->f0x490_32 = v39;
                            }
                            if ((uint32_t)v37 == 60) {
                                v34 = v34 + 1;
                            } else if ((uint32_t)v37 == 62) {
                                if (v34 == 1) break;
                                v34 = v34 - 1;
                            } else if ((uint32_t)v37 == -1) {
                                a1->f0x536_8 = 1;
                                goto L_b25;
                            }
                        continue_b60:
                            v33 = a1->f0x490_32;
                        }
                        continue;
                    }
                    if ((uint32_t)v29 == 0) {
                        v40 = (struct s_145370c30_32 *)a1->f0x8_64;
                        v41 = v40->f0x20_32;
                        if (v41 >= (int32_t)v40->f0x24_32) {
                            v42 = sub_1406ab7d0(v40);
                        } else {
                            v43 = (void *)v40->f0x10_64;
                            v40->f0x20_32 = v41 + 1;
                            v42 = *(uint8_t *)(v43 + v41);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v42 = sub_144074740(a1, (uint8_t)v42);
                        }
                        if ((uint32_t)v42 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                        }
                        v44 = a1->f0x490_32;
                        a1->f0x490_32 = v44 + 1;
                        *(uint8_t *)((void *)a1 + v44 + 144) = v42;
                        v45 = a1->f0x490_32;
                        v32 = *(uint8_t *)((void *)a1 + v45 + 143);
                        v46 = v45 - 1;
                        v29 = v45;
                    } else {
                        v46 = v30;
                    }
                    if (v32 == 63) {
                        a1->f0x490_32 = v46;
                        v47 = (void *)"\?>";
                        sub_1406ab800(a1, v47);
                        continue;
                    }
                    a1->f0x490_32 = v29 + 1;
                    v23 = (int32_t)v29;
                }
                *(uint8_t *)((void *)a1 + v23 + 144) = 60;
                goto L_b25;
            L_b9:
                if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v9) & 2) == 0) {
                    if ((uint32_t)v9 == -1) goto L_b25;
                    v48 = a1->f0x490_32;
                    a1->f0x490_32 = v48 + 1;
                    *(uint8_t *)((void *)a1 + v48 + 144) = v9;
                    if (v4) break;
                    return (v2 & 1) != 0 ? (uint32_t)rbp : (uint32_t)v5;
                }
            L_b10:
                if (a2 == NULL) continue;
                *(uint8_t *)(a2 + v5) = v9;
                v5 = v5 + 1;
                continue;
            }
        L_b25:
            if (a2 != NULL) break;
            return (v2 & 1) != 0 ? (uint32_t)rbp : (uint32_t)v5;
        }
        *(uint8_t *)(a2 + v5) = 0;
        v49 = v5 + 1;
        if (v49 == (uint32_t)v1) goto continue_145370f3e;
        v5 = v49;
        break;
    L_b23:
        v50 = a1->f0x490_32;
        a1->f0x490_32 = v50 + 2;
        *(uint8_t *)((void *)a1 + v50 + 144) = v16;
        v51 = v50 + 1;
        *(uint8_t *)((void *)a1 + v51 + 144) = 60;
        goto L_b25;
    continue_145370f3e:
        a2 = NULL;
        rbp = (v2 & 1) == 0 ? (uint32_t)v1 : (uint32_t)rbp;
        v1 = 0xffffffff;
        v2 = 1;
    }
    return (v2 & 1) != 0 ? (uint32_t)rbp : (uint32_t)v5;
}
