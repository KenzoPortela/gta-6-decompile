#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440763b0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/physics/physics_144076b20.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

int32_t sub_1440763b0(struct class_1465a06b0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v8, v17, v25, v33;
    void *v3, *v9, *v18, *v26, *v34;
    uint32_t v4, v13, v21, v29;
    int32_t v5, v7, v10, v14, v16, v19, v22, v24, v27, v30, v32, v35;
    struct s_1440763b0_32 *v6, *v15, *v23, *v31;
    uint128_t v11, v20, v28, v36;
    bool v12;
    uint8_t local_c9;
    uint8_t local_c8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        v3 = a2 + 12;
        do {
            sub_145370c30(a1, 0, 0xffffffff);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_1440763b0_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                } else {
                    v9 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v8 = *(uint8_t *)(v9 + v7);
                }
                if (a1->f0x52c_32 != 0) {
                    v8 = sub_144074740(a1, (uint8_t)v8);
                }
                if ((uint32_t)v8 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v10 = a1->f0x490_32;
                a1->f0x490_32 = v10 + 1;
                *(uint8_t *)((void *)a1 + v10 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)((void *)a1 + v5 + 143) == 60) {
                a1->f0x533_8 = 0;
                return (uint64_t)(uint32_t)v2;
            }
            if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                local_c9 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v11);
                *(float_u *)(v3 - 12) = (float)as_f64((uint64_t)v11);
                v12 = a4 == NULL;
                if (!v12) {
                    *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                }
                sub_145370c30(a1, 0, 0xffffffff);
                v13 = a1->f0x490_32;
                if (v13 != 0) {
                    v14 = v13;
                } else {
                    v15 = (struct s_1440763b0_32 *)a1->f0x8_64;
                    v16 = v15->f0x20_32;
                    if (v16 >= (int32_t)v15->f0x24_32) {
                        v17 = sub_1406ab7d0(v15);
                    } else {
                        v18 = (void *)v15->f0x10_64;
                        v15->f0x20_32 = v16 + 1;
                        v17 = *(uint8_t *)(v18 + v16);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v17 = sub_144074740(a1, (uint8_t)v17);
                    }
                    if ((uint32_t)v17 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                    }
                    v19 = a1->f0x490_32;
                    a1->f0x490_32 = v19 + 1;
                    *(uint8_t *)((void *)a1 + v19 + 144) = v17;
                    v14 = a1->f0x490_32;
                }
                if (*(uint8_t *)((void *)a1 + v14 + 143) == 60) {
                    a1->f0x533_8 = 0;
                    return (uint64_t)(uint32_t)v2;
                }
                if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                    local_c9 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v20);
                    *(float_u *)(v3 - 8) = (float)as_f64((uint64_t)v20);
                    if (!v12) {
                        *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                    }
                    sub_145370c30(a1, 0, 0xffffffff);
                    v21 = a1->f0x490_32;
                    if (v21 != 0) {
                        v22 = v21;
                    } else {
                        v23 = (struct s_1440763b0_32 *)a1->f0x8_64;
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
                        }
                        v27 = a1->f0x490_32;
                        a1->f0x490_32 = v27 + 1;
                        *(uint8_t *)((void *)a1 + v27 + 144) = v25;
                        v22 = a1->f0x490_32;
                    }
                    if (*(uint8_t *)((void *)a1 + v22 + 143) == 60) {
                        a1->f0x533_8 = 0;
                        return (uint64_t)(uint32_t)v2;
                    }
                    if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                        local_c9 = 0;
                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v28);
                        *(float_u *)(v3 - 4) = (float)as_f64((uint64_t)v28);
                        if (!v12) {
                            *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                        }
                        sub_145370c30(a1, 0, 0xffffffff);
                        v29 = a1->f0x490_32;
                        if (v29 != 0) {
                            v30 = v29;
                        } else {
                            v31 = (struct s_1440763b0_32 *)a1->f0x8_64;
                            v32 = v31->f0x20_32;
                            if (v32 >= (int32_t)v31->f0x24_32) {
                                v33 = sub_1406ab7d0(v31);
                            } else {
                                v34 = (void *)v31->f0x10_64;
                                v31->f0x20_32 = v32 + 1;
                                v33 = *(uint8_t *)(v34 + v32);
                            }
                            if (a1->f0x52c_32 != 0) {
                                v33 = sub_144074740(a1, (uint8_t)v33);
                            }
                            if ((uint32_t)v33 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                            }
                            v35 = a1->f0x490_32;
                            a1->f0x490_32 = v35 + 1;
                            *(uint8_t *)((void *)a1 + v35 + 144) = v33;
                            v30 = a1->f0x490_32;
                        }
                        if (*(uint8_t *)((void *)a1 + v30 + 143) == 60) {
                            a1->f0x533_8 = 0;
                            return (uint64_t)(uint32_t)v2;
                        }
                        if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                            local_c9 = 0;
                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v36);
                            *(float_u *)v3 = (float)as_f64((uint64_t)v36);
                            if (v12) goto continue_b54;
                            *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                            goto continue_b54;
                        }
                    }
                }
            }
            a1->f0x536_8 = 1;
        continue_b54:
            v2 = v2 + 1;
            v3 = v3 + 16;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_144076730(struct class_1465a06b0 *a1, void *a2, int32_t a3, void *a4)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint64_t v1, v2, v7, v16, v24, v32;
    uint32_t v3, v12, v20, v28;
    int32_t v4, v6, v9, v13, v15, v18, v21, v23, v26, v29, v31, v34;
    struct s_144076730_32 *v5, *v14, *v22, *v30;
    void *v8, *v17, *v25, *v33;
    uint128_t v10, v19, v27, v35;
    bool v11;
    uint8_t local_119;
    uint8_t local_118[128];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_145370c30(a1, 0, 0xffffffff);
            v3 = a1->f0x490_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                v5 = (struct s_144076730_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(v8 + v6);
                }
                if (a1->f0x52c_32 != 0) {
                    v7 = sub_144074740(a1, (uint8_t)v7);
                }
                if ((uint32_t)v7 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v9 = a1->f0x490_32;
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)((void *)a1 + v9 + 144) = v7;
                v4 = a1->f0x490_32;
            }
            if (*(uint8_t *)((void *)a1 + v4 + 143) == 60) {
                a1->f0x533_8 = 0;
                return (uint64_t)(uint32_t)v2;
            }
            if ((uint32_t)sub_144076b20(a1, local_118) != 0) {
                local_119 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_118, &local_119,   &v10);
                v11 = a4 == NULL;
                if (!v11) {
                    *(uint8_t *)a4 = *(uint8_t *)a4 | local_119;
                }
                sub_145370c30(a1, 0, 0xffffffff);
                v12 = a1->f0x490_32;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    v14 = (struct s_144076730_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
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
                    }
                    v18 = a1->f0x490_32;
                    a1->f0x490_32 = v18 + 1;
                    *(uint8_t *)((void *)a1 + v18 + 144) = v16;
                    v13 = a1->f0x490_32;
                }
                if (*(uint8_t *)((void *)a1 + v13 + 143) == 60) {
                    a1->f0x533_8 = 0;
                    return (uint64_t)(uint32_t)v2;
                }
                xmm10 = insert128(v10, as_u32((float)as_f64((uint64_t)v10)), 0, 32);
                if ((uint32_t)sub_144076b20(a1, local_118) != 0) {
                    local_119 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_118, &local_119,   &v19);
                    if (!v11) {
                        *(uint8_t *)a4 = *(uint8_t *)a4 | local_119;
                    }
                    sub_145370c30(a1, 0, 0xffffffff);
                    v20 = a1->f0x490_32;
                    if (v20 != 0) {
                        v21 = v20;
                    } else {
                        v22 = (struct s_144076730_32 *)a1->f0x8_64;
                        v23 = v22->f0x20_32;
                        if (v23 >= (int32_t)v22->f0x24_32) {
                            v24 = sub_1406ab7d0(v22);
                        } else {
                            v25 = (void *)v22->f0x10_64;
                            v22->f0x20_32 = v23 + 1;
                            v24 = *(uint8_t *)(v25 + v23);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v24 = sub_144074740(a1, (uint8_t)v24);
                        }
                        if ((uint32_t)v24 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                        }
                        v26 = a1->f0x490_32;
                        a1->f0x490_32 = v26 + 1;
                        *(uint8_t *)((void *)a1 + v26 + 144) = v24;
                        v21 = a1->f0x490_32;
                    }
                    if (*(uint8_t *)((void *)a1 + v21 + 143) == 60) {
                        a1->f0x533_8 = 0;
                        return (uint64_t)(uint32_t)v2;
                    }
                    xmm9 = insert128(v19, as_u32((float)as_f64((uint64_t)v19)), 0, 32);
                    if ((uint32_t)sub_144076b20(a1, local_118) != 0) {
                        local_119 = 0;
                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_118, &local_119,   &v27);
                        if (!v11) {
                            *(uint8_t *)a4 = *(uint8_t *)a4 | local_119;
                        }
                        sub_145370c30(a1, 0, 0xffffffff);
                        v28 = a1->f0x490_32;
                        if (v28 != 0) {
                            v29 = v28;
                        } else {
                            v30 = (struct s_144076730_32 *)a1->f0x8_64;
                            v31 = v30->f0x20_32;
                            if (v31 >= (int32_t)v30->f0x24_32) {
                                v32 = sub_1406ab7d0(v30);
                            } else {
                                v33 = (void *)v30->f0x10_64;
                                v30->f0x20_32 = v31 + 1;
                                v32 = *(uint8_t *)(v33 + v31);
                            }
                            if (a1->f0x52c_32 != 0) {
                                v32 = sub_144074740(a1, (uint8_t)v32);
                            }
                            if ((uint32_t)v32 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                            }
                            v34 = a1->f0x490_32;
                            a1->f0x490_32 = v34 + 1;
                            *(uint8_t *)((void *)a1 + v34 + 144) = v32;
                            v29 = a1->f0x490_32;
                        }
                        if (*(uint8_t *)((void *)a1 + v29 + 143) == 60) {
                            a1->f0x533_8 = 0;
                            return (uint64_t)(uint32_t)v2;
                        }
                        xmm8 = insert128(v27, as_u32((float)as_f64((uint64_t)v27)), 0, 32);
                        if ((uint32_t)sub_144076b20(a1, local_118) != 0) {
                            local_119 = 0;
                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_118, &local_119,   &v35);
                            if (!v11) {
                                *(uint8_t *)a4 = *(uint8_t *)a4 | local_119;
                            }
                            xmm7 = insert128(v35, as_u32((float)as_f64((uint64_t)v35)), 0, 32);
                            goto continue_b55;
                        }
                    }
                }
            }
            a1->f0x536_8 = 1;
        continue_b55:
            v2 = v2 + 1;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm10, xmm9, 0, 4, 2, 3), xmm8, 0, 1, 4, 3), xmm7, 0, 1, 2, 4);
            a2 = a2 + 16;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_144076b10(struct class_1465a06b0 *a1, void *a2, int32_t a3, void *a4)
{
    return sub_1440763b0(a1, a2, (uint32_t)a3, a4);
}
