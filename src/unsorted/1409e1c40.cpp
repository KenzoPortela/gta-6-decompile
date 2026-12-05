#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401784d0.h"
#include "unsorted/14027ed50.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144e9b630.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/1455db8cc.h"

void class_146209258::sub_1409e1c40(uint128_t a2, uint32_t a3)
{
    uint32_t v1, v2, v11, v14, v16, v17, v19, v20, v22, v23, v24, v26, v27, v32, v39, v40, v42, v43, v44,
        v46, v47, v52;
    void *v3, *v5, *v13, *v59;
    bool v4, v21, v25, v30, v33, v34, v37, v41, v45, v50, v53, v54, v57;
    struct s_1409e1c40_35 *v6;
    uint64_t v7, v9, v10, v31, v51;
    uint8_t v8, v18, v38;
    struct s_1409e1c40_36 *v12;
    struct s_144e72e10_0 *v15;
    int64_t v28, v29, v35, v36, v48, v49, v55, v56;
    struct s_1409e1c40_38 *v58;
    uint8_t local_68[16];

    v1 = this->f0x84_32;
    v2 = this->f0x94_32;
    if (v2 + v1 <= a3) {
        return;
    }
    v3 = ((char *)((void *)this)) + 384;
    sub_140c75480(((struct s_140c75480_0 *)(v3)));
    if (this->f0x1b5_8 == 1) {
        sub_144e9b630(((struct s_140c75480_0 *)(v3))); return;
    }
    v4 = this->f0x1b4_8 != 0;
    if (!v4) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        this->f0x1b4_8 = 1;
    }
    this->f0x198_32 = this->f0x198_32 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = *(uint64_u *)v5 + 5026;
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = v6->f0x8_8;
        *(uint64_u *)&local_68[8] = v7;
        if (v8 == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        *(uint64_u *)&local_68[8] = v9;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
    *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
    for (;;) {
        v11 = this->f0x1a8_32;
        this->f0x1a8_32 = v11 + 1;
        if (v11 >= v1) break;
        v12 = ((struct s_140007c20_0 *)(*(ptr_u *)(this->f0x88_64 + ((uint64_t)v11 << 3))));
        sub_1452a5b60(v12);
        sub_144e73290(v12, 0);
        sub_144e72e10(v12);
        v13 = (void *)v12->f0x100_64;
        VCALL(v13, 55)(v13);
    }
    for (;;) {
        v14 = this->f0x1ac_32;
        this->f0x1ac_32 = v14 + 1;
        if (v14 >= v2) break;
        v15 = ((struct s_140007c20_0 *)(*(ptr_u *)(this->f0x98_64 + ((uint64_t)v14 << 3))));
        sub_144e73290(v15, 0);
        sub_144e72e10(v15);
    }
    v16 = this->f0x198_32;
    this->f0x198_32 = v16 - 1;
    if (v16 == 0x80000001) {
        SetEvent(((void *)(this->f0x1a0_64)));
    }
    if (!v4) {
        sub_140c75480(((struct s_140c75480_0 *)(v3)));
        this->f0x1b5_8 = 1;
        sub_144e9b630(((struct s_140c75480_0 *)(v3)));
        if (this->f0x198_32 != 0) {
            v17 = this->f0x198_32;
            this->f0x198_32 = v17 + 0x80000000;
            if (v17 != 0) {
                sub_1401784d0(((void *)(this->f0x1a0_64)));
            }
            this->f0x198_32 = 0;
        }
        v18 = *(uint8_t *)&g_14a95de20;
        *(uint8_t *)&g_14a95de20 = v18 - 1;
        if (v18 == 1) {
            *(uint64_u *)&g_14a95de18 = 0xffffffffffffffff;
            v19 = *(uint32_u *)&g_14a95de00;
            for (;;) {
                v20 = *(uint32_u *)&g_14a95de00;
                v21 = v19 == v20;
                *(uint32_u *)&g_14a95de00 = v21 ? v19 & 0xfeffffff : v20;
                v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                if (v19 != v20) {
                    v19 = v22;
                } else {
                    break;
                }
            }
            if ((v22 & 0xff0000) == 0) {
                if ((v22 & 0xff00) != 0) {
                    v23 = *(uint32_u *)&g_14a95de00;
                    for (;;) {
                        v24 = *(uint32_u *)&g_14a95de00;
                        v25 = v23 == v24;
                        *(uint32_u *)&g_14a95de00 = v25 ? v23 & 0xffff00ff : v24;
                        v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                        if (v23 != v24) {
                            v23 = v26;
                        } else {
                            break;
                        }
                    }
                    v27 = (v26 >> 8) & 0xff;
                    if (v27 != 0) {
                        v28 = *(uint64_u *)&g_14a95de08;
                        *(uint64_u *)local_68 = v28;
                        for (;;) {
                            if (v28 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14a95de08, v27, local_68) != 0) break;
                                v28 = *(uint64_u *)local_68;
                            } else {
                                v29 = *(uint64_u *)&g_14a95de08;
                                v30 = v28 == v29;
                                *(uint64_u *)&g_14a95de08 = v30 ? v28 + ((uint64_t)v27 << 32) : (uint64_t)v29;
                                v28 = v30 ? v28 : v29;
                                if (*(uint64_u *)local_68 == (uint64_t)v28) break;
                                *(uint64_u *)local_68 = v28;
                            }
                        }
                    }
                }
            } else {
                v31 = v22 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v31 & 0xff0000) == 0) break;
                    v32 = *(uint32_u *)&g_14a95de00;
                    v33 = (uint32_t)v31 == v32;
                    *(uint32_u *)&g_14a95de00 = v33 ? (uint32_t)(v31 - 0x10000) : v32;
                    v34 = (uint32_t)v31 != v32;
                    if (v34) {
                        v31 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                    } else {
                        v35 = *(uint64_u *)&g_14a95de10;
                        for (;;) {
                            *(uint64_u *)local_68 = v35;
                            for (;;) {
                                if (v35 > -1) {
                                    v36 = *(uint64_u *)&g_14a95de10;
                                    v37 = v35 == v36;
                                    *(uint64_u *)&g_14a95de10 = v37 ? v35 + 4294967296 : v36;
                                    v35 = v37 ? v35 : v36;
                                    if (*(uint64_u *)local_68 == (uint64_t)v35) goto break_b44;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14a95de10, 1, local_68) != 0) goto break_b44;
                                v35 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b44:
                    if (!v34) break;
                }
            }
        }
        v38 = *(uint8_t *)&g_14aad4588;
        *(uint8_t *)&g_14aad4588 = v38 - 1;
        if (v38 == 1) {
            *(uint64_u *)&g_14aad4580 = 0xffffffffffffffff;
            v39 = *(uint32_u *)&g_14aad4568;
            for (;;) {
                v40 = *(uint32_u *)&g_14aad4568;
                v41 = v39 == v40;
                *(uint32_u *)&g_14aad4568 = v41 ? v39 & 0xfeffffff : v40;
                v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                if (v39 != v40) {
                    v39 = v42;
                } else {
                    break;
                }
            }
            if ((v42 & 0xff0000) == 0) {
                if ((v42 & 0xff00) != 0) {
                    v43 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                        v44 = *(uint32_u *)&g_14aad4568;
                        v45 = v43 == v44;
                        *(uint32_u *)&g_14aad4568 = v45 ? v43 & 0xffff00ff : v44;
                        v46 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                        if (v43 != v44) {
                            v43 = v46;
                        } else {
                            break;
                        }
                    }
                    v47 = (v46 >> 8) & 0xff;
                    if (v47 != 0) {
                        v48 = *(uint64_u *)&g_14aad4570;
                        *(uint64_u *)local_68 = v48;
                        for (;;) {
                            if (v48 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14aad4570, v47, local_68) != 0) break;
                                v48 = *(uint64_u *)local_68;
                            } else {
                                v49 = *(uint64_u *)&g_14aad4570;
                                v50 = v48 == v49;
                                *(uint64_u *)&g_14aad4570 = v50 ? v48 + ((uint64_t)v47 << 32) : (uint64_t)v49;
                                v48 = v50 ? v48 : v49;
                                if (*(uint64_u *)local_68 == (uint64_t)v48) break;
                                *(uint64_u *)local_68 = v48;
                            }
                        }
                    }
                }
            } else {
                v51 = v42 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v51 & 0xff0000) == 0) break;
                    v52 = *(uint32_u *)&g_14aad4568;
                    v53 = (uint32_t)v51 == v52;
                    *(uint32_u *)&g_14aad4568 = v53 ? (uint32_t)(v51 - 0x10000) : v52;
                    v54 = (uint32_t)v51 != v52;
                    if (v54) {
                        v51 = v53 ? (uint64_t)(uint32_t)v51 : (uint64_t)v52;
                    } else {
                        v55 = *(uint64_u *)&g_14aad4578;
                        for (;;) {
                            *(uint64_u *)local_68 = v55;
                            for (;;) {
                                if (v55 > -1) {
                                    v56 = *(uint64_u *)&g_14aad4578;
                                    v57 = v55 == v56;
                                    *(uint64_u *)&g_14aad4578 = v57 ? v55 + 4294967296 : v56;
                                    v55 = v57 ? v55 : v56;
                                    if (*(uint64_u *)local_68 == (uint64_t)v55) goto break_b60;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14aad4578, 1, local_68) != 0) goto break_b60;
                                v55 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b60:
                    if (!v54) break;
                }
            }
        }
        this->f0x1b4_8 = 0;
        this->f0x1a8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint16_u *)v10 = *(uint16_u *)v10 - 1;
        if (v58->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint16_u *)v10 = *(uint16_u *)v10 - 1;
    }
    v59 = *(ptr_u *)&local_68[8];
    *(uint16_u *)v59 = *(uint16_u *)v59 - 1;
    return;
}
