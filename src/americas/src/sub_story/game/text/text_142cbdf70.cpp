#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142cbdf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1405df710.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/task/ai_142cbdf10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

void class_146368f90::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbdf70_32 *v1;
    struct s_142cbdfc0_0 *v2;

    if (this->f0xc_32 != 0) {
        v1 = (struct s_142cbdf70_32 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v1 != NULL) {
            v2 = (struct s_142cbdfc0_0 *)sub_144f013e0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_142cbdfc0(v2, this->f0xc_32); return;
            }
        }
    }
    return;
}

uint64_t sub_142cbdfc0(struct s_142cbdfc0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v19, *v29;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v36;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33, v35;

    v1 = (void *)sub_141bee840(((struct s_1400016d0_33 *)(a1->f0x58_64)), a2);
    v2 = a1->f0x390_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x398_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v1)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_142cbe03c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return (uint64_t)v1;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v2;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 144;
                    v19 = ((char *)(v1)) + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (v13 != v14) {
                        if (v22 == 0) break;
                        v23 = v16 + 0x1ffffff;
                        v24 = 0;
                        for (;;) {
                            v25 = (uint64_t)v19 + (v24 << 3) + 16;
                            v26 = (*(uint32_u *)v25 >> 7) & v23;
                            if ((v14 < v26 ? (uint32_t)v16 : 0) + (v14 - v26) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v27 = v22;
                                goto L_b21;
                            }
                        }
                        v28 = v15;
                        v29 = ((char *)(v1)) + (uint64_t)v14 * 144;
                        *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                        *(uint64_u *)(((char *)(v29)) + (v28 << 3) + 16) = *(uint64_u *)v25;
                        v1 = (void *)a1->f0x398_64;
                        v19 = ((char *)(v1)) + v18;
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v22;
                        v24 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                        *(uint64_u *)(((char *)(v19)) + (v33 << 3) + 16) = *(uint64_u *)(((char *)(v19)) + ((uint64_t)v32 << 3) + 16);
                        v1 = (void *)a1->f0x398_64;
                        v14 = v17;
                        v15 = v32;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b21:
                    if ((uint32_t)v27 != 16) break;
                    v34 = a1->f0x390_32;
                    v13 = (v13 + 1) & (v34 - 1);
                    v16 = v34;
                }
                v35 = v15;
                *(uint8_t *)(((char *)(v1)) + (uint64_t)v14 * 144 + v35) = 128;
                a1->f0x394_32 = a1->f0x394_32 - 1;
                return v35;
            continue_142cbe03c:
                v36 = (v10 - 1) & v10;
                v10 = v36;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}
