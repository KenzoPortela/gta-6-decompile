#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a34b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/peds/peds_14206b590.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3710.h"
#include "americas/src/sub_story/game/peds/peds_145ef5c40.h"

void sub_1451a34b0(struct s_1451a34b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v5, v8, v10, v11, v12, v14;
    float v2, v3, v4;
    bool v6;
    uint8_t v7, v13;
    void *v9;
    uint32_t v15;

    if (*(uint32_u *)&g_14a3b7234 == 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    v2 = (float)(int64_t)(uint64_t)*(uint32_u *)a3 * 0.0004f;
    v3 = (float)(int64_t)v1 * 1.3950893e-6f;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)a4 * 0.0005f;
    v5 = 0;
    do {
        v6 = v3 > 0.8f;
        if (v6) {
            v7 = 1;
        } else {
            v7 = v2 > 0.8f;
        }
        if (v7 == 0 && !(v4 > 0.8f)) {
            return;
        }
        v8 = (uint64_t)*(uint16_u *)(g_14a3b7238 + (v5 << 1)) * 656;
        v9 = (void *)(v8 + 0x14a226bf0);
        if (*(uint8_t *)&g_14a49ec77 != 1 || (*(uint8_t *)(g_14a226e49 + v8) & 2) == 0) {
            v10 = a1->f0x0_64;
            v11 = a1->f0x8_64;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v12 = ((fn_t)v11)(v9);
            } else {
                if (v11 == (uint64_t)sub_145ef5c40) {
                    if ((uint8_t)sub_1451a3710(v9) == 0) {
                        v13 = 0;
                    } else {
                        v13 = (*(uint8_t *)(g_14a226e4c + v8) & 0xe) != 0;
                    }
                    if (v13 != 0) goto L_b13;
                    goto L_b10;
                }
                v12 = ((fn_t)v11)(v10, v9);
            }
            if ((uint8_t)v12 == 0) goto L_b10;
        L_b13:
            if ((v6 || v4 > 0.8f) && *(uint8_t *)(g_14a226cb5 + v8) != 0) goto continue_b11;
            if ((*(uint8_t *)(g_14a226cb7 + v8) & 0xfe) != 2) {
                v14 = v8 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 - *(uint32_u *)(g_14a226d70 + v8);
            *(uint32_u *)a4 = *(uint32_u *)a4 - *(uint8_t *)(g_14a226dc4 + v8);
            v15 = *(uint32_u *)a3 - 1;
            *(uint32_u *)a3 = v15;
            v2 = 0.0004f * (float)(int64_t)(uint64_t)v15;
            v3 = (float)(int64_t)(uint64_t)*(uint32_u *)a2 * 1.3950893e-6f;
            v4 = 0.0005f * (float)(int64_t)(uint64_t)*(uint32_u *)a4;
            goto continue_b11;
        }
    L_b10:
        if ((*(uint8_t *)(g_14a226e4c + v8) & 0x10) != 0) {
            *(uint32_u *)&g_14a49c540 = *(uint32_u *)&g_14a49c540 + 1;
        }
    continue_b11:
        v1 = *(uint32_u *)&g_14a3b7234;
        v5 = v5 + 1;
    } while (v5 < v1);
    return;
}
