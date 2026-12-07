#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be7410.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/animation/animation_141c2aea0.h"

int8_t sub_145be7410(void *a1, void *a2)
{
    uint64_t v1, v2, v5;
    uint16_t v3, v6, v7, v11, v12;
    uint8_t v4;
    struct class_14633d7c0 *v8;
    uint32_t v9, v10;
    uint8_t local_58[28];
    uint8_t local_38[16];

    if (a1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 0;
    v1 = VCALL(a2, 8)(a2);
    v2 = sub_1414eb4b0((uint32_t)v1, local_58);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint16_u *)&local_58[24] | *(uint16_u *)&local_58[8];
        if (v3 == 0) {
            v4 = 0;
            v2 = v3;
        } else {
            sub_140467f00(local_38);
            v5 = strlen(a1);
            v2 = sub_141a93200(local_38, a1, (uint32_t)v5);
            if ((uint8_t)v2 == 0) {
                v4 = 0;
            } else {
                v6 = *(uint16_u *)&local_58[8];
                if (v6 == 0) {
                } else {
                    v2 = sub_143dacad0(*(uint64_u *)local_58, v6, local_38);
                    if ((uint8_t)v2 != 0) {
                        v4 = 1;
                        goto L_b14;
                    }
                }
                v7 = *(uint16_u *)&local_58[24];
                if (v7 == 0) {
                    v4 = 0;
                } else {
                    v2 = sub_143dacad0(*(uint64_u *)&local_58[16], v7, local_38);
                    if ((uint8_t)v2 == 0) {
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                }
            }
        L_b14:
            v8 = *(ptr_u *)&local_38[8];
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v9 == 1) {
                    v8->vt->vf1(v8,   &v2);
                    v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                    if (v10 == 1) {
                        v8->vt->vf2(v8,   &v2);
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    v11 = *(uint16_u *)&local_58[26];
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_141c2aea0)(*(uint64_u *)&local_58[16], v11,   &v2);
    }
    v12 = *(uint16_u *)&local_58[10];
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_141c2aea0)(*(uint64_u *)local_58, v12,   &v2);
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}
