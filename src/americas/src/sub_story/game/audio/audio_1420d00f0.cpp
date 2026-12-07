#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d00f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f76a0::vf6(void *a2)
{
    uint8_t v1, v2;
    uint16_t v3, v9, v14, v19, v28, v33, v38;
    void *v4, *v6, *v7, *v10, *v11, *v12, *v15, *v16, *v17, *v20, *v21, *v22, *v24, *v25, *v29, *v30,
        *v34, *v35, *v39, *v40;
    int32_t v5;
    uint64_t v8, v13, v18, v23, v26, v27, v31, v32, v36, v37, v41;
    uint8_t local_25;
    uint32_t local_24;

    local_24 = 0;
    v1 = this->f0x7e_8;
    v2 = v1;
    v3 = this->f0xb4_16;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v1 * 0x8ad0 + 0x8ab8);
                if (v6 == NULL) {
                    v5 = 0;
                } else {
                    v7 = ((char *)(v6)) + v3 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v8 = sub_144f1eaf0(((struct class_1465f7e20 *)(v7)), &local_25);
                    if ((int32_t)v8 > 0) {
                        v5 = v8;
                    } else {
                        v5 = 0;
                    }
                    v2 = this->f0x7e_8;
                }
            }
        } else {
            v5 = 0;
        }
        v9 = this->f0xb6_16;
        if (v9 != 0xffff) {
            v10 = *(ptr_u *)&g_14ab73aa0;
            if (v10 != NULL) {
                v11 = *(ptr_u *)(((char *)(v10)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
                if (v11 != NULL) {
                    v12 = ((char *)(v11)) + v9 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v13 = sub_144f1eaf0(((struct class_1465f7e20 *)(v12)), &local_25);
                    if (__builtin_expect(!!((int32_t)v13 > v5), 0)) {
                        v5 = v13;
                    }
                    v2 = this->f0x7e_8;
                }
            }
        }
        v14 = this->f0xb8_16;
        if (v14 != 0xffff) {
            v15 = *(ptr_u *)&g_14ab73aa0;
            if (v15 != NULL) {
                v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
                if (v16 != NULL) {
                    v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v18 = sub_144f1eaf0(((struct class_1465f7e20 *)(v17)), &local_25);
                    if (__builtin_expect(!!((int32_t)v18 > v5), 0)) {
                        v5 = v18;
                    }
                    v2 = this->f0x7e_8;
                }
            }
        }
        v19 = this->f0xba_16;
        if (v19 == 0xffff) goto L_b15;
        v20 = *(ptr_u *)&g_14ab73aa0;
        if (v20 == NULL) goto L_b15;
        v21 = *(ptr_u *)(((char *)(v20)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
        if (v21 == NULL) goto L_b15;
        v22 = ((char *)(v21)) + v19 * *(uint32_u *)&g_14ab73a88;
        local_25 = 0;
        v23 = sub_144f1eaf0(((struct class_1465f7e20 *)(v22)), &local_25);
    } else {
        if (v3 != 0xffff) {
            v24 = *(ptr_u *)&g_14ab73aa0;
            if (v24 == NULL) {
                v5 = 0;
            } else {
                v25 = *(ptr_u *)(((char *)(v24)) + (uint64_t)v1 * 0x8ad0 + 0x8ab8);
                if (v25 == NULL) {
                    v5 = 0;
                } else {
                    v26 = v3 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v27 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v25)) + v26)), &local_25);
                    if (local_25 == 1) {
                        *(uint8_t *)a2 = 1;
                    }
                    if ((int32_t)v27 > 0) {
                        v5 = v27;
                    } else {
                        v5 = 0;
                    }
                    v2 = this->f0x7e_8;
                }
            }
        } else {
            v5 = 0;
        }
        v28 = this->f0xb6_16;
        if (v28 != 0xffff) {
            v29 = *(ptr_u *)&g_14ab73aa0;
            if (v29 != NULL) {
                v30 = *(ptr_u *)(((char *)(v29)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
                if (v30 != NULL) {
                    v31 = v28 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v32 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v30)) + v31)), &local_25);
                    if (local_25 == 1) {
                        *(uint8_t *)a2 = 1;
                    }
                    if (__builtin_expect(!!((int32_t)v32 > v5), 0)) {
                        v5 = v32;
                    }
                    v2 = this->f0x7e_8;
                }
            }
        }
        v33 = this->f0xb8_16;
        if (v33 != 0xffff) {
            v34 = *(ptr_u *)&g_14ab73aa0;
            if (v34 != NULL) {
                v35 = *(ptr_u *)(((char *)(v34)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
                if (v35 != NULL) {
                    v36 = v33 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v37 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v35)) + v36)), &local_25);
                    if (local_25 == 1) {
                        *(uint8_t *)a2 = 1;
                    }
                    if (__builtin_expect(!!((int32_t)v37 > v5), 0)) {
                        v5 = v37;
                    }
                    v2 = this->f0x7e_8;
                }
            }
        }
        v38 = this->f0xba_16;
        if (v38 == 0xffff) goto L_b15;
        v39 = *(ptr_u *)&g_14ab73aa0;
        if (v39 == NULL) goto L_b15;
        v40 = *(ptr_u *)(((char *)(v39)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
        if (v40 == NULL) goto L_b15;
        v41 = v38 * *(uint32_u *)&g_14ab73a88;
        local_25 = 0;
        v23 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v40)) + v41)), &local_25);
        if (local_25 == 1) {
            *(uint8_t *)a2 = 1;
        }
    }
    if (__builtin_expect(!!((int32_t)v23 > v5), 0)) {
        v5 = v23;
    }
L_b15:
    local_24 = v5;
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_24);
    return local_24;
}
