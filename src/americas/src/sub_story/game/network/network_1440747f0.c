#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440747f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/system/system_1418af250.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"

int32_t sub_1440747f0(struct class_1465a06b0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v9, v13, v19, v25, v29, v30, v31, v32, v33, v34, v35, v40, v46, v49;
    int32_t v3, v5, v10, v12, v16, v18, v22, v24, v36, v37, v39, v43, v45;
    struct s_1440747f0_32 *v4, *v11, *v17, *v23, *v38, *v44;
    uint32_t v6, v8, v15, v21, v27, v28, v42, v48;
    void *v7, *v14, *v20, *v26, *v41, *v47;
    uint8_t local_b8[42];
    uint8_t local_8e[3];
    uint8_t local_8b[8];

    if (a3 < 2) {
        return 0;
    }
    v1 = (uint32_t)(a3 - 1);
    v2 = 0;
    do {
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_1440747f0_32 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = (uint32_t)sub_1406ab7d0(v4);
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(v7 + v5);
            }
            if (a1->f0x52c_32 != 0) {
                v6 = (uint32_t)sub_144074740(a1, (uint8_t)v6);
            }
            if (v6 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                *(uint8_t *)local_8e = 13;
                goto continue_b36;
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)((void *)a1 + v8 + 144);
            a1->f0x490_32 = v8;
        }
        if (v6 == 38) {
            v9 = 0;
            for (;;) {
                v10 = a1->f0x490_32;
                if (v10 < 1) {
                    v11 = (struct s_1440747f0_32 *)a1->f0x8_64;
                    v12 = v11->f0x20_32;
                    if (v12 >= (int32_t)v11->f0x24_32) {
                        v13 = sub_1406ab7d0(v11);
                    } else {
                        v14 = (void *)v11->f0x10_64;
                        v11->f0x20_32 = v12 + 1;
                        v13 = *(uint8_t *)(v14 + v12);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v13 = sub_144074740(a1, (uint8_t)v13);
                    }
                    if ((uint32_t)v13 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        break;
                    }
                } else {
                    v15 = v10 - 1;
                    v13 = *(uint8_t *)((void *)a1 + v15 + 144);
                    a1->f0x490_32 = v15;
                }
                if ((uint32_t)(v13 - 97) > 25) {
                    if (v9 != 0 || (uint32_t)v13 != 35) break;
                    *(uint8_t *)&local_8b[3] = 35;
                    v16 = a1->f0x490_32;
                    if (v16 < 1) {
                        v17 = (struct s_1440747f0_32 *)a1->f0x8_64;
                        v18 = v17->f0x20_32;
                        if (v18 >= (int32_t)v17->f0x24_32) {
                            v19 = sub_1406ab7d0(v17);
                        } else {
                            v20 = (void *)v17->f0x10_64;
                            v17->f0x20_32 = v18 + 1;
                            v19 = *(uint8_t *)(v20 + v18);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v19 = sub_144074740(a1, (uint8_t)v19);
                        }
                        if ((uint32_t)v19 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v19 = 13;
                        }
                    } else {
                        v21 = v16 - 1;
                        v19 = *(uint8_t *)((void *)a1 + v21 + 144);
                        a1->f0x490_32 = v21;
                    }
                    if ((uint32_t)v19 != 120 && (uint32_t)(v19 - 48) >= 10) {
                        if (((uint32_t)v19 & 0xffffffdf) - 65 >= 6) {
                            v9 = 1;
                            break;
                        }
                    }
                    *(uint8_t *)&local_8b[4] = v19;
                    v9 = 2;
                    for (;;) {
                        v22 = a1->f0x490_32;
                        if (v22 < 1) {
                            v23 = (struct s_1440747f0_32 *)a1->f0x8_64;
                            v24 = v23->f0x20_32;
                            if (v24 >= (int32_t)v23->f0x24_32) {
                                v25 = sub_1406ab7d0(v23);
                            } else {
                                v26 = (void *)v23->f0x10_64;
                                v23->f0x20_32 = v24 + 1;
                                v25 = *(uint8_t *)(v26 + v24);
                            }
                            if (a1->f0x52c_32 != 0) {
                                v25 = sub_144074740(a1, (uint8_t)v25);
                            }
                            if ((uint32_t)v25 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                                v25 = 13;
                            }
                        } else {
                            v27 = v22 - 1;
                            v25 = *(uint8_t *)((void *)a1 + v27 + 144);
                            a1->f0x490_32 = v27;
                        }
                        if ((uint32_t)(v25 - 48) >= 10 && ((uint32_t)v25 & 0xffffffdf) - 65 > 5) goto break_b65;
                        *(uint8_t *)(local_b8 + v9 + 48) = v25;
                        v9 = v9 + 1;
                    }
                }
                if (v9 <= 62) {
                    *(uint8_t *)(local_b8 + v9 + 48) = v13;
                    v9 = v9 + 1;
                }
            }
        break_b65:
            *(uint8_t *)(local_b8 + (int32_t)v9 + 48) = 0;
            if ((*(uint8_t *)&local_8b[5] | (uint16_t)(*(uint32_u *)&local_8b[3] ^ 0x746c)) == 0) {
                v6 = 316;
            } else if ((*(uint8_t *)&local_8b[5] | (uint16_t)(*(uint32_u *)&local_8b[3] ^ 0x7467)) == 0) {
                v6 = 318;
            } else if ((*(uint8_t *)&local_8b[7] | (*(uint32_u *)&local_8b[3] ^ 0x736f7061)) == 0) {
                v6 = 295;
            } else if ((*(uint8_t *)&local_8b[7] | (*(uint32_u *)&local_8b[3] ^ 0x746f7571)) == 0) {
                v6 = 290;
            } else {
                v28 = *(uint32_u *)&local_8b[3];
                if (v28 == 0x706d61) {
                    v6 = 294;
                } else if ((uint8_t)v28 != 35) {
                    v6 = 319;
                } else {
                    if ((v28 & 0xff00) != 0x7800) {
                        v29 = (uint64_t)&local_8b[4];
                        v30 = 10;
                    } else {
                        v29 = (uint64_t)&local_8b[5];
                        v30 = 16;
                    }
                    v31 = strtol(v29, 0, v30);
                    v32 = sub_1406ab770((uint16_t)v31, local_8b);
                    if ((uint32_t)v32 >= 2) {
                        v33 = a1->f0x490_32;
                        a1->f0x490_32 = v33 + v32 - 1;
                        v34 = (uint64_t)((uint32_t)v32 - 1) + 1;
                        do {
                            v35 = v34 - 1;
                            *(uint8_t *)((void *)a1 + (uint32_t)v33 + 144) = *(uint8_t *)(local_b8 + v34 + 44);
                            v34 = v35;
                            v33 = (uint32_t)v33 + 1;
                        } while (v34 > 1);
                    }
                    v6 = (int32_t)*(int8_t *)local_8b + 256;
                }
            }
        }
        if (v6 == -1) {
            a1->f0x536_8 = 1;
            return v2;
        }
        if (v6 == 60) {
            v36 = a1->f0x490_32;
            a1->f0x490_32 = v36 + 1;
            *(uint8_t *)((void *)a1 + v36 + 144) = 60;
            *(uint16_u *)(a2 + ((uint64_t)(uint32_t)v2 << 1)) = 0;
            a1->f0x533_8 = 0;
            return (uint64_t)((uint32_t)v2 + 1);
        }
        *(uint8_t *)local_8e = v6;
        if (((uint8_t)~v6 & 0xc0) == 0) {
            v37 = a1->f0x490_32;
            if (v37 < 1) {
                v38 = (struct s_1440747f0_32 *)a1->f0x8_64;
                v39 = v38->f0x20_32;
                if (v39 >= (int32_t)v38->f0x24_32) {
                    v40 = sub_1406ab7d0(v38);
                } else {
                    v41 = (void *)v38->f0x10_64;
                    v38->f0x20_32 = v39 + 1;
                    v40 = *(uint8_t *)(v41 + v39);
                }
                if (a1->f0x52c_32 != 0) {
                    v40 = sub_144074740(a1, (uint8_t)v40);
                }
                if ((uint32_t)v40 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    v40 = 13;
                }
            } else {
                v42 = v37 - 1;
                v40 = *(uint8_t *)((void *)a1 + v42 + 144);
                a1->f0x490_32 = v42;
            }
            *(uint8_t *)&local_8e[1] = v40;
        }
        if ((uint8_t)v6 < 224) goto continue_b36;
        v43 = a1->f0x490_32;
        if (v43 < 1) {
            v44 = (struct s_1440747f0_32 *)a1->f0x8_64;
            v45 = v44->f0x20_32;
            if (v45 >= (int32_t)v44->f0x24_32) {
                v46 = sub_1406ab7d0(v44);
            } else {
                v47 = (void *)v44->f0x10_64;
                v44->f0x20_32 = v45 + 1;
                v46 = *(uint8_t *)(v47 + v45);
            }
            if (a1->f0x52c_32 != 0) {
                v46 = sub_144074740(a1, (uint8_t)v46);
            }
            if ((uint32_t)v46 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                v46 = 13;
            }
        } else {
            v48 = v43 - 1;
            v46 = *(uint8_t *)((void *)a1 + v48 + 144);
            a1->f0x490_32 = v48;
        }
        *(uint8_t *)&local_8e[2] = v46;
    continue_b36:
        v49 = v2 + 1;
        sub_1418af250(local_8e, a2 + (v2 << 1));
        v2 = v49;
    } while (v2 != v1);
    return v1;
}
