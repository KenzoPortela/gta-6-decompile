#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1870.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463801c0 *class_1463801c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v26, *v28, *v30, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52, *v54,
        *v56;
    uint32_t v2, v23;
    uint64_t v3, v4, v21, v24, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53,
        v55, v57, v58;

    this->vt = ((struct class_1463801c0_vtbl *)((void *)&g_1463801c0));
    v1 = (void *)this->f0xb0_64;
    v2 = this->f0xa8_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 136)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 248)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 360)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 472)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 584)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 696)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 808)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 920)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1032)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1144)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1256)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1368)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1480)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1592)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1704)));
            }
            v4 = v4 + 1808;
        } while (v3 != v4);
        v1 = (void *)this->f0xb0_64;
    }
    this->f0xac_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 144)));
    v21 = this->f0x98_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x98_64 = 0;
    v22 = (void *)this->f0x88_64;
    v23 = this->f0x80_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 400;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 34) != 0) {
                    v27 = *(uint64_u *)(((char *)(v26)) + 24);
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                }
            }
            v28 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 58) != 0) {
                    v29 = *(uint64_u *)(((char *)(v26)) + 48);
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
            }
            v30 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 82) != 0) {
                    v31 = *(uint64_u *)(((char *)(v26)) + 72);
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                }
            }
            v32 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 106) != 0) {
                    v33 = *(uint64_u *)(((char *)(v26)) + 96);
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                    }
                }
            }
            v34 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 130) != 0) {
                    v35 = *(uint64_u *)(((char *)(v26)) + 120);
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                }
            }
            v36 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 154) != 0) {
                    v37 = *(uint64_u *)(((char *)(v26)) + 144);
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                }
            }
            v38 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 178) != 0) {
                    v39 = *(uint64_u *)(((char *)(v26)) + 168);
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                }
            }
            v40 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 202) != 0) {
                    v41 = *(uint64_u *)(((char *)(v26)) + 192);
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                }
            }
            v42 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 226) != 0) {
                    v43 = *(uint64_u *)(((char *)(v26)) + 216);
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                }
            }
            v44 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 250) != 0) {
                    v45 = *(uint64_u *)(((char *)(v26)) + 240);
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                }
            }
            v46 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 274) != 0) {
                    v47 = *(uint64_u *)(((char *)(v26)) + 264);
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                }
            }
            v48 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 298) != 0) {
                    v49 = *(uint64_u *)(((char *)(v26)) + 288);
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                }
            }
            v50 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 322) != 0) {
                    v51 = *(uint64_u *)(((char *)(v26)) + 312);
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                }
            }
            v52 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 346) != 0) {
                    v53 = *(uint64_u *)(((char *)(v26)) + 336);
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                }
            }
            v54 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                if (*(uint16_u *)(((char *)(v26)) + 370) != 0) {
                    v55 = *(uint64_u *)(((char *)(v26)) + 360);
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                }
            }
            v56 = ((char *)(v26)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b106;
            *(uint8_t *)v56 = 128;
            if (*(uint16_u *)(((char *)(v26)) + 394) == 0) goto continue_b106;
            v57 = *(uint64_u *)(((char *)(v26)) + 384);
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
        continue_b106:
            v25 = v25 + 400;
        } while (v24 != v25);
        v22 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    if (this->f0x7a_16 != 0) {
        v58 = this->f0x70_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
