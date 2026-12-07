#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141511190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/system/system_140b18a10.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_142459b80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

int32_t sub_141511190(struct class_1461da120 *a1)
{
    uint64_t rdi;
    void *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v7, v8, v10;
    double v5;
    uint128_t v6;
    bool v9;

    v1 = (void *)a1 + 720;
    sub_140004b40(v1);
    v2 = a1->f0x358_32;
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8));
    if (v4 == 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v5 = *(double_u *)v4;
    v6 = sub_1415112e0(a1);
    if (a1->f0x320_64 != 0) {
        v7 = (rdi & 0xffffffffffffff00) | (uint8_t)!(as_f64((uint64_t)sub_140b18a10(a1)) > v5);
    } else {
        v7 = (rdi & 0xffffffffffffff00) | 1;
    }
    v8 = a1->f0x318_64;
    v9 = !(as_f64((uint64_t)v6) > v5);
    if (__builtin_expect(!!(((v8 != 0) | v9) == 0), 0)) {
        v8 = sub_141511340(*(uint64_u *)&g_14ab5cdf8 + 2584, a1, (uint32_t)v2);
        a1->f0x318_64 = v8;
    }
    v10 = a1->f0x330_64;
    if (__builtin_expect(!!(((v10 != 0) | (uint8_t)v7) == 0), 0)) {
        v10 = sub_141511340(*(uint64_u *)&g_14ab5cdf8 + 2584, a1, a1->f0x358_32);
        a1->f0x330_64 = v10;
        v8 = a1->f0x318_64;
    }
    if (v9 || v8 != 0) {
        v3 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (v10 != 0));
        sub_144d9dab0(v1);
        return v3;
    }
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}

double sub_1415112e0(struct class_1461da120 *a1)
{
    uint128_t v1;

    v1 = sub_141511320(a1->f0x80_64, a1->f0x328_64);
    return as_f64((uint64_t)v1) + a1->f0x350_f64 - a1->f0x88_f64;
}

uint128_t sub_141511320(uint128_t a1, struct s_141511320_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a1 = insert128(a1, as_u64(as_f64((uint64_t)a1) - f64_min_x86(0.0, (double)a2->f0x18_f32)), 0, 64);
    }
    return a1;
}

uint64_t sub_141511340(void *a1, struct class_1461d8840 *a2, int32_t a3)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v17, *v19, *v21, *v23, *v25,
        *v27, *v29, *v31, *v32, *v34, *v35, *v36, *v54, *v62, *v64;
    struct s_141511340_32 *v2, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v57, *v60, *v61;
    int32_t v4;
    uint64_t v14, v16, v18, v20, v22, v24, v26, v28, v30, v33, v56, v59;
    float v55, v58;
    struct s_1420cdfb0_0 *v63;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[29];

    v1 = a1 + 336;
    sub_140004b40(v1);
    v2 = *(ptr_u *)a1;
    if (v2 == NULL) {
        v3 = a1;
        v4 = 0;
    } else {
        v3 = a1 + 16;
        if (*(uint64_u *)v3 == 0) {
            v4 = 1;
        } else {
            v5 = a1 + 32;
            if (*(uint64_u *)v5 == 0) {
                v3 = v5;
                v4 = 2;
            } else {
                v6 = a1 + 48;
                if (*(uint64_u *)v6 == 0) {
                    v3 = v6;
                    v4 = 3;
                } else {
                    v7 = a1 + 64;
                    if (*(uint64_u *)v7 == 0) {
                        v4 = 4;
                        v3 = v7;
                    } else {
                        v8 = a1 + 80;
                        if (*(uint64_u *)v8 == 0) {
                            v4 = 5;
                            v3 = v8;
                        } else {
                            v9 = a1 + 96;
                            if (*(uint64_u *)v9 == 0) {
                                v4 = 6;
                                v3 = v9;
                            } else {
                                v10 = a1 + 112;
                                if (*(uint64_u *)v10 == 0) {
                                    v4 = 7;
                                    v3 = v10;
                                } else {
                                    v11 = a1 + 128;
                                    if (__builtin_expect(!!(*(uint64_u *)v11 == 0), 0)) {
                                        v4 = 8;
                                        v3 = v11;
                                    } else {
                                        v12 = a1 + 144;
                                        if (__builtin_expect(!!(*(uint64_u *)v12 == 0), 0)) {
                                            v4 = 9;
                                            v3 = v12;
                                        } else {
                                            v13 = a1 + 160;
                                            v14 = *(uint64_u *)v13;
                                            local_80 = (uint64_t)v7;
                                            if (v14 == 0) {
                                                v4 = 10;
                                                v3 = v13;
                                            } else {
                                                v15 = a1 + 176;
                                                v16 = *(uint64_u *)v15;
                                                local_88 = (uint64_t)v8;
                                                if (v16 == 0) {
                                                    v4 = 11;
                                                    v3 = v15;
                                                } else {
                                                    v17 = a1 + 192;
                                                    v18 = *(uint64_u *)v17;
                                                    local_90 = (uint64_t)v9;
                                                    if (v18 == 0) {
                                                        v4 = 12;
                                                        v3 = v17;
                                                    } else {
                                                        v19 = a1 + 208;
                                                        v20 = *(uint64_u *)v19;
                                                        local_98 = (uint64_t)v10;
                                                        if (v20 == 0) {
                                                            v4 = 13;
                                                            v3 = v19;
                                                        } else {
                                                            v21 = a1 + 224;
                                                            v22 = *(uint64_u *)v21;
                                                            local_a0 = (uint64_t)v11;
                                                            if (v22 == 0) {
                                                                v4 = 14;
                                                                v3 = v21;
                                                            } else {
                                                                v23 = a1 + 240;
                                                                v24 = *(uint64_u *)v23;
                                                                local_a8 = (uint64_t)v12;
                                                                if (__builtin_expect(!!(v24 == 0), 0)) {
                                                                    v4 = 15;
                                                                    v3 = v23;
                                                                } else {
                                                                    v25 = a1 + 256;
                                                                    v26 = *(uint64_u *)v25;
                                                                    local_b0 = (uint64_t)v13;
                                                                    if (v26 == 0) {
                                                                        v4 = 16;
                                                                        v3 = v25;
                                                                    } else {
                                                                        v27 = a1 + 272;
                                                                        v28 = *(uint64_u *)v27;
                                                                        local_b8 = (uint64_t)v15;
                                                                        if (v28 == 0) {
                                                                            v4 = 17;
                                                                            v3 = v27;
                                                                        } else {
                                                                            v29 = a1 + 288;
                                                                            v30 = *(uint64_u *)v29;
                                                                            local_c0 = (uint64_t)v17;
                                                                            local_c8 = (uint64_t)v19;
                                                                            if (v30 == 0) {
                                                                                v4 = 18;
                                                                                v3 = v29;
                                                                            } else {
                                                                                v31 = a1 + 304;
                                                                                if (*(uint64_u *)v31 == 0) {
                                                                                    v4 = 19;
                                                                                    v3 = v31;
                                                                                } else {
                                                                                    v32 = a1 + 320;
                                                                                    v33 = *(uint64_u *)v32;
                                                                                    local_f8 = (uint64_t)v31;
                                                                                    local_d0 = (uint64_t)v21;
                                                                                    local_d8 = (uint64_t)v23;
                                                                                    local_e0 = (uint64_t)v25;
                                                                                    local_e8 = (uint64_t)v27;
                                                                                    local_f0 = (uint64_t)v29;
                                                                                    local_100 = (uint64_t)v32;
                                                                                    if (__builtin_expect(!!(v33 != 0), 1)) {
                                                                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2, v29, v27, v25)   < a3) {
                                                                                            v3 = a1;
                                                                                            v4 = 0;
                                                                                        } else {
                                                                                            v34 = *(ptr_u *)v3;
                                                                                            if (((int32_t (*)(FD_ANYARGS))VCALL(v34, 19))(v34)   < a3) {
                                                                                                v4 = 1;
                                                                                            } else {
                                                                                                v35 = *(ptr_u *)v5;
                                                                                                if (((int32_t (*)(FD_ANYARGS))VCALL(v35, 19))(v35)   < a3) {
                                                                                                    v3 = v5;
                                                                                                    v4 = 2;
                                                                                                } else {
                                                                                                    v36 = *(ptr_u *)v6;
                                                                                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v36, 19))(v36)   < a3) {
                                                                                                        v3 = v6;
                                                                                                        v4 = 3;
                                                                                                    } else {
                                                                                                        v3 = (void *)local_80;
                                                                                                        v37 = *(ptr_u *)v3;
                                                                                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v37, 19))(v37)   < a3) {
                                                                                                            v4 = 4;
                                                                                                        } else {
                                                                                                            v3 = (void *)local_88;
                                                                                                            v38 = *(ptr_u *)v3;
                                                                                                            if (((int32_t (*)(FD_ANYARGS))VCALL(v38, 19))(v38)   < a3) {
                                                                                                                v4 = 5;
                                                                                                            } else {
                                                                                                                v3 = (void *)local_90;
                                                                                                                v39 = *(ptr_u *)v3;
                                                                                                                if (((int32_t (*)(FD_ANYARGS))VCALL(v39, 19))(v39)   < a3) {
                                                                                                                    v4 = 6;
                                                                                                                } else {
                                                                                                                    v3 = (void *)local_98;
                                                                                                                    v40 = *(ptr_u *)v3;
                                                                                                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v40, 19))(v40)   < a3) {
                                                                                                                        v4 = 7;
                                                                                                                    } else {
                                                                                                                        v3 = (void *)local_a0;
                                                                                                                        v41 = *(ptr_u *)v3;
                                                                                                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v41, 19))(v41)   < a3) {
                                                                                                                            v4 = 8;
                                                                                                                        } else {
                                                                                                                            v3 = (void *)local_a8;
                                                                                                                            v42 = *(ptr_u *)v3;
                                                                                                                            if (((int32_t (*)(FD_ANYARGS))VCALL(v42, 19))(v42)   < a3) {
                                                                                                                                v4 = 9;
                                                                                                                            } else {
                                                                                                                                v3 = (void *)local_b0;
                                                                                                                                v43 = *(ptr_u *)v3;
                                                                                                                                if (((int32_t (*)(FD_ANYARGS))VCALL(v43, 19))(v43)   < a3) {
                                                                                                                                    v4 = 10;
                                                                                                                                } else {
                                                                                                                                    v3 = (void *)local_b8;
                                                                                                                                    v44 = *(ptr_u *)v3;
                                                                                                                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v44, 19))(v44)   < a3) {
                                                                                                                                        v4 = 11;
                                                                                                                                    } else {
                                                                                                                                        v3 = (void *)local_c0;
                                                                                                                                        v45 = *(ptr_u *)v3;
                                                                                                                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v45, 19))(v45)   < a3) {
                                                                                                                                            v4 = 12;
                                                                                                                                        } else {
                                                                                                                                            v3 = (void *)local_c8;
                                                                                                                                            v46 = *(ptr_u *)v3;
                                                                                                                                            if (((int32_t (*)(FD_ANYARGS))VCALL(v46, 19))(v46)   < a3) {
                                                                                                                                                v4 = 13;
                                                                                                                                            } else {
                                                                                                                                                v3 = (void *)local_d0;
                                                                                                                                                v47 = *(ptr_u *)v3;
                                                                                                                                                if (((int32_t (*)(FD_ANYARGS))VCALL(v47, 19))(v47)   < a3) {
                                                                                                                                                    v4 = 14;
                                                                                                                                                } else {
                                                                                                                                                    v3 = (void *)local_d8;
                                                                                                                                                    v48 = *(ptr_u *)v3;
                                                                                                                                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v48, 19))(v48)   < a3) {
                                                                                                                                                        v4 = 15;
                                                                                                                                                    } else {
                                                                                                                                                        v3 = (void *)local_e0;
                                                                                                                                                        v49 = *(ptr_u *)v3;
                                                                                                                                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v49, 19))(v49)   < a3) {
                                                                                                                                                            v4 = 16;
                                                                                                                                                        } else {
                                                                                                                                                            v3 = (void *)local_e8;
                                                                                                                                                            v50 = *(ptr_u *)v3;
                                                                                                                                                            if (((int32_t (*)(FD_ANYARGS))VCALL(v50, 19))(v50)   < a3) {
                                                                                                                                                                v4 = 17;
                                                                                                                                                            } else {
                                                                                                                                                                v3 = (void *)local_f0;
                                                                                                                                                                v51 = *(ptr_u *)v3;
                                                                                                                                                                if (((int32_t (*)(FD_ANYARGS))VCALL(v51, 19))(v51)   < a3) {
                                                                                                                                                                    v4 = 18;
                                                                                                                                                                } else {
                                                                                                                                                                    v3 = (void *)local_f8;
                                                                                                                                                                    v52 = *(ptr_u *)v3;
                                                                                                                                                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v52, 19))(v52)   < a3) {
                                                                                                                                                                        v4 = 19;
                                                                                                                                                                    } else {
                                                                                                                                                                        v3 = (void *)local_100;
                                                                                                                                                                        v53 = *(ptr_u *)v3;
                                                                                                                                                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v53, 19))(v53)   >= a3) {
                                                                                                                                                                            v54 = a1;
                                                                                                                                                                            v55 = *(float_u *)(*(uint64_u *)a2->f0x78_64 + 1600);
                                                                                                                                                                            v4 = 0xffffffff;
                                                                                                                                                                            v56 = 0;
                                                                                                                                                                            do {
                                                                                                                                                                                v57 = *(ptr_u *)v54;
                                                                                                                                                                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v57, 19))(v57)   == (uint32_t)a3) {
                                                                                                                                                                                    v58 = *(float_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v54 + 120) + 1600);
                                                                                                                                                                                    v4 = v58 > v55 ? (uint32_t)v56 : (uint32_t)v4;
                                                                                                                                                                                    v55 = f32_max_x86(v58, v55);
                                                                                                                                                                                }
                                                                                                                                                                                v56 = v56 + 1;
                                                                                                                                                                                v54 = v54 + 16;
                                                                                                                                                                            } while (v56 != 21);
                                                                                                                                                                            if (v4 == -1) {
                                                                                                                                                                                v59 = 0;
                                                                                                                                                                                sub_144d9dab0(v1);
                                                                                                                                                                                return v59;
                                                                                                                                                                            }
                                                                                                                                                                            v60 = *(ptr_u *)(a1 + ((int64_t)v4 << 4));
                                                                                                                                                                            VCALL(v60, 15)(v60);
                                                                                                                                                                            goto L_b61;
                                                                                                                                                                        }
                                                                                                                                                                        v4 = 20;
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        v61 = *(ptr_u *)v3;
                                                                                        VCALL(v61, 15)(v61);
                                                                                        goto L_b61;
                                                                                    }
                                                                                    v3 = (void *)local_100;
                                                                                    v4 = 20;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v62 = v3 + 8;
    v63 = *(ptr_u *)v62;
    if (__builtin_expect(!!(v63 != NULL), 0)) {
        sub_1420cdfb0(v63, 0xffffffff);
        *(uint64_u *)v62 = 0;
    }
L_b61:
    *(uint64_u *)&local_78[8] = 0;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 4;
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint16_u *)&local_78[24] = a3;
    *(ptr_u *)local_78 = (void *)sub_142459b80;
    *(uint32_u *)&local_78[20] = v4;
    v59 = sub_14157ef10(local_78);
    if (__builtin_expect(!!(v59 == 0), 1)) {
        sub_144d9dab0(v1);
        return v59;
    }
    v64 = a1 + ((int64_t)v4 << 4);
    *(uint64_u *)(v64 + 8) = v59;
    *(ptr_u *)v64 = a2;
    sub_144d9dab0(v1);
    return v59;
}
