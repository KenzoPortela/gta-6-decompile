#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414749d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_14653b5d0::vf28()
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0), 0)) {
        if ((this->f0x180_8 & 4) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    if (sub_144e58980(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    sub_141474a40(this);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_141474a40(struct class_14653b5d0 *a1)
{
    struct s_141474a40_32 *v1;
    struct s_144edb730_0 *v2;
    uint32_t v3, v6, v10, v12, v13, v17, v20, v22, v23, v28, v31, v33;
    struct s_141474a40_34 *v4;
    uint8_t v5, v16, v19, v24, v25, v32;
    struct s_141474a40_35 *v7;
    struct s_141474a40_36 *v8;
    bool v9;
    struct s_141474a40_39 *v11;
    void *v14, *v29;
    uint64_t v15, v18, v21, v26;
    struct s_141474a40_37 *v27;
    struct s_141474a40_38 *v30;

    a1->f0x1cc_8 = a1->f0x1cc_8 & 0xf9;
    if ((uint8_t)sub_141474db0() == 0) {
        return;
    }
    v1 = (struct s_141474a40_32 *)sub_144f200a0(a1->f0x158_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_144edb730(v2, 133) != 0) {
            return;
        }
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_141474a40_34 *)sub_144dd7510(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_141474dd0(v4->f0x9c_32) != 0) {
        return;
    }
    v5 = v4->f0xfa_8;
    if (v5 != 0 && (v5 > 8 || !(((uint32_t)388 >> ((uint32_t)v5 & 0x1f)) & 1))) {
        return;
    }
    v6 = *(uint32_u *)(a1->f0x10_64 + 156);
    v7 = (struct s_141474a40_35 *)sub_144dd7510(v6);
    v8 = (struct s_141474a40_36 *)sub_145226dc0(v6);
    v9 = v7 == NULL;
    if (__builtin_expect(!!((v9 | (v8 == NULL)) == 0), 0)) {
        v10 = v8->f0x664_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0) {
                if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = sub_144e58980(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                        v16 = 1;
                        if (v15 == (uint64_t)v7) goto L_b11;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return;
    }
    v16 = 0;
L_b11:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v17 = *(uint32_u *)&g_14abbef40;
    v18 = 12;
    v19 = 0;
    v20 = 0;
    do {
        v21 = v18 + (uint64_t)g_1492dc9c0;
        v22 = *(uint32_u *)v21;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            if (v22 == -1 || v22 > v17) {
                v20 = v20 + (*(uint64_u *)(g_1492dc9b4 + v18) == (uint64_t)v1);
                goto continue_b14;
            }
            *(uint32_u *)v21 = 0;
            *(uint64_u *)(g_1492dc9b4 + v18) = 0;
        }
        v19 = (v19 & 1) == 0 ? 1 : (uint32_t)v19;
    continue_b14:
        v18 = v18 + 24;
    } while (v18 != 780);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1492dce20, 192, 1);
    if ((v19 & 1) == 0 || v20 != 0) {
        return;
    }
    v23 = v1->f0x9c_32;
    v24 = 1;
    if (v16 != 0) {
        v25 = 1;
    } else {
        v25 = (uint8_t)sub_141097410(v23, 14);
    }
    if (__builtin_expect(!!((uint8_t)sub_141097410(v23, 18) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1451bb750(v4->f0x9c_32) != 0), 1)) {
            v26 = sub_141097410(v23, 21);
            v24 = v26;
            if ((uint8_t)v26 != 0) goto L_b24;
            if (v7 == NULL) goto L_b24;
        } else if (v9) {
            v24 = 0;
            goto L_b24;
        }
        if (__builtin_expect(!!((uint8_t)(v7->f0xfa_8 - 7) < 2), 1)) {
            v24 = (uint8_t)sub_141097410(v23, 22);
        } else {
            v24 = 0;
        }
    L_b24:
        if ((v25 | v24) != 1) {
            return;
        }
    }
    v27 = (struct s_141474a40_37 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v29 = (void *)v27->f0x1888_64;
        if (v29 == NULL) {
            v28 = 0;
        } else {
            v30 = (struct s_141474a40_38 *)sub_1405bcc30(((struct s_1405bcc30_0 *)(((char *)(v29)) + 7600)), v1);
            if (v30 == NULL) {
                v28 = 0;
            } else {
                v28 = v30->f0x28_32;
            }
        }
    }
    if (__builtin_expect(!!((v24 & (v25 ^ 1)) != 1), 0)) {
        if (v28 == 0) {
            return;
        }
        v31 = *(uint32_u *)&g_14abbef40;
        if (v31 < v28 || v31 < a1->f0x190_32) {
            return;
        }
        v32 = a1->f0x1cc_8;
    } else {
        v33 = *(uint32_u *)&g_14abbef40 - a1->f0x194_32;
        if (v33 < 1000) {
            return;
        }
        v32 = a1->f0x1cc_8 | 4;
    }
    a1->f0x1cc_8 = v32 | 2;
    return;
}

int8_t sub_141474db0(void)
{
    return ((*(uint32_u *)&g_1492dcd70 == 0) | *(uint8_t *)&g_1492dcd74) & 1;
}

int8_t sub_141474dd0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144db6340(a1)));
    if (v1 != 0) {
        v2 = sub_1401a2a90(((void *)(v1 + 1664)), 0x2f54d981);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
