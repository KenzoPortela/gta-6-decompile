#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421a372f.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e66.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14215912a.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1421a372f(void *a1, void *a2, struct s_142159ffa_1 *a3, void *a4)
{
    return sub_1421a3751(a1, 20, a2, a3, a4);
}

int32_t sub_1421a3751(void *a1, uint32_t a2, void *a3, struct s_142159ffa_1 *a4, uint64_t a5)
{
    void *v1, *v3, *v7;
    uint64_t v2, v6, v8, v9;
    int32_t v4;
    uint32_t v5;
    uint16_t local_18a8;
    uint16_t local_1498;
    uint8_t local_1088[1040];
    uint8_t local_c78[1040];
    uint8_t local_868[1040];
    uint8_t local_458[1048];

    __chkstk();
    v1 = (void *)a5;
    if (((v1 == NULL) | ((a4 == NULL) | ((a3 == NULL) | (a1 == NULL)))) != 0) {
        return 0xffffff53;
    }
    v2 = a2;
    if ((uint32_t)sub_142158e66(local_458, local_1088, local_868, local_c78, &local_18a8, &local_1498) != 0) {
        return 0xffffff92;
    }
    v3 = (void *)a4 + 1040;
    v4 = (uint32_t)sub_14215dea9(v3);
    if (v4 < 1) {
        v5 = 0xffffff53;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(&local_18a8, a3, (uint32_t)v4,   &v6);
        if ((uint32_t)v6 != 0) {
            v5 = 0xffffff91;
        } else {
            v7 = a3 + (uint32_t)v4;
            ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(&local_1498, v7, (uint32_t)v4,   &v8);
            if ((uint32_t)v8 != 0) {
                v5 = 0xffffff91;
            } else if (local_18a8 == 0 || local_1498 == 0) {
                v5 = 0xffffff87;
            } else if ((uint32_t)sub_14215912a(&local_18a8, v3) != -1) {
                v5 = 0xffffff87;
            } else if ((uint32_t)sub_14215912a(&local_1498, v3) != -1) {
                v5 = 0xffffff87;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_1088, a1, v2,   &v9);
                if ((uint32_t)v9 != 0) {
                    v5 = 0xffffff91;
                } else if ((uint32_t)sub_14215ab8c(&local_1498, v3, local_458) != 0) {
                    v5 = 0xffffff89;
                } else if ((uint32_t)sub_14215aaf7(local_1088, local_458, v3, local_1088) != 0) {
                    v5 = 0xffffff8b;
                } else if ((uint32_t)sub_14215aaf7(&local_18a8, local_458, v3, local_868) == 0) {
                    if ((uint32_t)sub_14215c7d6((void *)a4 + 2080, local_1088, a4, local_1088) != 0) {
                        v5 = 0xffffff90;
                    } else if ((uint32_t)sub_14215c7d6((void *)a4 + 3120, local_868, a4, local_868) != 0) {
                        v5 = 0xffffff90;
                    } else if ((uint32_t)sub_14215aaf7(local_1088, local_868, a4, local_c78) != 0) {
                        v5 = 0xffffff8b;
                    } else if ((uint32_t)sub_14215a6cf(local_c78, v3, local_c78) != 0) {
                        v5 = 0xffffff8b;
                    } else {
                        *(uint32_u *)v1 = (uint32_t)sub_14215912a(&local_18a8, local_c78) == 0;
                        v5 = 0;
                    }
                } else {
                    v5 = 0xffffff8b;
                }
            }
        }
    }
    sub_142158f70(&local_1498);
    sub_142158f70(&local_18a8);
    sub_142158f70(local_1088);
    sub_142158f70(local_868);
    sub_142158f70(local_458);
    sub_142158f70(local_c78);
    return v5;
}
