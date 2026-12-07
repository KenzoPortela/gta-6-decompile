#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140314900(struct s_140314900_0 *a1, struct s_140314900_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140314900_32 *v2;
    uint64_t v3, v11, v15, v17, v23, v24, v42, v44, v45, v64;
    void *v4, *v8, *v9, *v10, *v19, *v41, *v49, *v63;
    uint32_t v5, v13, v14, v16, v18, v20, v25, v26, v46, v47;
    struct s_140314900_33 *v6;
    struct s_140314900_34 *v7, *v12;
    struct s_140314900_1 *v21, *v35, *v36, *v37, *v38, *v39, *v40, *v57, *v58, *v59, *v60, *v61, *v62;
    int32_t v22, v27, v43, v48;
    struct s_140314900_35 *v28, *v50;
    struct s_140314900_36 *v29, *v51;
    struct s_140314900_37 *v30, *v33, *v52, *v55;
    struct s_140314900_39 *v31, *v32, *v53, *v54;
    struct s_140314900_38 *v34, *v56;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a5;
    if (a4 == 0) {
        v2 = (struct s_140314900_32 *)a2->f0x8_64;
        if (v2 != NULL) {
            v3 = sub_142eff260(v2->f0x8_64, v2->f0x10_64, a2);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    v4 = (void *)a1 + 816;
    sub_140004b40(v4);
    if (a3 == 0) {
        v5 = a1->f0x3e4_32;
        if (v5 != 0) {
            v6 = (struct s_140314900_33 *)a2->f0x0_64;
            if (v6 != NULL) {
                v7 = (struct s_140314900_34 *)v6->f0x20_64;
                if (v7 != NULL && v7->f0x0_32 != 0) {
                    v8 = (void *)a1->f0x3e8_64;
                    v9 = (void *)a1 + 848;
                    local_68 = (uint64_t)&a1->f0x130_64;
                    local_60 = (uint64_t)v9;
                    v10 = v8 + ((uint64_t)v5 << 2);
                    v11 = __clobbered_r9;
                    do {
                        v12 = (struct s_140314900_34 *)v6->f0x20_64;
                        v13 = v12->f0x0_32;
                        if (v13 == 0) goto continue_b40;
                        v14 = *(uint32_u *)v8;
                        if (v14 == 0) goto continue_b40;
                        v15 = v12->f0x8_64;
                        v16 = v13 - 1;
                        v17 = v14 & v16;
                        v18 = *(uint32_u *)(v15 + (v17 << 3));
                        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
                        if (((v18 == v14) | (v18 == 0)) == 0) {
                            v19 = (void *)(v15 + 8);
                            do {
                                v17 = (uint32_t)(((uint64_t)v19 + (v17 << 3) - v15) >> 3) & v16;
                                v20 = *(uint32_u *)(v15 + (v17 << 3));
                                v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                            } while (v20 != 0 && v20 != v14);
                        }
                        if ((uint8_t)v11 == 0) goto continue_b40;
                        v21 = (struct s_140314900_1 *)sub_141522d20(a1->f0x90_32, a1->f0x98_64, *(uint32_u *)(v15 + (v17 << 3) + 4));
                        if (v21 == NULL) {
                            v11 = __clobbered_r9;
                            goto continue_b40;
                        }
                        if (v1 == 0) {
                            v22 = a1->f0x328_32;
                            if (v22 < 1) {
                                v11 = __clobbered_r9;
                            } else {
                                v23 = a1->f0x324_32 + 1;
                                v24 = 0;
                                for (;;) {
                                    v11 = (int32_t)(v23 + v24) % 60;
                                    if (*(uint64_u *)((void *)a1 + (v11 << 3) + 320) == (uint64_t)v21) goto continue_b40;
                                    v25 = (uint32_t)v24 + 1;
                                    if ((uint32_t)v22 == v25) {
                                        if (v22 > 59) goto continue_b40;
                                        break;
                                    }
                                    v24 = v25;
                                }
                            }
                            v26 = a1->f0x320_32;
                            v27 = v26 == 59 ? 0 : v26 + 1;
                            *(ptr_u *)((void *)a1 + ((int64_t)v27 << 3) + 320) = v21;
                            a1->f0x320_32 = v27;
                            a1->f0x328_32 = v22 + 1;
                        } else {
                            sub_140004b40(v9);
                            v28 = (struct s_140314900_35 *)v21->f0x60_64;
                            v29 = (struct s_140314900_36 *)v21->f0x58_64;
                            v30 = (struct s_140314900_37 *)a1->f0x110_64;
                            if ((((void *)v30 == v21) | (((uint64_t)v28 | (uint64_t)v29) != 0)) == 1) {
                                if ((void *)v30 != v21) {
                                    v31 = (struct s_140314900_39 *)a1->f0x118_64;
                                    if ((void *)v31 == v21) {
                                        a1->f0x118_64 = v31->f0x60_64;
                                        v21->f0x60_64 = 0;
                                        v32 = (struct s_140314900_39 *)a1->f0x118_64;
                                        if (v32 != NULL) {
                                            v32->f0x58_64 = 0;
                                        }
                                    } else {
                                        v28->f0x58_64 = (uint64_t)v29;
                                        v29->f0x60_64 = v21->f0x60_64;
                                        *(uint128_u *)&v21->f0x58_64 = 0;
                                    }
                                } else {
                                    a1->f0x110_64 = v30->f0x58_64;
                                    v21->f0x58_64 = 0;
                                    v33 = (struct s_140314900_37 *)a1->f0x110_64;
                                    if (v33 == NULL) {
                                        a1->f0x118_64 = 0;
                                    } else {
                                        v33->f0x60_64 = 0;
                                    }
                                }
                                a1->f0x120_64 = a1->f0x120_64 - 1;
                            }
                            v34 = (struct s_140314900_38 *)v21->f0x70_64;
                            v35 = (struct s_140314900_1 *)v21->f0x68_64;
                            v36 = (struct s_140314900_1 *)a1->f0x128_64;
                            if (((v36 == v21) | (((uint64_t)v34 | (uint64_t)v35) != 0)) == 1) {
                                if (v36 != v21) {
                                    v37 = (struct s_140314900_1 *)a1->f0x130_64;
                                    if (v37 == v21) {
                                        a1->f0x130_64 = v37->f0x70_64;
                                        v21->f0x70_64 = 0;
                                        v38 = (struct s_140314900_1 *)a1->f0x130_64;
                                        if (v38 != NULL) {
                                            v38->f0x68_64 = 0;
                                        }
                                    } else {
                                        v34->f0x68_64 = (uint64_t)v35;
                                        v35->f0x70_64 = v21->f0x70_64;
                                        *(uint128_u *)&v21->f0x68_64 = 0;
                                    }
                                } else {
                                    a1->f0x128_64 = v36->f0x68_64;
                                    v21->f0x68_64 = 0;
                                    v39 = (struct s_140314900_1 *)a1->f0x128_64;
                                    if (v39 == NULL) {
                                        a1->f0x130_64 = 0;
                                    } else {
                                        v39->f0x70_64 = 0;
                                    }
                                }
                                a1->f0x138_64 = a1->f0x138_64 - 1;
                                v36 = (struct s_140314900_1 *)a1->f0x128_64;
                            }
                            if (v36 == NULL) {
                                v40 = (struct s_140314900_1 *)a1->f0x130_64;
                                if (v40 == NULL) {
                                    v41 = (void *)a1 + 304;
                                    *(ptr_u *)v41 = v21;
                                    a1->f0x128_64 = (uint64_t)v21;
                                } else {
                                    v40->f0x68_64 = (uint64_t)v21;
                                    v21->f0x70_64 = a1->f0x130_64;
                                    a1->f0x130_64 = (uint64_t)v21;
                                    if (a1->f0x128_64 == 0) {
                                        a1->f0x128_64 = (uint64_t)v21;
                                    }
                                }
                            } else {
                                v21->f0x68_64 = (uint64_t)v36;
                                v42 = a1->f0x128_64 + 112;
                                *(ptr_u *)v42 = v21;
                                a1->f0x128_64 = (uint64_t)v21;
                            }
                            a1->f0x138_64 = a1->f0x138_64 + 1;
                            sub_144d9dab0(v9);
                            v11 = __clobbered_r9;
                        }
                    continue_b40:
                        v8 = v8 + 4;
                    } while (v8 != v10);
                }
            }
        }
    }
    if (v1 == 0) {
        v43 = a1->f0x328_32;
        if (v43 >= 1) {
            v44 = a1->f0x324_32 + 1;
            v45 = 0;
            do {
                if (*(uint64_u *)((void *)a1 + ((int64_t)((int32_t)(v44 + v45) % 60) << 3) + 320) == (uint64_t)a2) {
                    return sub_144d9dab0(v4);
                }
                v46 = (uint32_t)v45 + 1;
                v45 = v46;
            } while ((uint32_t)v43 != v46);
            if (v43 > 59) {
                return sub_144d9dab0(v4);
            }
        }
        v47 = a1->f0x320_32;
        v48 = v47 != 59 ? v47 + 1 : 0;
        *(ptr_u *)((void *)a1 + ((int64_t)v48 << 3) + 320) = a2;
        a1->f0x320_32 = v48;
        a1->f0x328_32 = v43 + 1;
    } else {
        v49 = (void *)a1 + 848;
        sub_140004b40(v49);
        v50 = (struct s_140314900_35 *)a2->f0x60_64;
        v51 = (struct s_140314900_36 *)a2->f0x58_64;
        v52 = (struct s_140314900_37 *)a1->f0x110_64;
        if ((((void *)v52 == a2) | (((uint64_t)v50 | (uint64_t)v51) != 0)) == 1) {
            if ((void *)v52 != a2) {
                v53 = (struct s_140314900_39 *)a1->f0x118_64;
                if ((void *)v53 == a2) {
                    a1->f0x118_64 = v53->f0x60_64;
                    a2->f0x60_64 = 0;
                    v54 = (struct s_140314900_39 *)a1->f0x118_64;
                    if (v54 != NULL) {
                        v54->f0x58_64 = 0;
                    }
                } else {
                    v50->f0x58_64 = (uint64_t)v51;
                    v51->f0x60_64 = a2->f0x60_64;
                    *(uint128_u *)&a2->f0x58_64 = 0;
                }
            } else {
                a1->f0x110_64 = v52->f0x58_64;
                a2->f0x58_64 = 0;
                v55 = (struct s_140314900_37 *)a1->f0x110_64;
                if (v55 == NULL) {
                    a1->f0x118_64 = 0;
                } else {
                    v55->f0x60_64 = 0;
                }
            }
            a1->f0x120_64 = a1->f0x120_64 - 1;
        }
        v56 = (struct s_140314900_38 *)a2->f0x70_64;
        v57 = (struct s_140314900_1 *)a2->f0x68_64;
        v58 = (struct s_140314900_1 *)a1->f0x128_64;
        if (((v58 == a2) | (((uint64_t)v56 | (uint64_t)v57) != 0)) == 1) {
            if (v58 != a2) {
                v59 = (struct s_140314900_1 *)a1->f0x130_64;
                if (v59 == a2) {
                    a1->f0x130_64 = v59->f0x70_64;
                    a2->f0x70_64 = 0;
                    v60 = (struct s_140314900_1 *)a1->f0x130_64;
                    if (v60 != NULL) {
                        v60->f0x68_64 = 0;
                    }
                } else {
                    v56->f0x68_64 = (uint64_t)v57;
                    v57->f0x70_64 = a2->f0x70_64;
                    *(uint128_u *)&a2->f0x68_64 = 0;
                }
            } else {
                a1->f0x128_64 = v58->f0x68_64;
                a2->f0x68_64 = 0;
                v61 = (struct s_140314900_1 *)a1->f0x128_64;
                if (v61 == NULL) {
                    a1->f0x130_64 = 0;
                } else {
                    v61->f0x70_64 = 0;
                }
            }
            a1->f0x138_64 = a1->f0x138_64 - 1;
            v58 = (struct s_140314900_1 *)a1->f0x128_64;
        }
        if (v58 == NULL) {
            v62 = (struct s_140314900_1 *)a1->f0x130_64;
            if (v62 != NULL) {
                v62->f0x68_64 = (uint64_t)a2;
                a2->f0x70_64 = a1->f0x130_64;
                a1->f0x130_64 = (uint64_t)a2;
                if (a1->f0x128_64 == 0) {
                    a1->f0x128_64 = (uint64_t)a2;
                }
            } else {
                v63 = (void *)a1 + 304;
                *(ptr_u *)v63 = a2;
                a1->f0x128_64 = (uint64_t)a2;
            }
        } else {
            a2->f0x68_64 = (uint64_t)v58;
            v64 = a1->f0x128_64 + 112;
            *(ptr_u *)v64 = a2;
            a1->f0x128_64 = (uint64_t)a2;
        }
        a1->f0x138_64 = a1->f0x138_64 + 1;
        sub_144d9dab0(v49);
    }
    return sub_144d9dab0(v4);
}
