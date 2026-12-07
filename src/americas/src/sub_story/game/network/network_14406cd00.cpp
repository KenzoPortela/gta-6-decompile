#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14406cd00.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128cb60.h"
#include "americas/src/sub_story/game/control/control_141a21420.h"
#include "americas/src/sub_story/game/network/network_141df6280.h"
#include "americas/src/sub_story/game/network/network_144d97370.h"
#include "americas/src/sub_story/game/network/network_144d973e0.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"

int32_t class_1465a04e0::vf4()
{
    sub_14406f670(this);
    this->f0x4a8_32 = 0;
    this->f0x4b8_32 = 0;
    this->f0x4bc_8 = 0;
    return 0;
}

int32_t class_1465a04e0::vf5(struct s_14027aab0_32 *a2, int32_t a3, uint64_t a4)
{
    uint64_t v1;

    if (this->f0x4b8_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x4b9_8 == 0), 0)) {
        if (__builtin_expect(!!(this->f0x4ba_8 != 1 || this->f0x4bb_8 != 1), 1)) {
            return 0;
        }
    }
    if ((uint32_t)a4 == 0) {
        a4 = this->f0x4a8_32;
    }
    v1 = sub_14406d200(this, a2, (uint32_t)a3, a4);
    this->f0x4b8_16 = 0;
    this->f0x4ba_8 = 1;
    this->f0x4bc_8 = 0;
    return v1;
}

uint64_t sub_14406cd90(void *a1)
{
    uint8_t local_88[136];

    return VCALL(a1, 9)(a1, local_88);
}

int32_t class_1465a04e0::vf7()
{
    int32_t v1, v3, v5, v10, v12;
    uint32_t v2, v9, v15;
    struct s_14406cdb0_32 *v4, *v11;
    uint64_t v6, v7, v13, v17;
    void *v8, *v14;
    bool v16;

    this->f0x4a8_32 = 0;
    this->f0x4b9_32 = 0;
    if (this->f0x4b8_8 == 0) {
        v1 = 1;
        for (;;) {
            sub_144d973e0(this);
            v2 = this->f0x490_32;
            if (v2 != 0) {
                v3 = v2;
            } else {
                v4 = (struct s_14406cdb0_32 *)this->f0x8_64;
                v5 = v4->f0x20_32;
                if (v5 >= (int32_t)v4->f0x24_32) {
                    v6 = sub_1406ab7d0(v4);
                    v7 = this->f0x490_32;
                } else {
                    v8 = (void *)v4->f0x10_64;
                    v4->f0x20_32 = v5 + 1;
                    v7 = 0;
                    v6 = ((uint64_t)v5 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + v5);
                }
                this->f0x490_32 = v7 + 1;
                *(uint8_t *)(((char *)((void *)this)) + (int32_t)v7 + 144) = v6;
                v3 = this->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)this)) + v3 + 143) != 47) {
                if (!((uint8_t)sub_14406d120(this, ((void *)("![CDATA["))) == 0)) {
                    v17 = sub_14406d090(this, ((void *)("]]}")));
                } else {
                    v9 = 32;
                    for (;;) {
                        v10 = this->f0x490_32;
                        if (v10 < 1) {
                            v11 = (struct s_14406cdb0_32 *)this->f0x8_64;
                            v12 = v11->f0x20_32;
                            if (v12 >= (int32_t)v11->f0x24_32) {
                                v13 = sub_1406ab7d0(v11);
                            } else {
                                v14 = (void *)v11->f0x10_64;
                                v11->f0x20_32 = v12 + 1;
                                v13 = *(uint8_t *)(((char *)(v14)) + v12);
                            }
                        } else {
                            v15 = v10 - 1;
                            v13 = *(uint8_t *)(((char *)((void *)this)) + v15 + 144);
                            this->f0x490_32 = v15;
                        }
                        if ((uint32_t)v13 != 125) {
                            v9 = v13;
                        } else {
                            break;
                        }
                    }
                    v16 = v9 != 47;
                    v1 = v1 + (uint32_t)v16;
                    v17 = v16;
                }
            } else {
                v1 = v1 - 1;
                this->f0x490_32 = v3 - 1;
                v17 = sub_144d97370(this);
            }
            if (v1 <= 0) {
                return v17;
            }
        }
    }
    this->f0x4b8_8 = 0;
    return 0;
}

int8_t class_1465a04e0::vf8()
{
    return this->f0x4bb_8;
}

int32_t class_1465a04e0::vf9(void *a2)
{
    if (this->f0x4b8_8 == 0) {
        sub_14406cf50(this, a2);
    }
    this->f0x4a8_32 = 0;
    this->f0x4b8_32 = 0;
    this->f0x4bc_8 = 0;
    return 0;
}

void sub_14406cf50(struct class_1465a04e0 *a1, void *a2)
{
    void *v1, *v7;
    uint8_t v2;
    int32_t v3, v5;
    struct s_14406cf50_32 *v4;
    uint64_t v6;
    uint32_t v8;

    v1 = (void *)"S{sws}";
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v2 < 115), 0)) {
            if (__builtin_expect(!!(v2 == 83), 1)) {
                sub_141df6280(a1, 0, 0xffffffff);
                goto continue_b16;
            }
            if (v2 == 0) {
                return;
            }
        } else {
            if (v2 == 115) {
                sub_14406d010(a1);
                goto continue_b16;
            }
            if (v2 == 119) {
                sub_141a21420(a1, a2);
                goto continue_b16;
            }
        }
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_14406cf50_32 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = sub_1406ab7d0(v4);
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(((char *)(v7)) + v5);
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)(((char *)((void *)a1)) + v8 + 144);
            a1->f0x490_32 = v8;
        }
        if ((uint8_t)v6 != v2) {
            a1->f0x4bd_8 = 1;
        }
    continue_b16:
        v1 = ((char *)(v1)) + 1;
    }
}

void sub_14406d010(struct class_1465a04e0 *a1)
{
    int32_t v1, v3, v7;
    struct s_14406d010_32 *v2;
    uint64_t v4;
    void *v5;
    uint32_t v6;

    do {
        v1 = a1->f0x490_32;
        if (v1 < 1) {
            v2 = (struct s_14406d010_32 *)a1->f0x8_64;
            v3 = v2->f0x20_32;
            if (v3 >= (int32_t)v2->f0x24_32) {
                v4 = sub_1406ab7d0(v2);
            } else {
                v5 = (void *)v2->f0x10_64;
                v2->f0x20_32 = v3 + 1;
                v4 = *(uint8_t *)(((char *)(v5)) + v3);
            }
        } else {
            v6 = v1 - 1;
            v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
            a1->f0x490_32 = v6;
        }
    } while ((*(uint8_t *)(g_1465a0460 + (uint8_t)v4) & 2) != 0);
    v7 = a1->f0x490_32;
    a1->f0x490_32 = v7 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v7 + 144) = v4;
    return;
}

int32_t sub_14406d090(struct class_1465a04e0 *a1, void *a2)
{
    uint32_t v1, v3, v9;
    void *v2, *v8;
    uint64_t v4;
    int32_t v5, v7;
    struct s_14406d090_32 *v6;

    v1 = *(int8_t *)a2;
    v2 = ((char *)(a2)) + 1;
    v3 = v1 + 1;
    v4 = v3;
    for (;;) {
        if ((uint32_t)v4 != v1) {
            v5 = a1->f0x490_32;
            if (v5 < 1) {
                v6 = (struct s_14406d090_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v4 = sub_1406ab7d0(v6);
                    if ((uint32_t)v4 == -1) {
                        a1->f0x4bd_8 = 1;
                        break;
                    }
                } else {
                    v8 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v4 = *(uint8_t *)(((char *)(v8)) + v7);
                }
            } else {
                v9 = v5 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v9 + 144);
                a1->f0x490_32 = v9;
            }
        } else {
            if (*(uint8_t *)v2 == 0) break;
            if ((uint8_t)sub_14406d120(a1, v2) != 0) {
                v4 = v3;
                break;
            }
            v4 = v3;
        }
    }
    return v4;
}

int32_t sub_14406d120(struct class_1465a04e0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v8;
    int64_t v2, v13;
    int32_t v3, v5, v10;
    struct s_14406d120_32 *v4;
    uint64_t v6, v11;
    void *v7, *v9, *v12;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)a2 == 0) {
        return v1;
    }
    v2 = 1;
    do {
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_14406d120_32 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = sub_1406ab7d0(v4);
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(((char *)(v7)) + v5);
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)(((char *)((void *)a1)) + v8 + 144);
            a1->f0x490_32 = v8;
        }
        v9 = ((char *)(a2)) + v2;
        if ((uint32_t)v6 == (uint32_t)*(int8_t *)(((char *)(v9)) - 1)) goto continue_14406d18a;
        v10 = a1->f0x490_32;
        a1->f0x490_32 = v10 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v10 + 144) = v6;
        v11 = (int32_t)a1->f0x490_32;
        a1->f0x490_32 = v11 + (v2 - 1);
        if (v2 != 1) {
            v12 = ((char *)((void *)a1)) + v11 + 144;
            do {
                v13 = v2 - 1;
                *(uint8_t *)v12 = *(uint8_t *)(((char *)(a2)) + (uint32_t)(v2 - 2));
                v2 = v13;
                v12 = ((char *)(v12)) + 1;
            } while (v2 > 1);
        }
        return 0;
    continue_14406d18a:
        v2 = v2 + 1;
    } while (*(uint8_t *)v9 != 0);
    return v1;
}

int32_t sub_14406d200(struct class_1465a04e0 *a1, struct s_14406d200_1 *a2, int32_t a3, uint32_t a4)
{
    void *v1, *v8, *v15, *v21, *v27, *v36, *v43, *v50, *v56, *v62, *v71;
    int32_t v2, v4, v6, v11, v13, v17, v19, v23, v25, v40, v42, v46, v48, v52, v54, v58, v60, v73;
    uint32_t v3, v9, v16, v22, v28, v29, v38, v44, v51, v57, v63, v64;
    struct s_14406d200_32 *v5, *v12, *v18, *v24, *v41, *v47, *v53, *v59;
    uint64_t v7, v10, v14, v20, v26, v30, v31, v32, v33, v34, v35, v37, v45, v49, v55, v61, v65, v66,
        v67, v68, v69, v70, v72, v74, v75, v76, v77;
    int64_t v39;
    v256_t v78, v79, v80, v81, v82, v83;
    uint128_t v84, v85, v86, v87, v88, v89, v90, v91;
    uint8_t local_b8[45];
    uint8_t local_8b;
    uint8_t local_88[64];

    a1->f0x4bb_8 = 1;
    if (a4 > 23) {
        return 0xffffffff;
    }
    switch ((uint64_t)a4) {
    case 0: case 1:
        v1 = ((char *)((void *)a1)) + 144;
        v2 = a3 - 1;
        v3 = 0;
        for (;;) {
        continue_b3:
            v4 = a1->f0x490_32;
            if (v4 < 1) {
                v5 = (struct s_14406d200_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(((char *)(v8)) + v6);
                }
            } else {
                v9 = v4 - 1;
                v7 = *(uint8_t *)(((char *)((void *)a1)) + v9 + 144);
                a1->f0x490_32 = v9;
            }
            if (__builtin_expect(!!((uint32_t)v7 == 38), 0)) {
                v10 = 0;
                for (;;) {
                    v11 = a1->f0x490_32;
                    if (v11 < 1) {
                        v12 = (struct s_14406d200_32 *)a1->f0x8_64;
                        v13 = v12->f0x20_32;
                        if (v13 >= (int32_t)v12->f0x24_32) {
                            v14 = sub_1406ab7d0(v12);
                        } else {
                            v15 = (void *)v12->f0x10_64;
                            v12->f0x20_32 = v13 + 1;
                            v14 = *(uint8_t *)(((char *)(v15)) + v13);
                        }
                    } else {
                        v16 = v11 - 1;
                        v14 = *(uint8_t *)(((char *)((void *)a1)) + v16 + 144);
                        a1->f0x490_32 = v16;
                    }
                    if ((uint32_t)(v14 - 97) > 25) break;
                    if (v10 <= 62) {
                        *(uint8_t *)(local_b8 + v10 + 48) = v14;
                        v10 = v10 + 1;
                    }
                }
                if (__builtin_expect(!!(v10 == 0 && (uint32_t)v14 == 35), 0)) {
                    *(uint8_t *)local_88 = 35;
                    v17 = a1->f0x490_32;
                    if (v17 < 1) {
                        v18 = (struct s_14406d200_32 *)a1->f0x8_64;
                        v19 = v18->f0x20_32;
                        if (v19 >= (int32_t)v18->f0x24_32) {
                            v20 = sub_1406ab7d0(v18);
                        } else {
                            v21 = (void *)v18->f0x10_64;
                            v18->f0x20_32 = v19 + 1;
                            v20 = *(uint8_t *)(((char *)(v21)) + v19);
                        }
                    } else {
                        v22 = v17 - 1;
                        v20 = *(uint8_t *)(((char *)((void *)a1)) + v22 + 144);
                        a1->f0x490_32 = v22;
                    }
                    if (__builtin_expect(!!((uint32_t)v20 != 120 && (uint32_t)(v20 - 48) >= 10), 1)) {
                        if (((uint32_t)v20 & 0xffffffdf) - 65 > 5) {
                            v10 = 1;
                            goto L_b83;
                        }
                    }
                    *(uint8_t *)&local_88[1] = v20;
                    v10 = 2;
                    for (;;) {
                        v23 = a1->f0x490_32;
                        if (v23 < 1) {
                            v24 = (struct s_14406d200_32 *)a1->f0x8_64;
                            v25 = v24->f0x20_32;
                            if (v25 >= (int32_t)v24->f0x24_32) {
                                v26 = sub_1406ab7d0(v24);
                            } else {
                                v27 = (void *)v24->f0x10_64;
                                v24->f0x20_32 = v25 + 1;
                                v26 = *(uint8_t *)(((char *)(v27)) + v25);
                            }
                        } else {
                            v28 = v23 - 1;
                            v26 = *(uint8_t *)(((char *)((void *)a1)) + v28 + 144);
                            a1->f0x490_32 = v28;
                        }
                        if ((uint32_t)(v26 - 48) >= 10 && ((uint32_t)v26 & 0xffffffdf) - 65 > 5) break;
                        *(uint8_t *)(local_b8 + v10 + 48) = v26;
                        v10 = v10 + 1;
                    }
                }
            L_b83:
                *(uint8_t *)(local_b8 + (int32_t)v10 + 48) = 0;
                if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x746c)) == 0) {
                    v7 = 316;
                } else if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x7467)) == 0) {
                    v7 = 318;
                } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x736f7061)) == 0) {
                    v7 = 295;
                } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x746f7571)) == 0) {
                    v7 = 290;
                } else {
                    v29 = *(uint32_u *)local_88;
                    if (v29 == 0x706d61) {
                        v7 = 294;
                    } else if ((uint8_t)v29 != 35) {
                        v7 = 319;
                    } else {
                        if (__builtin_expect(!!((v29 & 0xff00) != 0x7800), 0)) {
                            v30 = (uint64_t)&local_88[1];
                            v31 = 10;
                        } else {
                            v30 = (uint64_t)&local_88[2];
                            v31 = 16;
                        }
                        v32 = strtol(((void *)(v30)), 0, v31);
                        v33 = sub_1406ab770((uint16_t)v32, &local_8b);
                        if ((uint32_t)v33 >= 2) {
                            v34 = (int32_t)a1->f0x490_32;
                            a1->f0x490_32 = v34 + v33 - 1;
                            v35 = (uint64_t)((uint32_t)v33 - 1) + 1;
                            v36 = ((char *)(v1)) + v34;
                            do {
                                v37 = v35 - 1;
                                *(uint8_t *)v36 = *(uint8_t *)(local_b8 + v35 + 44);
                                v35 = v37;
                                v36 = ((char *)(v36)) + 1;
                            } while (v35 > 1);
                        }
                        v7 = (uint32_t)((int32_t)(int8_t)local_8b + 256);
                    }
                }
            }
            v38 = (int32_t)v3 > v2 ? v3 : (uint32_t)v2;
            v39 = (int32_t)v3;
            for (;;) {
                if ((uint32_t)v7 == -1 || (uint32_t)v7 == 123) {
                    v3 = v39;
                    break;
                }
                if (v39 >= v2) {
                    v3 = v38;
                    break;
                }
                if (__builtin_expect(!!((uint32_t)v7 == 38), 1)) {
                    a1->f0x4bd_8 = 1;
                    *(uint8_t *)(((char *)((void *)a2)) + (int32_t)v39) = 0;
                    if ((uint32_t)v2 != (uint32_t)v39) {
                        v3 = v39;
                        goto continue_b3;
                    }
                    v7 = 38;
                    goto break_b145;
                }
                *(uint8_t *)(((char *)((void *)a2)) + v39) = v7;
                v40 = a1->f0x490_32;
                if (v40 < 1) {
                    v41 = (struct s_14406d200_32 *)a1->f0x8_64;
                    v42 = v41->f0x20_32;
                    if (v42 >= (int32_t)v41->f0x24_32) {
                        v7 = sub_1406ab7d0(v41);
                    } else {
                        v43 = (void *)v41->f0x10_64;
                        v41->f0x20_32 = v42 + 1;
                        v7 = *(uint8_t *)(((char *)(v43)) + v42);
                    }
                } else {
                    v44 = v40 - 1;
                    v7 = *(uint8_t *)(((char *)((void *)a1)) + v44 + 144);
                    a1->f0x490_32 = v44;
                }
                v39 = v39 + 1;
                if ((uint32_t)v7 != 38) continue;
                v45 = 0;
                for (;;) {
                    v46 = a1->f0x490_32;
                    if (v46 < 1) {
                        v47 = (struct s_14406d200_32 *)a1->f0x8_64;
                        v48 = v47->f0x20_32;
                        if (v48 >= (int32_t)v47->f0x24_32) {
                            v49 = sub_1406ab7d0(v47);
                        } else {
                            v50 = (void *)v47->f0x10_64;
                            v47->f0x20_32 = v48 + 1;
                            v49 = *(uint8_t *)(((char *)(v50)) + v48);
                        }
                    } else {
                        v51 = v46 - 1;
                        v49 = *(uint8_t *)(((char *)((void *)a1)) + v51 + 144);
                        a1->f0x490_32 = v51;
                    }
                    if ((uint32_t)(v49 - 97) > 25) break;
                    if (v45 <= 62) {
                        *(uint8_t *)(local_b8 + v45 + 48) = v49;
                        v45 = v45 + 1;
                    }
                }
                if (__builtin_expect(!!(v45 == 0 && (uint32_t)v49 == 35), 0)) {
                    *(uint8_t *)local_88 = 35;
                    v52 = a1->f0x490_32;
                    if (v52 < 1) {
                        v53 = (struct s_14406d200_32 *)a1->f0x8_64;
                        v54 = v53->f0x20_32;
                        if (v54 >= (int32_t)v53->f0x24_32) {
                            v55 = sub_1406ab7d0(v53);
                        } else {
                            v56 = (void *)v53->f0x10_64;
                            v53->f0x20_32 = v54 + 1;
                            v55 = *(uint8_t *)(((char *)(v56)) + v54);
                        }
                    } else {
                        v57 = v52 - 1;
                        v55 = *(uint8_t *)(((char *)((void *)a1)) + v57 + 144);
                        a1->f0x490_32 = v57;
                    }
                    if (__builtin_expect(!!((uint32_t)v55 == 120 || (uint32_t)(v55 - 48) < 10 || ((uint32_t)v55 & 0xffffffdf) - 65 <= 5), 0)) {
                        *(uint8_t *)&local_88[1] = v55;
                        v45 = 2;
                        for (;;) {
                            v58 = a1->f0x490_32;
                            if (v58 < 1) {
                                v59 = (struct s_14406d200_32 *)a1->f0x8_64;
                                v60 = v59->f0x20_32;
                                if (v60 >= (int32_t)v59->f0x24_32) {
                                    v61 = sub_1406ab7d0(v59);
                                } else {
                                    v62 = (void *)v59->f0x10_64;
                                    v59->f0x20_32 = v60 + 1;
                                    v61 = *(uint8_t *)(((char *)(v62)) + v60);
                                }
                            } else {
                                v63 = v58 - 1;
                                v61 = *(uint8_t *)(((char *)((void *)a1)) + v63 + 144);
                                a1->f0x490_32 = v63;
                            }
                            if ((uint32_t)(v61 - 48) >= 10 && ((uint32_t)v61 & 0xffffffdf) - 65 > 5) break;
                            *(uint8_t *)(local_b8 + v45 + 48) = v61;
                            v45 = v45 + 1;
                        }
                    } else {
                        v45 = 1;
                    }
                }
                *(uint8_t *)(local_b8 + (int32_t)v45 + 48) = 0;
                if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x746c)) == 0) {
                    v7 = 316;
                } else if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x7467)) == 0) {
                    v7 = 318;
                } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x736f7061)) == 0) {
                    v7 = 295;
                } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x746f7571)) == 0) {
                    v7 = 290;
                } else {
                    v64 = *(uint32_u *)local_88;
                    if (v64 == 0x706d61) {
                        v7 = 294;
                        continue;
                    }
                    if ((uint8_t)v64 != 35) {
                        v7 = 319;
                        continue;
                    }
                    if (__builtin_expect(!!((v64 & 0xff00) != 0x7800), 0)) {
                        v65 = (uint64_t)&local_88[1];
                        v66 = 10;
                    } else {
                        v65 = (uint64_t)&local_88[2];
                        v66 = 16;
                    }
                    v67 = strtol(((void *)(v65)), 0, v66);
                    v68 = sub_1406ab770((uint16_t)v67, &local_8b);
                    if ((uint32_t)v68 >= 2) {
                        v69 = (int32_t)a1->f0x490_32;
                        a1->f0x490_32 = v69 + v68 - 1;
                        v70 = (uint64_t)((uint32_t)v68 - 1) + 1;
                        v71 = ((char *)(v1)) + v69;
                        do {
                            v72 = v70 - 1;
                            *(uint8_t *)v71 = *(uint8_t *)(local_b8 + v70 + 44);
                            v70 = v72;
                            v71 = ((char *)(v71)) + 1;
                        } while (v70 > 1);
                    }
                    v7 = (uint32_t)((int32_t)(int8_t)local_8b + 256);
                }
            }
            *(uint8_t *)(((char *)((void *)a2)) + (int32_t)v3) = 0;
            if ((uint32_t)v7 == 123) {
                v73 = a1->f0x490_32;
                a1->f0x490_32 = v73 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v73 + 144) = 123;
                v3 = v3 + 1;
            } else {
                if (v3 == (uint32_t)v2) break;
                if ((uint32_t)v7 != -1) continue;
                a1->f0x4bd_8 = 1;
            }
            a1->f0x4bb_8 = 0;
            return v3;
        }
    break_b145:
        sub_14406dc10(a1, (uint32_t)v7);
        a1->f0x4bb_8 = 1;
        return v2;
    case 2: case 4:
        return 0xffffffff;
    case 3:
        return sub_14406dd10(a1, a2, (uint32_t)a3);
    case 5:
        v74 = sub_14406e180(a1, a2, (uint32_t)(a3 >> 2));
        return (uint32_t)v74 << 2;
    case 6:
        return sub_14406e2c0(a1, a2, (uint32_t)a3);
    case 7:
        v75 = sub_14406e400(a1, a2, (uint32_t)(a3 >> 1));
        return (uint32_t)v75 << 1;
    case 8:
        v74 = sub_14406e780(a1, a2, (uint32_t)(a3 >> 2));
        return (uint32_t)v74 << 2;
    case 9:
        v76 = sub_14406e960(a1, a2, (uint32_t)(a3 >> 3));
        return (uint32_t)v76 << 3;
    case 10:
        v77 = sub_14406eae0(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v77 << 4;
    case 11: case 12:
        v77 = sub_14406ec60(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v77 << 4;
    case 13: case 14:
        v77 = sub_14406ee70(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v77 << 4;
    case 15:
        sub_14406e780(a1, local_88, 9);
        a2->f0x0_32 = *(uint32_u *)local_88;
        a2->f0x10_32 = *(uint32_u *)&local_88[4];
        a2->f0x20_32 = *(uint32_u *)&local_88[8];
        a2->f0x4_32 = *(uint32_u *)&local_88[12];
        a2->f0x14_32 = *(uint32_u *)&local_88[16];
        a2->f0x24_32 = *(uint32_u *)&local_88[20];
        a2->f0x8_32 = *(uint32_u *)&local_88[24];
        a2->f0x18_32 = *(uint32_u *)&local_88[28];
        a2->f0x28_32 = *(uint32_u *)&local_88[32];
        a2->f0xc_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x2c_32 = 0;
        a1->f0x4bb_8 = 0;
        return 48;
    case 16:
        sub_14406e780(a1, local_88, 13);
        a2->f0x0_32 = *(uint32_u *)local_88;
        a2->f0x10_32 = *(uint32_u *)&local_88[4];
        a2->f0x20_32 = *(uint32_u *)&local_88[8];
        a2->f0x30_32 = *(uint32_u *)&local_88[12];
        a2->f0x4_32 = *(uint32_u *)&local_88[16];
        a2->f0x14_32 = *(uint32_u *)&local_88[20];
        a2->f0x24_32 = *(uint32_u *)&local_88[24];
        a2->f0x34_32 = *(uint32_u *)&local_88[28];
        a2->f0x8_32 = *(uint32_u *)&local_88[32];
        a2->f0x18_32 = *(uint32_u *)&local_88[36];
        a2->f0x28_32 = *(uint32_u *)&local_88[40];
        a2->f0x38_32 = *(uint32_u *)&local_88[44];
        a2->f0xc_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x2c_32 = 0;
        a1->f0x4bb_8 = 0;
        a2->f0x3c_32 = 0;
        return 64;
    case 17:
        sub_14406e780(a1, local_88, 13);
        a2->f0x0_32 = *(uint32_u *)local_88;
        a2->f0x10_32 = *(uint32_u *)&local_88[4];
        a2->f0x20_32 = *(uint32_u *)&local_88[8];
        a2->f0x4_32 = *(uint32_u *)&local_88[12];
        a2->f0x14_32 = *(uint32_u *)&local_88[16];
        a2->f0x24_32 = *(uint32_u *)&local_88[20];
        a2->f0x8_32 = *(uint32_u *)&local_88[24];
        a2->f0x18_32 = *(uint32_u *)&local_88[28];
        a2->f0x28_32 = *(uint32_u *)&local_88[32];
        a2->f0xc_32 = *(uint32_u *)&local_88[36];
        a2->f0x1c_32 = *(uint32_u *)&local_88[40];
        a2->f0x2c_32 = *(uint32_u *)&local_88[44];
        a1->f0x4bb_8 = 0;
        return 48;
    case 18:
        sub_14406e780(a1, local_88, 17);
        v78 = *(v256_u *)local_88;
        v79 = *(v256_t *)&g_14617a3a0;
        v80 = *(v256_u *)&local_88[32];
        v81 = *(v256_t *)&g_14617a380;
        v82 = *(v256_t *)&g_14617a3c0;
        v83 = *(v256_t *)&g_14617a3e0;
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v81),   extract128_256(v80, 128),   extract128_256(v81, 128),   &v84,   &v85);
        __unknown("unlifted vpermps",   trunc128_256(v78),   trunc128_256(v79),   extract128_256(v78, 128),   extract128_256(v79, 128),   &v86,   &v87);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v82),   extract128_256(v80, 128),   extract128_256(v82, 128),   &v88,   &v89);
        __unknown("unlifted vpermps",   trunc128_256(v78),   trunc128_256(v83),   extract128_256(v78, 128),   extract128_256(v83, 128),   &v90,   &v91);
        *(v256_u *)&a2->f0x20_32 = v_shuffle32x8(concat256_128(v90, v91), concat256_128(v88, v89), 0, 1, 10, 11, 4, 5, 14, 15);
        *(v256_u *)a2 = v_shuffle32x8(concat256_128(v86, v87), concat256_128(v84, v85), 0, 1, 10, 11, 4, 5, 14, 15);
        a1->f0x4bb_8 = 0;
        return 64;
    case 19:
        v76 = sub_14406e640(a1, a2, (uint32_t)(a3 >> 3));
        return (uint32_t)v76 << 3;
    case 20:
        v76 = sub_14406e870(a1, a2, (uint32_t)(a3 >> 3));
        return (uint32_t)v76 << 3;
    case 21:
        v77 = sub_14406f100(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v77 << 4;
    case 22:
        v77 = sub_14406f400(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v77 << 4;
    case 23:
        v75 = sub_14406e540(a1, a2, (uint32_t)(a3 >> 1));
        return (uint32_t)v75 << 1;
    default:
        __unreachable();
    }
}

void sub_14406dc10(struct class_1465a04e0 *a1, int32_t a2)
{
    int32_t v1, v3, v5, v7, v8, v9;
    void *v2, *v4, *v6;

    if (__builtin_expect(!!(a2 < 295), 0)) {
        if (a2 == 290) {
            v1 = a1->f0x490_32;
            a1->f0x490_32 = v1 + 6;
            v2 = ((char *)((void *)a1)) + v1;
            *(uint32_u *)(((char *)(v2)) + 144) = 0x756f743b;
            *(uint16_u *)(((char *)(v2)) + 148) = 9841;
            return;
        }
        if (a2 == 294) {
            v3 = a1->f0x490_32;
            a1->f0x490_32 = v3 + 5;
            v4 = ((char *)((void *)a1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 144) = 0x616d703b;
            *(uint8_t *)(((char *)(v4)) + 148) = 38;
            return;
        }
    } else {
        if (a2 == 295) {
            v5 = a1->f0x490_32;
            a1->f0x490_32 = v5 + 6;
            v6 = ((char *)((void *)a1)) + v5;
            *(uint32_u *)(((char *)(v6)) + 144) = 0x706f733b;
            *(uint16_u *)(((char *)(v6)) + 148) = 9825;
            return;
        }
        if (a2 == 318) {
            v7 = a1->f0x490_32;
            a1->f0x490_32 = v7 + 4;
            *(uint32_u *)(((char *)((void *)a1)) + v7 + 144) = 0x2667743b;
            return;
        }
        if (__builtin_expect(!!(a2 == 316), 1)) {
            v8 = a1->f0x490_32;
            a1->f0x490_32 = v8 + 4;
            *(uint32_u *)(((char *)((void *)a1)) + v8 + 144) = 0x266c743b;
            return;
        }
    }
    v9 = a1->f0x490_32;
    a1->f0x490_32 = v9 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v9 + 144) = a2;
    return;
}

int32_t sub_14406dd10(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v3, v10, v16, v18, v21, v23, v24, v31, v37, v41, v42, v45, v47, v48, v61;
    uint64_t v2, v4, v7, v13, v14, v19, v20, v25, v38, v46, v56, v57;
    struct s_14406dd10_32 *v5, *v9, *v28, *v33;
    int32_t v6, v11, v12, v15, v27, v29, v32, v34, v35, v39, v40, v43, v58, v63;
    void *v8, *v17, *v22, *v26, *v30, *v36, *v44, *v49, *v60, *v62;
    uint8_t v50, v51, v52, v53, v54, v55, v59;

    v1 = a1->f0x4b0_32;
    if (v1 == 2) {
        *(uint8_t *)a2 = a1->f0x4ad_8;
        *(uint8_t *)(((char *)(a2)) + 1) = a1->f0x4ac_8;
        v2 = 2;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        *(uint8_t *)a2 = a1->f0x4ac_8;
        v2 = 1;
    }
    a1->f0x4ac_64 = 0;
    if ((int32_t)v2 >= a3) {
        return v2;
    }
    v4 = (int64_t)a3 - 2;
    v3 = a3 - 1;
    for (;;) {
        if ((int32_t)a1->f0x490_32 < 1) {
            do {
                v5 = (struct s_14406dd10_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(((char *)(v8)) + v6);
                }
            } while ((*(uint8_t *)(g_1465a0460 + (uint8_t)v7) & 2) != 0);
            if ((uint32_t)v7 == 123) break;
            v9 = (struct s_14406dd10_32 *)a1->f0x8_64;
            v10 = v7;
            v11 = v9->f0x20_32;
            v12 = v9->f0x24_32;
            if (v11 >= v12) {
                v13 = sub_1406ab7d0(v9);
                v9 = (struct s_14406dd10_32 *)a1->f0x8_64;
                v14 = v9->f0x20_32;
                v15 = v9->f0x24_32;
                v16 = v13;
            } else {
                v17 = (void *)v9->f0x10_64;
                v18 = v11 + 1;
                v9->f0x20_32 = v18;
                v14 = v18;
                v15 = v12;
                v16 = *(uint8_t *)(((char *)(v17)) + v11);
            }
            if ((int32_t)v14 >= v15) {
                v19 = sub_1406ab7d0(v9);
                v9 = (struct s_14406dd10_32 *)a1->f0x8_64;
                v20 = v9->f0x20_32;
                v15 = v9->f0x24_32;
                v21 = v19;
            } else {
                v22 = (void *)v9->f0x10_64;
                v23 = v14 + 1;
                v9->f0x20_32 = v23;
                v20 = v23;
                v21 = *(uint8_t *)(((char *)(v22)) + (int32_t)v14);
            }
            if ((int32_t)v20 >= v15) {
                v24 = (uint32_t)sub_1406ab7d0(v9);
                v25 = v10;
            } else {
                v9->f0x20_32 = v20 + 1;
                v26 = (void *)v9->f0x10_64;
                v24 = *(uint8_t *)(((char *)(v26)) + (int32_t)v20);
                v25 = v10;
            }
        } else {
            sub_14406d010(a1);
            v27 = a1->f0x490_32;
            if (v27 < 1) {
                v28 = (struct s_14406dd10_32 *)a1->f0x8_64;
                v29 = v28->f0x20_32;
                if (v29 >= (int32_t)v28->f0x24_32) {
                    v25 = sub_1406ab7d0(v28);
                } else {
                    v30 = (void *)v28->f0x10_64;
                    v28->f0x20_32 = v29 + 1;
                    v25 = *(uint8_t *)(((char *)(v30)) + v29);
                }
            } else {
                v31 = v27 - 1;
                v25 = *(uint8_t *)(((char *)((void *)a1)) + v31 + 144);
                a1->f0x490_32 = v31;
            }
            if ((uint32_t)v25 == 123) break;
            v32 = a1->f0x490_32;
            if (v32 < 1) {
                v33 = (struct s_14406dd10_32 *)a1->f0x8_64;
                v34 = v33->f0x20_32;
                v35 = v33->f0x24_32;
                if (v34 < v35) {
                    v36 = (void *)v33->f0x10_64;
                    v37 = v34 + 1;
                    v33->f0x20_32 = v37;
                    v38 = v37;
                    v39 = v35;
                    v16 = *(uint8_t *)(((char *)(v36)) + v34);
                    goto L_b34;
                }
                v16 = (uint32_t)sub_1406ab7d0(v33);
                v40 = a1->f0x490_32;
                v25 = (uint32_t)v25;
            } else {
                v41 = v32 - 1;
                v16 = *(uint8_t *)(((char *)((void *)a1)) + v41 + 144);
                a1->f0x490_32 = v41;
                v40 = v41;
            }
            if (v40 >= 1) {
                v42 = v40 - 1;
                v21 = *(uint8_t *)(((char *)((void *)a1)) + v42 + 144);
                a1->f0x490_32 = v42;
                v43 = v42;
                goto L_b37;
            }
            v33 = (struct s_14406dd10_32 *)a1->f0x8_64;
            v38 = v33->f0x20_32;
            v39 = v33->f0x24_32;
        L_b34:
            if (__builtin_expect(!!((int32_t)v38 < v39), 0)) {
                v44 = (void *)v33->f0x10_64;
                v45 = v38 + 1;
                v33->f0x20_32 = v45;
                v46 = v45;
                v21 = *(uint8_t *)(((char *)(v44)) + (int32_t)v38);
                goto L_b40;
            }
            v21 = (uint32_t)sub_1406ab7d0(v33);
            v43 = a1->f0x490_32;
            v25 = (uint32_t)v25;
        L_b37:
            if (__builtin_expect(!!(v43 >= 1), 1)) {
                v47 = v43 - 1;
                v24 = *(uint8_t *)(((char *)((void *)a1)) + v47 + 144);
                a1->f0x490_32 = v47;
                goto L_b45;
            }
            v33 = (struct s_14406dd10_32 *)a1->f0x8_64;
            v46 = v33->f0x20_32;
            v39 = v33->f0x24_32;
        L_b40:
            if ((int32_t)v46 >= v39) {
                v48 = v25;
                v24 = (uint32_t)sub_1406ab7d0(v33);
                v25 = v48;
            } else {
                v49 = (void *)v33->f0x10_64;
                v33->f0x20_32 = v46 + 1;
                v24 = *(uint8_t *)(((char *)(v49)) + (int32_t)v46);
            }
        }
    L_b45:
        if (__builtin_expect(!!((uint32_t)v25 != -1), 1)) {
            if (v16 != -1) {
                if (__builtin_expect(!!(v21 != -1), 0)) {
                    if (v24 != -1) {
                        v50 = *(uint8_t *)(g_1465a1bd0 + (int32_t)v25);
                        if (__builtin_expect(!!(((v50 == 0) & ((uint32_t)v25 != 65)) == 0), 0)) {
                            v51 = *(uint8_t *)(g_1465a1bd0 + v16);
                            if (__builtin_expect(!!(((v16 == 65) | (v51 != 0)) == 1), 0)) {
                                v52 = *(uint8_t *)(g_1465a1bd0 + v21);
                                if (((v21 == 65) | (v52 != 0)) == 1) {
                                    v53 = *(uint8_t *)(g_1465a1bd0 + v24);
                                    if (((v24 == 65) | (v53 != 0)) == 1) {
                                        v54 = (v51 >> 4) | (v50 << 2);
                                        if (v21 == 61) {
                                            *(uint8_t *)(((char *)(a2)) + (int32_t)v2) = v54;
                                            return (uint64_t)((uint32_t)v2 + 1);
                                        }
                                        v55 = (v52 >> 2) | (v51 << 4);
                                        if (__builtin_expect(!!(v24 == 61), 1)) {
                                            v56 = (int32_t)v2;
                                            *(uint8_t *)(((char *)(a2)) + v56) = v54;
                                            v57 = v56 + 1;
                                            if (__builtin_expect(!!((int32_t)v57 >= a3), 1)) {
                                                a1->f0x4ac_32 = v55;
                                                a1->f0x4b0_32 = 1;
                                                return (uint64_t)(uint32_t)v57;
                                            }
                                            *(uint8_t *)(((char *)(a2)) + v57) = v55;
                                            return (uint64_t)((uint32_t)v2 + 2);
                                        }
                                        v58 = v2 + 3;
                                        v59 = v53 | (v52 << 6);
                                        if (v58 <= a3) {
                                            v60 = ((char *)(a2)) + (int32_t)v2;
                                            *(uint8_t *)v60 = v54;
                                            *(uint8_t *)(((char *)(v60)) + 1) = v55;
                                            *(uint8_t *)(((char *)(v60)) + 2) = v59;
                                            v2 = (uint32_t)v58;
                                            goto continue_b60;
                                        }
                                        if ((uint32_t)v2 == v3) {
                                            *(uint8_t *)(((char *)(a2)) + v3) = v54;
                                            a1->f0x4b0_32 = 2;
                                            v61 = v59 | ((uint32_t)v55 << 8);
                                        } else {
                                            if ((uint32_t)v2 != (uint32_t)v4) goto continue_b60;
                                            v62 = ((char *)(a2)) + v4;
                                            *(uint8_t *)v62 = v54;
                                            *(uint8_t *)(((char *)(v62)) + 1) = v55;
                                            a1->f0x4b0_32 = 1;
                                            v61 = v59;
                                        }
                                        a1->f0x4ac_32 = v61;
                                        return (uint64_t)(uint32_t)a3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        a1->f0x4bd_8 = 1;
        a1->f0x4bb_8 = 0;
        return v2;
    continue_b60:
        if ((int32_t)v2 >= a3) {
            return v2;
        }
    }
    a1->f0x4bb_8 = 0;
    v63 = a1->f0x490_32;
    a1->f0x490_32 = v63 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v63 + 144) = 123;
    return v2;
}

int32_t sub_14406e180(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v12, v13, v15, v16;
    uint32_t v4;
    int32_t v5, v7;
    struct s_14406e180_32 *v6;
    void *v10;
    uint8_t v11, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[2];
    uint8_t local_c6[134];

    if (__builtin_expect(!!(a3 < 1), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)_strtoui64;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_14406d010(a1);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14406e180_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                    v9 = a1->f0x490_32;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v9 = 0;
                    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + v7);
                }
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v9 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 143) == 123) {
                v11 = 0;
                v12 = 1211;
            } else {
                v13 = sub_14406f540(a1, local_c8);
                if ((uint32_t)v13 != 0) {
                    v14 = *(uint8_t *)local_c8;
                    if (v14 != 48 || ((uint32_t)*(uint8_t *)&local_c8[1] | 0x20) != 120) {
                        v15 = ((fn_t)v2)(local_e8 + (v14 == 45) + 32, 0, 10);
                        v16 = v14 != 45 ? v15 : -v15;
                        goto continue_b13;
                    }
                    v16 = ((fn_t)v2)(local_c6, 0, 16);
                    goto continue_b13;
                }
                v11 = 1;
                v12 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v12) = v11;
            return (uint64_t)(uint32_t)v3;
        continue_b13:
            *(uint32_u *)(((char *)(a2)) + (v3 << 2)) = v16;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}

int32_t sub_14406e2c0(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v12, v13, v15, v16;
    uint32_t v4;
    int32_t v5, v7;
    struct s_14406e2c0_32 *v6;
    void *v10;
    uint8_t v11, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[2];
    uint8_t local_c6[134];

    if (__builtin_expect(!!(a3 < 1), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)_strtoui64;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_14406d010(a1);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14406e2c0_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                    v9 = a1->f0x490_32;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v9 = 0;
                    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + v7);
                }
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v9 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 143) == 123) {
                v11 = 0;
                v12 = 1211;
            } else {
                v13 = sub_14406f540(a1, local_c8);
                if ((uint32_t)v13 != 0) {
                    v14 = *(uint8_t *)local_c8;
                    if (v14 != 48 || ((uint32_t)*(uint8_t *)&local_c8[1] | 0x20) != 120) {
                        v15 = ((fn_t)v2)(local_e8 + (v14 == 45) + 32, 0, 10);
                        v16 = v14 != 45 ? v15 : -v15;
                        goto continue_b13;
                    }
                    v16 = ((fn_t)v2)(local_c6, 0, 16);
                    goto continue_b13;
                }
                v11 = 1;
                v12 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v12) = v11;
            return (uint64_t)(uint32_t)v3;
        continue_b13:
            *(uint8_t *)(((char *)(a2)) + v3) = v16;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}

int32_t sub_14406e400(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v12, v13, v15, v16;
    uint32_t v4;
    int32_t v5, v7;
    struct s_14406e400_32 *v6;
    void *v10;
    uint8_t v11, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[2];
    uint8_t local_c6[134];

    if (__builtin_expect(!!(a3 < 1), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)_strtoui64;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_14406d010(a1);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14406e400_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                    v9 = a1->f0x490_32;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v9 = 0;
                    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + v7);
                }
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v9 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 143) == 123) {
                v11 = 0;
                v12 = 1211;
            } else {
                v13 = sub_14406f540(a1, local_c8);
                if ((uint32_t)v13 != 0) {
                    v14 = *(uint8_t *)local_c8;
                    if (v14 != 48 || ((uint32_t)*(uint8_t *)&local_c8[1] | 0x20) != 120) {
                        v15 = ((fn_t)v2)(local_e8 + (v14 == 45) + 32, 0, 10);
                        v16 = v14 != 45 ? v15 : -v15;
                        goto continue_b13;
                    }
                    v16 = ((fn_t)v2)(local_c6, 0, 16);
                    goto continue_b13;
                }
                v11 = 1;
                v12 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v12) = v11;
            return (uint64_t)(uint32_t)v3;
        continue_b13:
            *(uint16_u *)(((char *)(a2)) + (v3 << 1)) = v16;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}

int32_t sub_14406e540(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v7, v8, v11, v12;
    uint32_t v3;
    int32_t v4, v6;
    struct s_14406e540_32 *v5;
    void *v9;
    uint8_t v10;
    uint128_t v13, v14;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406d010(a1);
            v3 = a1->f0x490_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                v5 = (struct s_14406e540_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                    v8 = a1->f0x490_32;
                } else {
                    v9 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v8 = 0;
                    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + v6);
                }
                a1->f0x490_32 = v8 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v8 + 144) = v7;
                v4 = a1->f0x490_32;
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v4 + 143) == 123), 0)) {
                v10 = 0;
                v11 = 1211;
            } else {
                v12 = sub_14406f410(a1, local_b8);
                if ((uint32_t)v12 != 0) goto continue_14406e5e3;
                v10 = 1;
                v11 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v11) = v10;
            return (uint64_t)(uint32_t)v2;
        continue_14406e5e3:
            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_b8, 0,   &v13);
            __unknown("unlifted vcvtps2ph",   insert128(v13, as_u32((float)as_f64((uint64_t)v13)), 0, 32),   &v14);
            *(uint16_u *)(((char *)(a2)) + (v2 << 1)) = v14;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_14406e640(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v12, v13, v15, v16;
    uint32_t v4;
    int32_t v5, v7;
    struct s_14406e640_32 *v6;
    void *v10;
    uint8_t v11, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[2];
    uint8_t local_c6[134];

    if (__builtin_expect(!!(a3 < 1), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)_strtoui64;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_14406d010(a1);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14406e640_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                    v9 = a1->f0x490_32;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v9 = 0;
                    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + v7);
                }
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v9 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 143) == 123) {
                v11 = 0;
                v12 = 1211;
            } else {
                v13 = sub_14406f540(a1, local_c8);
                if ((uint32_t)v13 != 0) {
                    v14 = *(uint8_t *)local_c8;
                    if (v14 != 48 || ((uint32_t)*(uint8_t *)&local_c8[1] | 0x20) != 120) {
                        v15 = ((fn_t)v2)(local_e8 + (v14 == 45) + 32, 0, 10);
                        v16 = v14 != 45 ? v15 : -v15;
                        goto continue_b13;
                    }
                    v16 = ((fn_t)v2)(local_c6, 0, 16);
                    goto continue_b13;
                }
                v11 = 1;
                v12 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v12) = v11;
            return (uint64_t)(uint32_t)v3;
        continue_b13:
            *(uint64_u *)(((char *)(a2)) + (v3 << 3)) = v16;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}

int32_t sub_14406e780(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v7, v8, v11, v12;
    uint32_t v3;
    int32_t v4, v6;
    struct s_14406e780_32 *v5;
    void *v9;
    uint8_t v10;
    uint128_t v13;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406d010(a1);
            v3 = a1->f0x490_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                v5 = (struct s_14406e780_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                    v8 = a1->f0x490_32;
                } else {
                    v9 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v8 = 0;
                    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + v6);
                }
                a1->f0x490_32 = v8 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v8 + 144) = v7;
                v4 = a1->f0x490_32;
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v4 + 143) == 123), 0)) {
                v10 = 0;
                v11 = 1211;
            } else {
                v12 = sub_14406f410(a1, local_b8);
                if ((uint32_t)v12 != 0) goto continue_14406e823;
                v10 = 1;
                v11 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v11) = v10;
            return (uint64_t)(uint32_t)v2;
        continue_14406e823:
            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_b8, 0,   &v13);
            *(float_u *)(((char *)(a2)) + (v2 << 2)) = (float)as_f64((uint64_t)v13);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_14406e870(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v7, v8, v11, v12;
    uint32_t v3;
    int32_t v4, v6;
    struct s_14406e870_32 *v5;
    void *v9;
    uint8_t v10;
    uint128_t v13;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406d010(a1);
            v3 = a1->f0x490_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                v5 = (struct s_14406e870_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                    v8 = a1->f0x490_32;
                } else {
                    v9 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v8 = 0;
                    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + v6);
                }
                a1->f0x490_32 = v8 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v8 + 144) = v7;
                v4 = a1->f0x490_32;
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v4 + 143) == 123), 0)) {
                v10 = 0;
                v11 = 1211;
            } else {
                v12 = sub_14406f410(a1, local_b8);
                if ((uint32_t)v12 != 0) goto continue_14406e913;
                v10 = 1;
                v11 = 1213;
            }
            *(uint8_t *)(((char *)((void *)a1)) + v11) = v10;
            return (uint64_t)(uint32_t)v2;
        continue_14406e913:
            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_b8, 0,   &v13);
            *(uint64_u *)(((char *)(a2)) + (v2 << 3)) = v13;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_14406e960(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v17, v18;
    uint32_t v4, v13;
    int32_t v5, v7, v14, v16;
    struct s_14406e960_32 *v6, *v15;
    void *v10, *v12, *v19;
    uint128_t v11;
    uint8_t local_b8[128];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)atof;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_14406d010(a1);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14406e960_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                    v9 = a1->f0x490_32;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v9 = 0;
                    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + v7);
                }
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v9 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 143) == 123) {
                a1->f0x4bb_8 = 0;
                return (uint64_t)(uint32_t)v3;
            }
            if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                v11 = ((fn_t)v2)(local_b8);
                v12 = ((char *)(a2)) + (v3 << 3);
                *(float_u *)v12 = (float)as_f64((uint64_t)v11);
                sub_14406d010(a1);
                v13 = a1->f0x490_32;
                if (v13 != 0) {
                    v14 = v13;
                } else {
                    v15 = (struct s_14406e960_32 *)a1->f0x8_64;
                    v16 = v15->f0x20_32;
                    if (v16 >= (int32_t)v15->f0x24_32) {
                        v17 = sub_1406ab7d0(v15);
                        v18 = a1->f0x490_32;
                    } else {
                        v19 = (void *)v15->f0x10_64;
                        v15->f0x20_32 = v16 + 1;
                        v18 = 0;
                        v17 = ((uint64_t)v16 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v19)) + v16);
                    }
                    a1->f0x490_32 = v18 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v18 + 144) = v17;
                    v14 = a1->f0x490_32;
                }
                if (*(uint8_t *)(((char *)((void *)a1)) + v14 + 143) == 123) {
                    a1->f0x4bb_8 = 0;
                    return (uint64_t)(uint32_t)v3;
                }
                if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                    *(float_u *)(((char *)(v12)) + 4) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                    goto continue_b17;
                }
            }
            a1->f0x4bd_8 = 1;
        continue_b17:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}

int32_t sub_14406eae0(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v4, v9, v10, v16, v17;
    void *v3, *v11, *v18;
    uint32_t v5, v12;
    int32_t v6, v8, v13, v15;
    struct s_14406eae0_32 *v7, *v14;
    uint8_t local_b8[128];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)atof;
        v1 = (uint32_t)a3;
        v3 = ((char *)(a2)) + 4;
        v4 = 0;
        do {
            sub_14406d010(a1);
            v5 = a1->f0x490_32;
            if (v5 != 0) {
                v6 = v5;
            } else {
                v7 = (struct s_14406eae0_32 *)a1->f0x8_64;
                v8 = v7->f0x20_32;
                if (v8 >= (int32_t)v7->f0x24_32) {
                    v9 = sub_1406ab7d0(v7);
                    v10 = a1->f0x490_32;
                } else {
                    v11 = (void *)v7->f0x10_64;
                    v7->f0x20_32 = v8 + 1;
                    v10 = 0;
                    v9 = ((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + v8);
                }
                a1->f0x490_32 = v10 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v10 + 144) = v9;
                v6 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v6 + 143) == 123) {
                a1->f0x4bb_8 = 0;
                return (uint64_t)(uint32_t)v4;
            }
            if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                *(float_u *)(((char *)(v3)) - 4) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                sub_14406d010(a1);
                v12 = a1->f0x490_32;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    v14 = (struct s_14406eae0_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
                        v16 = sub_1406ab7d0(v14);
                        v17 = a1->f0x490_32;
                    } else {
                        v18 = (void *)v14->f0x10_64;
                        v14->f0x20_32 = v15 + 1;
                        v17 = 0;
                        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v18)) + v15);
                    }
                    a1->f0x490_32 = v17 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v17 + 144) = v16;
                    v13 = a1->f0x490_32;
                }
                if (*(uint8_t *)(((char *)((void *)a1)) + v13 + 143) == 123) {
                    a1->f0x4bb_8 = 0;
                    return (uint64_t)(uint32_t)v4;
                }
                if (__builtin_expect(!!((uint32_t)sub_14406f410(a1, local_b8) != 0), 0)) {
                    *(float_u *)v3 = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                    goto continue_b17;
                }
            }
            a1->f0x4bd_8 = 1;
        continue_b17:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v1 != v4);
    }
    return v1;
}

int32_t sub_14406ec60(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v4, v9, v10, v16, v17, v23, v24;
    void *v3, *v11, *v18, *v25;
    uint32_t v5, v12, v19;
    int32_t v6, v8, v13, v15, v20, v22;
    struct s_14406ec60_32 *v7, *v14, *v21;
    uint8_t local_b8[128];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)atof;
        v1 = (uint32_t)a3;
        v3 = ((char *)(a2)) + 8;
        v4 = 0;
        do {
            sub_14406d010(a1);
            v5 = a1->f0x490_32;
            if (v5 != 0) {
                v6 = v5;
            } else {
                v7 = (struct s_14406ec60_32 *)a1->f0x8_64;
                v8 = v7->f0x20_32;
                if (v8 >= (int32_t)v7->f0x24_32) {
                    v9 = sub_1406ab7d0(v7);
                    v10 = a1->f0x490_32;
                } else {
                    v11 = (void *)v7->f0x10_64;
                    v7->f0x20_32 = v8 + 1;
                    v10 = 0;
                    v9 = ((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + v8);
                }
                a1->f0x490_32 = v10 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v10 + 144) = v9;
                v6 = a1->f0x490_32;
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v6 + 143) == 123), 0)) {
                a1->f0x4bb_8 = 0;
                return (uint64_t)(uint32_t)v4;
            }
            if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                *(float_u *)(((char *)(v3)) - 8) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                sub_14406d010(a1);
                v12 = a1->f0x490_32;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    v14 = (struct s_14406ec60_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
                        v16 = sub_1406ab7d0(v14);
                        v17 = a1->f0x490_32;
                    } else {
                        v18 = (void *)v14->f0x10_64;
                        v14->f0x20_32 = v15 + 1;
                        v17 = 0;
                        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v18)) + v15);
                    }
                    a1->f0x490_32 = v17 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v17 + 144) = v16;
                    v13 = a1->f0x490_32;
                }
                if (*(uint8_t *)(((char *)((void *)a1)) + v13 + 143) == 123) {
                    a1->f0x4bb_8 = 0;
                    return (uint64_t)(uint32_t)v4;
                }
                if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                    *(float_u *)(((char *)(v3)) - 4) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                    sub_14406d010(a1);
                    v19 = a1->f0x490_32;
                    if (v19 != 0) {
                        v20 = v19;
                    } else {
                        v21 = (struct s_14406ec60_32 *)a1->f0x8_64;
                        v22 = v21->f0x20_32;
                        if (v22 >= (int32_t)v21->f0x24_32) {
                            v23 = sub_1406ab7d0(v21);
                            v24 = a1->f0x490_32;
                        } else {
                            v25 = (void *)v21->f0x10_64;
                            v21->f0x20_32 = v22 + 1;
                            v24 = 0;
                            v23 = ((uint64_t)v22 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v25)) + v22);
                        }
                        a1->f0x490_32 = v24 + 1;
                        *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v24 + 144) = v23;
                        v20 = a1->f0x490_32;
                    }
                    if (*(uint8_t *)(((char *)((void *)a1)) + v20 + 143) == 123) {
                        a1->f0x4bb_8 = 0;
                        return (uint64_t)(uint32_t)v4;
                    }
                    if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                        *(float_u *)v3 = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                        goto continue_b24;
                    }
                }
            }
            a1->f0x4bd_8 = 1;
        continue_b24:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v1 != v4);
    }
    return v1;
}

int32_t sub_14406ee70(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v4, v9, v10, v16, v17, v23, v24, v30, v31;
    void *v3, *v11, *v18, *v25, *v32;
    uint32_t v5, v12, v19, v26;
    int32_t v6, v8, v13, v15, v20, v22, v27, v29;
    struct s_14406ee70_32 *v7, *v14, *v21, *v28;
    uint8_t local_b8[128];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)atof;
        v1 = (uint32_t)a3;
        v3 = ((char *)(a2)) + 12;
        v4 = 0;
        do {
            sub_14406d010(a1);
            v5 = a1->f0x490_32;
            if (v5 != 0) {
                v6 = v5;
            } else {
                v7 = (struct s_14406ee70_32 *)a1->f0x8_64;
                v8 = v7->f0x20_32;
                if (v8 >= (int32_t)v7->f0x24_32) {
                    v9 = sub_1406ab7d0(v7);
                    v10 = a1->f0x490_32;
                } else {
                    v11 = (void *)v7->f0x10_64;
                    v7->f0x20_32 = v8 + 1;
                    v10 = 0;
                    v9 = ((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + v8);
                }
                a1->f0x490_32 = v10 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v10 + 144) = v9;
                v6 = a1->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)a1)) + v6 + 143) == 123) {
                a1->f0x4bb_8 = 0;
                return (uint64_t)(uint32_t)v4;
            }
            if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                *(float_u *)(((char *)(v3)) - 12) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                sub_14406d010(a1);
                v12 = a1->f0x490_32;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    v14 = (struct s_14406ee70_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
                        v16 = sub_1406ab7d0(v14);
                        v17 = a1->f0x490_32;
                    } else {
                        v18 = (void *)v14->f0x10_64;
                        v14->f0x20_32 = v15 + 1;
                        v17 = 0;
                        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v18)) + v15);
                    }
                    a1->f0x490_32 = v17 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v17 + 144) = v16;
                    v13 = a1->f0x490_32;
                }
                if (*(uint8_t *)(((char *)((void *)a1)) + v13 + 143) == 123) {
                    a1->f0x4bb_8 = 0;
                    return (uint64_t)(uint32_t)v4;
                }
                if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                    *(float_u *)(((char *)(v3)) - 8) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                    sub_14406d010(a1);
                    v19 = a1->f0x490_32;
                    if (v19 != 0) {
                        v20 = v19;
                    } else {
                        v21 = (struct s_14406ee70_32 *)a1->f0x8_64;
                        v22 = v21->f0x20_32;
                        if (v22 >= (int32_t)v21->f0x24_32) {
                            v23 = sub_1406ab7d0(v21);
                            v24 = a1->f0x490_32;
                        } else {
                            v25 = (void *)v21->f0x10_64;
                            v21->f0x20_32 = v22 + 1;
                            v24 = 0;
                            v23 = ((uint64_t)v22 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v25)) + v22);
                        }
                        a1->f0x490_32 = v24 + 1;
                        *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v24 + 144) = v23;
                        v20 = a1->f0x490_32;
                    }
                    if (*(uint8_t *)(((char *)((void *)a1)) + v20 + 143) == 123) {
                        a1->f0x4bb_8 = 0;
                        return (uint64_t)(uint32_t)v4;
                    }
                    if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                        *(float_u *)(((char *)(v3)) - 4) = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                        sub_14406d010(a1);
                        v26 = a1->f0x490_32;
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            v28 = (struct s_14406ee70_32 *)a1->f0x8_64;
                            v29 = v28->f0x20_32;
                            if (v29 >= (int32_t)v28->f0x24_32) {
                                v30 = sub_1406ab7d0(v28);
                                v31 = a1->f0x490_32;
                            } else {
                                v32 = (void *)v28->f0x10_64;
                                v28->f0x20_32 = v29 + 1;
                                v31 = 0;
                                v30 = ((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v32)) + v29);
                            }
                            a1->f0x490_32 = v31 + 1;
                            *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v31 + 144) = v30;
                            v27 = a1->f0x490_32;
                        }
                        if (*(uint8_t *)(((char *)((void *)a1)) + v27 + 143) == 123) {
                            a1->f0x4bb_8 = 0;
                            return (uint64_t)(uint32_t)v4;
                        }
                        if ((uint32_t)sub_14406f410(a1, local_b8) != 0) {
                            *(float_u *)v3 = (float)as_f64((uint64_t)((fn_t)v2)(local_b8));
                            goto continue_b31;
                        }
                    }
                }
            }
            a1->f0x4bd_8 = 1;
        continue_b31:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v1 != v4);
    }
    return v1;
}

int32_t sub_14406f100(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint64_t v1, v2, v3, v8, v9, v16, v17, v24, v25, v32, v33;
    uint32_t v4, v12, v20, v28;
    int32_t v5, v7, v13, v15, v21, v23, v29, v31;
    struct s_14406f100_32 *v6, *v14, *v22, *v30;
    void *v10, *v18, *v26, *v34;
    uint128_t v11, v19, v27, v35;
    uint8_t local_108[128];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)atof;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_14406d010(a1);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14406f100_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                    v9 = a1->f0x490_32;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v9 = 0;
                    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + v7);
                }
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v9 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v5 + 143) == 123), 1)) {
                a1->f0x4bb_8 = 0;
                return (uint64_t)(uint32_t)v3;
            }
            if (__builtin_expect(!!((uint32_t)sub_14406f410(a1, local_108) != 0), 1)) {
                v11 = ((fn_t)v2)(local_108);
                sub_14406d010(a1);
                v12 = a1->f0x490_32;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    v14 = (struct s_14406f100_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
                        v16 = sub_1406ab7d0(v14);
                        v17 = a1->f0x490_32;
                    } else {
                        v18 = (void *)v14->f0x10_64;
                        v14->f0x20_32 = v15 + 1;
                        v17 = 0;
                        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v18)) + v15);
                    }
                    a1->f0x490_32 = v17 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v17 + 144) = v16;
                    v13 = a1->f0x490_32;
                }
                if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v13 + 143) == 123), 1)) {
                    a1->f0x4bb_8 = 0;
                    return (uint64_t)(uint32_t)v3;
                }
                xmm10 = insert128(v11, as_u32((float)as_f64((uint64_t)v11)), 0, 32);
                if ((uint32_t)sub_14406f410(a1, local_108) != 0) {
                    v19 = ((fn_t)v2)(local_108);
                    sub_14406d010(a1);
                    v20 = a1->f0x490_32;
                    if (v20 != 0) {
                        v21 = v20;
                    } else {
                        v22 = (struct s_14406f100_32 *)a1->f0x8_64;
                        v23 = v22->f0x20_32;
                        if (v23 >= (int32_t)v22->f0x24_32) {
                            v24 = sub_1406ab7d0(v22);
                            v25 = a1->f0x490_32;
                        } else {
                            v26 = (void *)v22->f0x10_64;
                            v22->f0x20_32 = v23 + 1;
                            v25 = 0;
                            v24 = ((uint64_t)v23 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v26)) + v23);
                        }
                        a1->f0x490_32 = v25 + 1;
                        *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v25 + 144) = v24;
                        v21 = a1->f0x490_32;
                    }
                    if (*(uint8_t *)(((char *)((void *)a1)) + v21 + 143) == 123) {
                        a1->f0x4bb_8 = 0;
                        return (uint64_t)(uint32_t)v3;
                    }
                    xmm9 = insert128(v19, as_u32((float)as_f64((uint64_t)v19)), 0, 32);
                    if ((uint32_t)sub_14406f410(a1, local_108) != 0) {
                        v27 = ((fn_t)v2)(local_108);
                        sub_14406d010(a1);
                        v28 = a1->f0x490_32;
                        if (v28 != 0) {
                            v29 = v28;
                        } else {
                            v30 = (struct s_14406f100_32 *)a1->f0x8_64;
                            v31 = v30->f0x20_32;
                            if (v31 >= (int32_t)v30->f0x24_32) {
                                v32 = sub_1406ab7d0(v30);
                                v33 = a1->f0x490_32;
                            } else {
                                v34 = (void *)v30->f0x10_64;
                                v30->f0x20_32 = v31 + 1;
                                v33 = 0;
                                v32 = ((uint64_t)v31 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v34)) + v31);
                            }
                            a1->f0x490_32 = v33 + 1;
                            *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v33 + 144) = v32;
                            v29 = a1->f0x490_32;
                        }
                        if (*(uint8_t *)(((char *)((void *)a1)) + v29 + 143) == 123) {
                            a1->f0x4bb_8 = 0;
                            return (uint64_t)(uint32_t)v3;
                        }
                        xmm8 = insert128(v27, as_u32((float)as_f64((uint64_t)v27)), 0, 32);
                        if ((uint32_t)sub_14406f410(a1, local_108) != 0) {
                            v35 = ((fn_t)v2)(local_108);
                            xmm7 = insert128(v35, as_u32((float)as_f64((uint64_t)v35)), 0, 32);
                            goto continue_b31;
                        }
                    }
                }
            }
            a1->f0x4bd_8 = 1;
        continue_b31:
            v3 = v3 + 1;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm10, xmm9, 0, 4, 2, 3), xmm8, 0, 1, 4, 3), xmm7, 0, 1, 2, 4);
            a2 = ((char *)(a2)) + 16;
        } while (v1 != v3);
    }
    return v1;
}

int32_t sub_14406f400(struct class_1465a04e0 *a1, void *a2, int32_t a3)
{
    return sub_14406ee70(a1, a2, (uint32_t)a3);
}

int32_t sub_14406f410(struct class_1465a04e0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v14;
    struct s_14406f410_32 *v2, *v10;
    uint64_t v4, v7, v8;
    void *v5, *v12;
    uint32_t v6, v13;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_14406f410_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if ((*(uint8_t *)(g_1465a0460 + (uint8_t)v4) & 8) == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(((char *)(a2)) + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 < 1) {
                v10 = (struct s_14406f410_32 *)a1->f0x8_64;
                v11 = v10->f0x20_32;
                if (v11 >= (int32_t)v10->f0x24_32) {
                    v4 = sub_1406ab7d0(v10);
                } else {
                    v12 = (void *)v10->f0x10_64;
                    v10->f0x20_32 = v11 + 1;
                    v4 = *(uint8_t *)(((char *)(v12)) + v11);
                }
            } else {
                v13 = v9 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                a1->f0x490_32 = v13;
            }
            v7 = v8 + 1;
            if (((*(uint8_t *)(g_1465a0460 + (uint8_t)v4) >> 3) & (v8 < 126)) != 0) {
                v8 = v7;
            } else {
                break;
            }
        }
    }
    *(uint8_t *)(((char *)(a2)) + (uint32_t)v7) = 0;
    if ((int32_t)v4 >= 0) {
        v14 = a1->f0x490_32;
        a1->f0x490_32 = v14 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v14 + 144) = v4;
    }
    return v7;
}

int32_t sub_14406f540(struct class_1465a04e0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v14;
    struct s_14406f540_32 *v2, *v10;
    uint64_t v4, v7, v8;
    void *v5, *v12;
    uint32_t v6, v13;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_14406f540_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if ((*(uint8_t *)(g_1465a0460 + (uint8_t)v4) & 0x10) == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(((char *)(a2)) + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 < 1) {
                v10 = (struct s_14406f540_32 *)a1->f0x8_64;
                v11 = v10->f0x20_32;
                if (v11 >= (int32_t)v10->f0x24_32) {
                    v4 = sub_1406ab7d0(v10);
                } else {
                    v12 = (void *)v10->f0x10_64;
                    v10->f0x20_32 = v11 + 1;
                    v4 = *(uint8_t *)(((char *)(v12)) + v11);
                }
            } else {
                v13 = v9 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                a1->f0x490_32 = v13;
            }
            v7 = v8 + 1;
            if (((*(uint8_t *)(g_1465a0460 + (uint8_t)v4) >> 4) & (v8 < 126)) != 0) {
                v8 = v7;
            } else {
                break;
            }
        }
    }
    *(uint8_t *)(((char *)(a2)) + (uint32_t)v7) = 0;
    if ((int32_t)v4 >= 0) {
        v14 = a1->f0x490_32;
        a1->f0x490_32 = v14 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v14 + 144) = v4;
    }
    return v7;
}

void sub_14406f670(struct class_1465a04e0 *a1)
{
    uint8_t local_88[136];

    sub_14406cf50(a1, local_88);
    return;
}
