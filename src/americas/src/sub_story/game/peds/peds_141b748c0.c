#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b748c0.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/animation/animation_145872e60.h"
#include "americas/src/sub_story/game/peds/peds_145872e80.h"

void sub_141b748c0(void)
{
    uint64_t r15;
    uint16_t v1, v12, v15;
    uint32_t v2, v3, v8, v14, v16, v18;
    uint8_t v4, v7, v11, v13, v20, v23, v24;
    uint64_t v5, v6, v9, v19, v22;
    float v10, v17;
    bool v21;

    v1 = *(uint16_u *)&g_149e44808;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = v1;
        v4 = 0;
        do {
            if (!(*(float_u *)sub_145872e80(v3) > 128.0f)) goto continue_b3;
            v5 = sub_141b74ab0(v3);
            v6 = 0;
            v7 = 1;
            for (;;) {
                v8 = (uint32_t)sub_141b74ab0((uint32_t)v6);
                v9 = sub_145872e80((uint32_t)v6);
                if ((uint32_t)v5 != v8) goto continue_b22;
                v10 = *(float_u *)v9;
                if (v10 > 0.0f) {
                    sub_143a57dc0((uint32_t)v6, -1.0f + v10);
                    v2 = *(uint16_u *)&g_149e44808;
                }
            continue_b22:
                v6 = v7;
                r15 = v6 + 1;
                if ((uint16_t)v2 > (uint16_t)v7) {
                    v7 = r15;
                } else {
                    break;
                }
            }
        continue_b3:
            v11 = v4 + 1;
            v3 = v11;
            v4 = v11;
        } while ((uint16_t)v2 > (uint16_t)v4);
    }
    if (*(uint16_u *)&g_149e447f8 == 0) {
        return;
    }
    v12 = v2;
    v13 = 0;
    v14 = 0;
    v15 = v12;
    do {
        if (!(*(float_u *)(*(uint64_u *)&g_149e447f0 + (uint64_t)v13 * 20 + 4) > 0.0f)) {
            if (v15 != 0) {
                v16 = 0;
                v17 = 128.0f;
                do {
                    if ((uint32_t)sub_141b74ab0(v16) == v14) {
                        v17 = f32_min_x86(*(float_u *)sub_145872e80(v16), v17);
                    }
                    v18 = v16 + 1;
                    v16 = v18;
                } while (v15 > (uint16_t)(uint8_t)v16);
                v19 = 0;
                v20 = 1;
                for (;;) {
                    if ((uint32_t)sub_141b74ab0((uint32_t)v19) == v14) {
                        v21 = v17 == *(float_u *)sub_145872e80((uint32_t)v19);
                        sub_145872e60((uint32_t)v19, v21);
                        v2 = *(uint16_u *)&g_149e44808;
                    }
                    v19 = v20;
                    v12 = v2;
                    r15 = v19 + 1;
                    if ((uint16_t)v2 > (uint16_t)v20) {
                        v20 = r15;
                    } else {
                        break;
                    }
                }
                v15 = v12;
                goto continue_b13;
            }
        } else {
            if (v12 != 0) {
                v22 = 0;
                v23 = 1;
                for (;;) {
                    if ((uint32_t)sub_141b74ab0((uint32_t)v22) == v14) {
                        sub_145872e60((uint32_t)v22, 0);
                        v2 = *(uint16_u *)&g_149e44808;
                    }
                    v22 = v23;
                    v12 = v2;
                    r15 = v22 + 1;
                    if ((uint16_t)v2 > (uint16_t)v23) {
                        v23 = r15;
                    } else {
                        break;
                    }
                }
                v15 = v12;
                goto continue_b13;
            }
            v12 = 0;
        }
        v15 = 0;
    continue_b13:
        v24 = v13 + 1;
        v13 = v24;
        v14 = v24;
    } while (*(uint16_u *)&g_149e447f8 > (uint16_t)v13);
    return;
}

int32_t sub_141b74ab0(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_149e44800 + ((uint64_t)a1 << 4) + 4);
}
