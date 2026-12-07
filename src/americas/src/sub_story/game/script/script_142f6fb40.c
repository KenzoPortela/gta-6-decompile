#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6fb40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_141fbace0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4bb0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_142f6fb40(struct s_142f6fb40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v18, v19, v21, v22, v25, v26, v30, v31, v32, v34, v43;
    void *v2, *v6, *v10, *v20, *v29, *v33, *v37;
    uint64_t v3, v4, v8, v9, v11, v12, v13, v14, v15, v16, v17, v23, v24, v28, v35, v36, v38, v39, v40,
        v41, v42;
    int32_t v5, v27;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - a2;
    *(uint32_u *)&local_78[12] = v1;
    *(uint64_u *)&local_78[16] = sub_140aeb590(v1, 0, &g_14abc3cb0);
    *(ptr_u *)&local_78[32] = a1;
    if (a4 == 0) {
        if (a3 <= a2) {
            return *(uint64_u *)&local_78[16];
        }
        v2 = (void *)a1 + 208;
        v3 = a2 + 1;
        v4 = 0;
        do {
            v5 = (uint32_t)(v3 + v4) + a1->f0x714_32;
            sub_1402a5ca0(local_78, &g_147effe70);
            v6 = *(ptr_u *)local_78;
            if (v6 == NULL) {
                v7 = 0xffffffff;
            } else {
                v7 = (uint32_t)sub_145171ec0(v6);
            }
            *(ptr_u *)(v6 + 8) = (void *)&g_1463ae580;
            sub_140b85030(v6 + 16);
            *(uint64_u *)(v6 + 40) = 0;
            v8 = sub_145171ec0(v6);
            sub_145171ef0(v7);
            v9 = *(uint64_u *)&g_14abce178;
            local_48 = (uint64_t)v6;
            if (((v9 + 0x1fffff >= (uint64_t)v6) & (v9 <= (uint64_t)v6)) != 1) {
                v10 = v6;
            } else {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)&local_48 - v11;
                if (((v12 > 0xffffff) | ((uint64_t)&local_48 < v11)) != 0) {
                    v10 = v6;
                } else {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                    v10 = (void *)local_48;
                }
            }
            v13 = (int64_t)v5 * 1374389535;
            v14 = ((int64_t)(int32_t)(v5 - ((uint32_t)((int64_t)v13 >> 37) + (uint32_t)(v13 >> 63)) * 100) << 4) + (uint64_t)v2;
            sub_1414a2400((v10 == NULL ? (uint64_t)v10 : (uint64_t)v10 + 8) + 8, *(uint64_u *)v14, *(uint32_u *)(v14 + 8));
            v15 = *(uint64_u *)&g_14abce178;
            *(ptr_u *)local_78 = v6;
            if (((v15 + 0x1fffff >= (uint64_t)v6) & (v15 <= (uint64_t)v6)) != 1) goto continue_142f6fee9;
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)local_78 - v16;
            if (((v17 > 0xffffff) | ((uint64_t)local_78 < v16)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            }
        continue_142f6fee9:
            v18 = v4 + 1;
            sub_1453c7f30(*(uint64_u *)&local_78[16], (uint32_t)v4, local_78);
            sub_145171ef0((uint32_t)v8);
            v4 = v18;
            a1 = *(ptr_u *)&local_78[32];
        } while (*(uint32_u *)&local_78[12] != v18);
    } else {
        v19 = a1->f0x718_32;
        if (v19 == 0) {
            return *(uint64_u *)&local_78[16];
        }
        v20 = (void *)a1 + 208;
        *(uint32_u *)&local_78[28] = a4;
        v21 = 0;
        v22 = a4;
        v23 = a2;
        v24 = 0;
        v25 = v19;
        do {
            v26 = v21 + 1;
            v27 = a1->f0x714_32 + v26;
            v28 = (int64_t)v27 * 1374389535;
            v29 = v20 + ((int64_t)(int32_t)(v27 - ((uint32_t)((int64_t)v28 >> 37) + (uint32_t)(v28 >> 63)) * 100) << 4);
            v30 = *(uint32_u *)(v29 + 12);
            if (((v30 != v22) & (v30 != 5)) != 0) {
                v31 = v24;
                v32 = v23;
            } else {
                v32 = v23 - 1;
                if ((int32_t)v23 < 1) {
                    sub_1402a5ca0(local_78, &g_147effe70);
                    v33 = *(ptr_u *)local_78;
                    if (v33 == NULL) {
                        v34 = 0xffffffff;
                    } else {
                        v34 = (uint32_t)sub_145171ec0(v33);
                    }
                    *(ptr_u *)(v33 + 8) = (void *)&g_1463ae580;
                    sub_140b85030(v33 + 16);
                    *(uint64_u *)(v33 + 40) = 0;
                    v35 = sub_145171ec0(v33);
                    sub_145171ef0(v34);
                    v36 = *(uint64_u *)&g_14abce178;
                    local_50 = (uint64_t)v33;
                    if (((v36 + 0x1fffff >= (uint64_t)v33) & (v36 <= (uint64_t)v33)) != 1) {
                        v37 = v33;
                    } else {
                        v38 = *(uint64_u *)&g_14abce1e8;
                        v39 = (uint64_t)&local_50 - v38;
                        if (((v39 > 0xffffff) | ((uint64_t)&local_50 < v38)) != 0) {
                            v37 = v33;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
                            v37 = (void *)local_50;
                        }
                    }
                    sub_1414a2400((v37 == NULL ? (uint64_t)v37 : (uint64_t)v37 + 8) + 8, *(uint64_u *)v29, *(uint32_u *)(v29 + 8));
                    v40 = *(uint64_u *)&g_14abce178;
                    *(ptr_u *)local_78 = v33;
                    if (((v40 + 0x1fffff >= (uint64_t)v33) & (v40 <= (uint64_t)v33)) == 1) {
                        v41 = *(uint64_u *)&g_14abce1e8;
                        v42 = (uint64_t)local_78 - v41;
                        if (((v42 > 0xffffff) | ((uint64_t)local_78 < v41)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v42 >> 9)) = 1;
                        }
                    }
                    v43 = v24 + 1;
                    sub_1453c7f30(*(uint64_u *)&local_78[16], (uint32_t)v24, local_78);
                    sub_145171ef0((uint32_t)v35);
                    a1 = *(ptr_u *)&local_78[32];
                    v22 = *(uint32_u *)&local_78[28];
                    if (v43 == *(uint32_u *)&local_78[12]) {
                        return *(uint64_u *)&local_78[16];
                    }
                    v31 = v43;
                    v25 = a1->f0x718_32;
                } else {
                    v31 = v24;
                }
            }
            v21 = v26;
            v23 = v32;
            v24 = v31;
        } while (v21 < v25);
    }
    return *(uint64_u *)&local_78[16];
}
