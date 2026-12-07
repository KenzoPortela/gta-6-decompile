#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ae740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652cf10 *class_14652cf10::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v29, *v33, *v37, *v41, *v45, *v49, *v53, *v57, *v61,
        *v65;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27,
        v28, v30, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v48, v50, v51, v52,
        v54, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v68, v69, v70;

    this->vt = ((struct class_14652cf10_vtbl *)((void *)&g_14652cf10));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x28_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 66) != 0) {
                    v6 = *(uint64_u *)(((char *)(v5)) + 56);
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 50) != 0), 0)) {
                    v7 = *(uint64_u *)(((char *)(v5)) + 40);
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 34) != 0), 0)) {
                    v8 = *(uint64_u *)(((char *)(v5)) + 24);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
            }
            v9 = ((char *)(v5)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 1)) {
                *(uint8_t *)v9 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 122) != 0) {
                    v10 = *(uint64_u *)(((char *)(v5)) + 112);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 106) != 0), 0)) {
                    v11 = *(uint64_u *)(((char *)(v5)) + 96);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 90) != 0), 0)) {
                    v12 = *(uint64_u *)(((char *)(v5)) + 80);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
            }
            v13 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 178) != 0) {
                    v14 = *(uint64_u *)(((char *)(v5)) + 168);
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 162) != 0), 0)) {
                    v15 = *(uint64_u *)(((char *)(v5)) + 152);
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 146) != 0), 0)) {
                    v16 = *(uint64_u *)(((char *)(v5)) + 136);
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                }
            }
            v17 = ((char *)(v5)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 1)) {
                *(uint8_t *)v17 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 234) != 0) {
                    v18 = *(uint64_u *)(((char *)(v5)) + 224);
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 218) != 0), 0)) {
                    v19 = *(uint64_u *)(((char *)(v5)) + 208);
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 202) != 0), 0)) {
                    v20 = *(uint64_u *)(((char *)(v5)) + 192);
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
            }
            v21 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 290) != 0) {
                    v22 = *(uint64_u *)(((char *)(v5)) + 280);
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 274) != 0), 0)) {
                    v23 = *(uint64_u *)(((char *)(v5)) + 264);
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 258) != 0), 0)) {
                    v24 = *(uint64_u *)(((char *)(v5)) + 248);
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
            }
            v25 = ((char *)(v5)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 1)) {
                *(uint8_t *)v25 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 346) != 0) {
                    v26 = *(uint64_u *)(((char *)(v5)) + 336);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 330) != 0), 0)) {
                    v27 = *(uint64_u *)(((char *)(v5)) + 320);
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 314) != 0), 0)) {
                    v28 = *(uint64_u *)(((char *)(v5)) + 304);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
            }
            v29 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 402) != 0) {
                    v30 = *(uint64_u *)(((char *)(v5)) + 392);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 386) != 0), 0)) {
                    v31 = *(uint64_u *)(((char *)(v5)) + 376);
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 370) != 0), 0)) {
                    v32 = *(uint64_u *)(((char *)(v5)) + 360);
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
            }
            v33 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 458) != 0) {
                    v34 = *(uint64_u *)(((char *)(v5)) + 448);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 442) != 0), 0)) {
                    v35 = *(uint64_u *)(((char *)(v5)) + 432);
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 426) != 0), 0)) {
                    v36 = *(uint64_u *)(((char *)(v5)) + 416);
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                }
            }
            v37 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 514) != 0) {
                    v38 = *(uint64_u *)(((char *)(v5)) + 504);
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 498) != 0) {
                    v39 = *(uint64_u *)(((char *)(v5)) + 488);
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 482) != 0) {
                    v40 = *(uint64_u *)(((char *)(v5)) + 472);
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                }
            }
            v41 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 570) != 0) {
                    v42 = *(uint64_u *)(((char *)(v5)) + 560);
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 554) != 0) {
                    v43 = *(uint64_u *)(((char *)(v5)) + 544);
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 538) != 0) {
                    v44 = *(uint64_u *)(((char *)(v5)) + 528);
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                }
            }
            v45 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 626) != 0) {
                    v46 = *(uint64_u *)(((char *)(v5)) + 616);
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 610) != 0) {
                    v47 = *(uint64_u *)(((char *)(v5)) + 600);
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 594) != 0) {
                    v48 = *(uint64_u *)(((char *)(v5)) + 584);
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                }
            }
            v49 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 682) != 0) {
                    v50 = *(uint64_u *)(((char *)(v5)) + 672);
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 666) != 0) {
                    v51 = *(uint64_u *)(((char *)(v5)) + 656);
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 650) != 0) {
                    v52 = *(uint64_u *)(((char *)(v5)) + 640);
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                }
            }
            v53 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 738) != 0) {
                    v54 = *(uint64_u *)(((char *)(v5)) + 728);
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 722) != 0) {
                    v55 = *(uint64_u *)(((char *)(v5)) + 712);
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 706) != 0) {
                    v56 = *(uint64_u *)(((char *)(v5)) + 696);
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                }
            }
            v57 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 794) != 0) {
                    v58 = *(uint64_u *)(((char *)(v5)) + 784);
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 778) != 0) {
                    v59 = *(uint64_u *)(((char *)(v5)) + 768);
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 762) != 0) {
                    v60 = *(uint64_u *)(((char *)(v5)) + 752);
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                }
            }
            v61 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 850) != 0) {
                    v62 = *(uint64_u *)(((char *)(v5)) + 840);
                    if (v62 != 0) {
                        sub_144d9c130(v62);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 834) != 0) {
                    v63 = *(uint64_u *)(((char *)(v5)) + 824);
                    if (v63 != 0) {
                        sub_144d9c130(v63);
                    }
                }
                if (*(uint16_u *)(((char *)(v5)) + 818) != 0) {
                    v64 = *(uint64_u *)(((char *)(v5)) + 808);
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                }
            }
            v65 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b98;
            *(uint8_t *)v65 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 906) != 0) {
                v66 = *(uint64_u *)(((char *)(v5)) + 896);
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
            }
            if (*(uint16_u *)(((char *)(v5)) + 890) != 0) {
                v67 = *(uint64_u *)(((char *)(v5)) + 880);
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
            }
            if (*(uint16_u *)(((char *)(v5)) + 874) == 0) goto continue_b98;
            v68 = *(uint64_u *)(((char *)(v5)) + 864);
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
        continue_b98:
            v4 = v4 + 912;
        } while (v3 != v4);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v69 = this->f0x18_64;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
    }
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v70 = this->f0x8_64;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
