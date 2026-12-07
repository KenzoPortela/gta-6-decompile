#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/scene/scene_141012f20.h"
#include "americas/src/sub_story/game/task/ai_141442af0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880dd0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb070 *class_1462fb070::ctor()
{
    this->vt = ((struct class_1462fb070_vtbl *)((void *)&g_1462fb070));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_141442af0(((char *)((void *)this)) + 48);
    return this;
}

struct class_1462fb070 *class_1462fb070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1462fb070::vf1()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->f0x8_32 = 0;
    if ((void *)this != &g_14ab76ac0) {
        sub_142880f10(((struct s_142880f10_0 *)(v1)));
        sub_142881100(((struct s_142880f10_0 *)(v1)), ((struct s_142880f10_0 *)(&g_14ab76ad0)));
        v2 = ((char *)((void *)this)) + 32;
        sub_142881590(((struct s_140003fc0_0 *)(v2)));
        sub_142881890(((struct s_140003fc0_0 *)(v2)), ((struct s_1400095e0_32 *)(&g_14ab76ae0)));
    }
    return sub_142e010d0(((struct s_14076b190_32 *)(((char *)((void *)this)) + 48)));
}

void class_1462fb070::vf2()
{
    sub_142e03940(((struct s_142880f10_0 *)(((char *)((void *)this)) + 16)), ((struct s_142e03940_1 *)(((char *)((void *)this)) + 48))); return;
}

struct class_14659e650 *class_1462fb070__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469365a8));
}

struct s_142880f10_0 *sub_142880f10(struct s_142880f10_0 *a1)
{
    uint32_t v1, v11, v16, v21, v26;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v14, *v15, *v18, *v19, *v20, *v23, *v24, *v25, *v28;
    uint64_t v3, v5, v12, v17, v22, v27, v29;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1808 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b31;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 112;
            v8 = ((char *)(v7)) + 104;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 100;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = ((char *)(v9)) + 24;
                    v12 = v12 - 24;
                } while (v12 != 0);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)v10 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)(((char *)(v7)) + 96) = 0;
            *(uint64_u *)v8 = 0;
            v13 = ((char *)(v7)) + 72;
            v14 = *(ptr_u *)v13;
            v15 = ((char *)(v7)) + 68;
            v16 = *(uint32_u *)v15;
            if (v16 != 0) {
                v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
                do {
                    VCALL(v14, 0)(v14, 0);
                    v14 = ((char *)(v14)) + 24;
                    v17 = v17 - 24;
                } while (v17 != 0);
                v14 = *(ptr_u *)v13;
            }
            *(uint32_u *)v15 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            *(uint32_u *)(((char *)(v7)) + 64) = 0;
            *(uint64_u *)v13 = 0;
            v18 = ((char *)(v7)) + 56;
            v19 = *(ptr_u *)v18;
            v20 = ((char *)(v7)) + 52;
            v21 = *(uint32_u *)v20;
            if (v21 != 0) {
                v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
                do {
                    VCALL(v19, 0)(v19, 0);
                    v19 = ((char *)(v19)) + 24;
                    v22 = v22 - 24;
                } while (v22 != 0);
                v19 = *(ptr_u *)v18;
            }
            *(uint32_u *)v20 = 0;
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            *(uint32_u *)(((char *)(v7)) + 48) = 0;
            *(uint64_u *)v18 = 0;
            v23 = ((char *)(v7)) + 40;
            v24 = *(ptr_u *)v23;
            v25 = ((char *)(v7)) + 36;
            v26 = *(uint32_u *)v25;
            if (v26 != 0) {
                v27 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4);
                do {
                    VCALL(v24, 0)(v24, 0);
                    v24 = ((char *)(v24)) + 24;
                    v27 = v27 - 24;
                } while (v27 != 0);
                v24 = *(ptr_u *)v23;
            }
            *(uint32_u *)v25 = 0;
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            *(uint32_u *)(((char *)(v7)) + 32) = 0;
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            v28 = ((char *)(v7)) + 16;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
            *(uint64_u *)v28 = 0;
        continue_b31:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 1808;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_142881100(struct s_142881100_0 *a1, struct s_142881100_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v22, v23, v24, v25, v26, v31, v35, v40, v48, v57, v65;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v28, v32, v37, v42, v43, v44, v50,
        v51, v53, v59, v60, v61, v67, v68, v69;
    void *v15, *v18, *v19, *v21, *v27, *v29, *v33, *v34, *v36, *v38, *v39, *v41, *v45, *v46, *v47, *v49,
        *v52, *v54, *v55, *v56, *v58, *v62, *v63, *v64, *v66, *v70, *v71;
    uint128_t v30;

    v1 = a2->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 <= v2 * 1392 / 100) {
        v3 = v1;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v2 >= v4) {
            v11 = v2;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1808);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 1808;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 1808;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b50;
                v21 = ((char *)(v19)) + v20 * 112;
                v22 = *(uint32_u *)v21;
                v23 = a1->f0x0_32 - 1;
                v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (void *)a1->f0x8_64;
                v28 = (v26 >> 7) & v23;
                for (;;) {
                    v29 = ((char *)(v27)) + v28 * 1808;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 != 0) break;
                    v28 = ((uint32_t)v28 + 1) & v23;
                }
                v32 = ctz32(v31);
                *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
                v33 = ((char *)(v29)) + v32 * 112;
                *(uint32_u *)(((char *)(v33)) + 16) = *(uint32_u *)v21;
                v34 = ((char *)(v33)) + 24;
                *(uint128_u *)v34 = 0;
                v35 = *(uint32_u *)(((char *)(v21)) + 12);
                if (v35 != 0) {
                    v36 = *(ptr_u *)(((char *)(v21)) + 16);
                    v37 = (uint64_t)v35 << 2;
                    v38 = (void *)sub_144d9c140(4, v37);
                    *(ptr_u *)(((char *)(v33)) + 32) = v38;
                    if (v38 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v34 = v35;
                    memcpy(v38, v36, v37);
                    *(uint32_u *)(((char *)(v33)) + 28) = v35;
                }
                *(uint32_u *)(((char *)(v33)) + 40) = *(uint32_u *)(((char *)(v21)) + 24);
                v39 = ((char *)(v33)) + 48;
                *(uint128_u *)v39 = 0;
                v40 = *(uint32_u *)(((char *)(v21)) + 36);
                if (v40 != 0) {
                    v41 = *(ptr_u *)(((char *)(v21)) + 40);
                    v42 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4);
                    v43 = sub_144d9c140(8, v42);
                    *(uint64_u *)(((char *)(v33)) + 56) = v43;
                    if (v43 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v39 = v40;
                    v44 = 0;
                    do {
                        v45 = (void *)(v43 + v44);
                        if (v45 != NULL) {
                            v46 = ((char *)(v41)) + v44;
                            *(uint8_t *)(((char *)(v45)) + 8) = *(uint8_t *)(((char *)(v46)) + 8);
                            *(ptr_u *)v45 = (void *)&g_146622f78;
                            *(uint32_u *)(((char *)(v45)) + 16) = *(uint32_u *)(((char *)(v46)) + 16);
                        }
                        v44 = v44 + 24;
                    } while (v42 != v44);
                    *(uint32_u *)(((char *)(v33)) + 52) = v40;
                }
                v47 = ((char *)(v33)) + 64;
                *(uint128_u *)v47 = 0;
                v48 = *(uint32_u *)(((char *)(v21)) + 52);
                if (v48 != 0) {
                    v49 = *(ptr_u *)(((char *)(v21)) + 56);
                    v50 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4);
                    v51 = sub_144d9c140(8, v50);
                    *(uint64_u *)(((char *)(v33)) + 72) = v51;
                    if (v51 == 0) {
                        __trap("bp");
                    }
                    v52 = ((char *)(v49)) + 16;
                    *(uint32_u *)v47 = v48;
                    v53 = 0;
                    do {
                        v54 = (void *)(v51 + v53);
                        if (v54 != NULL) {
                            v55 = ((char *)(v52)) + v53;
                            *(uint8_t *)(((char *)(v54)) + 8) = *(uint8_t *)(((char *)(v55)) - 8);
                            *(ptr_u *)v54 = (void *)&g_146622f88;
                            *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)v55;
                            *(uint8_t *)(((char *)(v54)) + 20) = *(uint8_t *)(((char *)(v55)) + 4);
                        }
                        v53 = v53 + 24;
                    } while (v50 != v53);
                    *(uint32_u *)(((char *)(v33)) + 68) = v48;
                }
                v56 = ((char *)(v33)) + 80;
                *(uint128_u *)v56 = 0;
                v57 = *(uint32_u *)(((char *)(v21)) + 68);
                if (__builtin_expect(!!(v57 != 0), 1)) {
                    v58 = *(ptr_u *)(((char *)(v21)) + 72);
                    v59 = ((uint64_t)v57 << 3) + ((uint64_t)v57 << 4);
                    v60 = sub_144d9c140(8, v59);
                    *(uint64_u *)(((char *)(v33)) + 88) = v60;
                    if (v60 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v56 = v57;
                    v61 = 0;
                    do {
                        v62 = (void *)(v60 + v61);
                        if (v62 != NULL) {
                            v63 = ((char *)(v58)) + v61;
                            *(uint8_t *)(((char *)(v62)) + 8) = *(uint8_t *)(((char *)(v63)) + 8);
                            *(ptr_u *)v62 = (void *)&g_146622f98;
                            *(uint32_u *)(((char *)(v62)) + 16) = *(uint32_u *)(((char *)(v63)) + 16);
                        }
                        v61 = v61 + 24;
                    } while (v59 != v61);
                    *(uint32_u *)(((char *)(v33)) + 84) = v57;
                }
                *(uint128_u *)(((char *)(v33)) + 96) = *(uint128_u *)(((char *)(v21)) + 80);
                v64 = ((char *)(v33)) + 112;
                *(uint128_u *)v64 = 0;
                v65 = *(uint32_u *)(((char *)(v21)) + 100);
                if (v65 != 0) {
                    v66 = *(ptr_u *)(((char *)(v21)) + 104);
                    v67 = ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4);
                    v68 = sub_144d9c140(8, v67);
                    *(uint64_u *)(((char *)(v33)) + 120) = v68;
                    if (v68 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v64 = v65;
                    v69 = 0;
                    do {
                        v70 = (void *)(v68 + v69);
                        if (v70 != NULL) {
                            v71 = ((char *)(v66)) + v69;
                            *(uint8_t *)(((char *)(v70)) + 8) = *(uint8_t *)(((char *)(v71)) + 8);
                            *(ptr_u *)v70 = (void *)&g_146622fa8;
                            *(uint32_u *)(((char *)(v70)) + 16) = *(uint32_u *)(((char *)(v71)) + 16);
                        }
                        v69 = v69 + 24;
                    } while (v67 != v69);
                    *(uint32_u *)(((char *)(v33)) + 116) = v65;
                }
                v3 = v3 - 1;
            continue_b50:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 1808;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void sub_142881590(struct s_142881590_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1296;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 90) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 80);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 170) != 0) {
                v8 = *(uint64_u *)(((char *)(v5)) + 160);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 250) != 0) {
                v10 = *(uint64_u *)(((char *)(v5)) + 240);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 330) != 0) {
                v12 = *(uint64_u *)(((char *)(v5)) + 320);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 410) != 0) {
                v14 = *(uint64_u *)(((char *)(v5)) + 400);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 490) != 0) {
                v16 = *(uint64_u *)(((char *)(v5)) + 480);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 570) != 0) {
                v18 = *(uint64_u *)(((char *)(v5)) + 560);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 650) != 0) {
                v20 = *(uint64_u *)(((char *)(v5)) + 640);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 730) != 0) {
                v22 = *(uint64_u *)(((char *)(v5)) + 720);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 810) != 0) {
                v24 = *(uint64_u *)(((char *)(v5)) + 800);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 890) != 0) {
                v26 = *(uint64_u *)(((char *)(v5)) + 880);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 970) != 0) {
                v28 = *(uint64_u *)(((char *)(v5)) + 960);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 1050) != 0) {
                v30 = *(uint64_u *)(((char *)(v5)) + 1040);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 1130) != 0) {
                v32 = *(uint64_u *)(((char *)(v5)) + 1120);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 1210) != 0) {
                v34 = *(uint64_u *)(((char *)(v5)) + 1200);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(((char *)(v5)) + 1290) == 0) goto continue_b66;
        v36 = *(uint64_u *)(((char *)(v5)) + 1280);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 1296;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_142881890(struct s_142881890_0 *a1, struct s_142881890_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v25, v26, v27, v29, v33, v34;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v30, v31, v40, v41, v42, v47;
    void *v15, *v18, *v19, *v21, *v22, *v35, *v37, *v38, *v43, *v45, *v46, *v48, *v49;
    uint8_t v28;
    uint128_t v32;
    v256_t v36;
    uint16_t v39, v44;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1296);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 1296;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 1296;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b27;
                v21 = ((char *)(v19)) + v20 * 80;
                v22 = ((char *)(v21)) + 16;
                v23 = *(uint32_u *)v21;
                v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = a1->f0x0_32;
                v29 = (v27 - 1) & (v26 >> 7);
                v28 = (uint8_t)v26 & 0x7f;
                v30 = v27;
                do {
                    v31 = a1->f0x8_64 + (uint64_t)v29 * 1296;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v33 == 0) goto continue_b26;
                    v34 = ctz32(v33);
                    *(uint8_t *)(v31 + v34) = v28;
                    v35 = (void *)(v31 + v34 * 80);
                    *(uint32_u *)(((char *)(v35)) + 16) = *(uint32_u *)v21;
                    v36 = *(v256_u *)(((char *)(v21)) + 28);
                    *(v256_u *)(((char *)(v35)) + 32) = *(v256_u *)v22;
                    *(v256_u *)(((char *)(v35)) + 44) = v36;
                    v37 = ((char *)(v35)) + 80;
                    *(uint64_u *)v37 = 0;
                    v38 = ((char *)(v35)) + 88;
                    *(uint32_u *)v38 = 0;
                    v39 = *(uint16_u *)(((char *)(v21)) + 72);
                    if (v39 != 0) {
                        *(uint16_u *)v38 = v39;
                        *(uint16_u *)(((char *)(v35)) + 90) = v39;
                        v40 = (uint64_t)((uint32_t)v39 << 2) * 3;
                        v41 = sub_144d9c140(4, v40);
                        v42 = 0;
                        do {
                            v43 = (void *)(v41 + v42);
                            if (v43 != NULL) {
                                sub_14055fef0(((struct s_14002aae0_0 *)(v43)));
                            }
                            v42 = v42 + 12;
                        } while (v40 != v42);
                        *(uint64_u *)v37 = v41;
                        v44 = *(uint16_u *)v38;
                        if (v44 != 0) {
                            v45 = *(ptr_u *)(((char *)(v21)) + 64);
                            v46 = ((char *)(v45)) + (uint64_t)v44 * 12;
                            v47 = 0;
                            do {
                                v48 = ((char *)(v45)) + v47;
                                v49 = (void *)(v41 + v47);
                                *(uint64_u *)v49 = *(uint64_u *)v48;
                                *(uint32_u *)(((char *)(v49)) + 8) = *(uint32_u *)(((char *)(v48)) + 8);
                                v47 = v47 + 12;
                            } while ((uint64_t)v48 + 12 != (uint64_t)v46);
                        }
                    }
                    v30 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v29 = (v29 + 1) & (uint32_t)(v30 - 1);
                } while ((uint16_t)v33 == 0);
            continue_b27:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 1296;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

struct class_14659e650 *class_146622fa8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31058));
}

struct class_14659e650 *class_146622f98__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31038));
}

struct class_14659e650 *class_146622f88__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31010));
}

struct class_14659e650 *class_146622f78__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d30ff0));
}

void class_1462fb070::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1462fb070_vtbl *)((void *)&g_1462fb070));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 72)));
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    sub_142881590(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_142880f10(((struct s_142880f10_0 *)(((char *)((void *)this)) + 16)));
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
