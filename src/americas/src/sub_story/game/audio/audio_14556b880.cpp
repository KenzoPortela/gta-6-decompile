#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"
#include "americas/src/sub_story/game/audio/audio_14528fe00.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1570.h"

void class_146324ee0::vf0(struct s_141a1d0a0_35 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v19, v20, v22, v23, v24, v27, v37;
    void *v3, *v16, *v21, *v34;
    uint64_t v7, v8, v10, v11, v14, v17, v18, v25, v26, v28, v29, v32, v35, v36;
    struct s_14556b880_34 *v12;
    struct s_14556b880_35 *v13;
    uint16_t v15, v33;
    struct s_14556b880_32 *v30;
    struct s_14556b880_33 *v31;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    if (v1 != 366) {
        if (v1 != 367) {
            return;
        }
        v2 = this->f0x58_32;
        v3 = (void *)this->f0x60_64;
        v4 = v2 << 4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            return;
        }
        v9 = a2->f0xa0_32;
        v10 = v7 + 16;
        v11 = v8 + 16;
        do {
            v12 = ((struct s_142ad8430_42 *)(*(ptr_u *)(((char *)(v3)) + v11 + 8)));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = (struct s_14556b880_35 *)v12->f0x8_64;
                v14 = *(uint64_u *)(v13->f0x0_64 + 24);
                if (v14 != (uint64_t)sub_1456b1090) {
                    if (v14 != (uint64_t)class_146325830__vf3) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(v13, v9)   == 0) goto L_b33;
                    } else {
                        v15 = v13->f0x18_16;
                        if (v15 == 0) goto L_b33;
                        v16 = (void *)v13->f0x10_64;
                        v17 = (uint32_t)v15 << 2;
                        v18 = 0;
                        while (*(uint32_u *)(((char *)(v16)) + v18) != v9) {
                            v18 = v18 + 4;
                            if (v17 == v18) goto L_b33;
                        }
                    }
                    v12->f0x34_32 = *(uint32_u *)&g_14abbef40;
                    sub_14528fe00(this, v12);
                }
            }
        L_b33:
            if (v5 == v4) {
                v19 = v4;
                goto continue_b38;
            }
            v19 = v5 + 1;
            for (;;) {
                if (__builtin_expect(!!(v19 >= v4), 0)) {
                    if (v19 == v4) {
                        v19 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                v19 = v19 + 1;
            }
        continue_b38:
            v11 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
            v5 = v19;
        } while (v11 != v10);
    } else {
        v20 = this->f0x58_32;
        v21 = (void *)this->f0x60_64;
        v22 = v20 << 4;
        if (v22 == 0) {
            v23 = 0;
        } else {
            v23 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        }
        v25 = (uint64_t)(v20 & 0xfffffff) * 272;
        v26 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
        if (v26 == v25) {
            return;
        }
        v27 = a2->f0xa0_32;
        v28 = v25 + 16;
        v29 = v26 + 16;
        do {
            v30 = ((struct s_142ad8430_42 *)(*(ptr_u *)(((char *)(v21)) + v29 + 8)));
            if (v30 != NULL) {
                v31 = (struct s_14556b880_33 *)v30->f0x8_64;
                v32 = *(uint64_u *)(v31->f0x0_64 + 24);
                if (v32 != (uint64_t)sub_1456b1090) {
                    if (v32 != (uint64_t)class_146325830__vf3) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v32))(v31, v27)   == 0) goto L_b9;
                    } else {
                        v33 = v31->f0x18_16;
                        if (v33 == 0) goto L_b9;
                        v34 = (void *)v31->f0x10_64;
                        v35 = (uint32_t)v33 << 2;
                        v36 = 0;
                        while (*(uint32_u *)(((char *)(v34)) + v36) != v27) {
                            v36 = v36 + 4;
                            if (v35 == v36) goto L_b9;
                        }
                    }
                    v30->f0x34_32 = *(uint32_u *)&g_14abbef40;
                    sub_14528fe00(this, v30);
                }
            }
        L_b9:
            if (v23 == v22) {
                v37 = v22;
                goto continue_b14;
            }
            v37 = v23 + 1;
            for (;;) {
                if (v37 >= v22) {
                    if (__builtin_expect(!!(v37 == v22), 1)) {
                        v37 = v22;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) break;
                v37 = v37 + 1;
            }
        continue_b14:
            v29 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4) + 16;
            v23 = v37;
        } while (v29 != v28);
    }
    return;
}
