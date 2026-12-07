#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c109d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bfee0.h"
#include "americas/src/sub_story/game/script/script_142f72ad0.h"
#include "americas/src/sub_story/game/script/script_142f72bd0.h"
#include "americas/src/sub_story/game/script/script_142f72c70.h"
#include "americas/src/sub_story/game/script/script_142f72cd0.h"
#include "americas/src/sub_story/game/script/script_142f72d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/script/script_14594c820.h"

void sub_144c109d0(uint32_t a1, uint32_t a2, struct s_144c109d0_2 *a3)
{
    uint32_t v1, v2, v8, v20, v21, v22;
    struct s_144c109d0_32 *v3;
    uint64_t v4, v5, v6, v9, v10, v12, v13, v15, v16, v17, v19, v25, v26, v27;
    struct s_144c109d0_33 *v7;
    struct s_144c109d0_34 *v11;
    uint8_t v14, v18;
    void *v23, *v24;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    if (a3 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    if (a3->f0x8_32 == 0) {
        v1 = 0;
        sub_142f72ad0(a1, a2, local_58);
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a3 + a3->f0x10_32 * v2 + 40);
            v4 = *(uint64_u *)&g_14abce178;
            local_60 = (uint64_t)v3;
            if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
                v5 = *(uint64_u *)&g_14abce1e8;
                v6 = (uint64_t)&local_60 - v5;
                if (((v6 > 0xffffff) | ((uint64_t)&local_60 < v5)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                    v3 = (struct s_144c109d0_32 *)local_60;
                }
            }
            if (v3 == NULL) {
                v1 = *(uint32_u *)&local_58[4];
                goto L_b27;
            }
            v7 = (struct s_144c109d0_33 *)v3->f0x0_64;
            v8 = v7->f0x1c_32;
            if (v8 == 0x8000000f) {
                sub_142f72bd0(local_58, v3->f0x8_32);
            } else if (v8 == 0x80000015) {
                sub_142f72cd0(local_58, (void *)v3 + 8);
            } else if (v8 == 0x8000000b) {
                sub_14594c820(local_58, v3->f0x8_32);
            } else {
                v9 = v7->f0x10_64;
                if (v9 != 0xfb9ed3d410edb0d9) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, "Rage.fwLocalisedStringScript",   &v10);
                    if (v9 != v10) goto continue_b14;
                    v11 = (struct s_144c109d0_34 *)local_60;
                    v12 = *(uint64_u *)&g_14abce178;
                    v13 = v12 + 0x1fffff;
                    local_48 = (uint64_t)v11;
                    v14 = (v13 >= (uint64_t)v11) & (v12 <= (uint64_t)v11);
                    if (v14 != 1) {
                        v15 = (v13 & 0xffffffffffffff00) | v14;
                    } else {
                        v16 = *(uint64_u *)&g_14abce1e8;
                        v17 = (uint64_t)&local_48 - v16;
                        v18 = (uint64_t)&local_48 < v16;
                        v15 = (v13 & 0xffffffffffffff00) | v18;
                        if (((v17 > 0xffffff) | v18) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                            v11 = (struct s_144c109d0_34 *)local_48;
                        }
                    }
                    if (v11 == NULL) goto continue_b14;
                    v19 = sub_14100b8b0(v11->f0x18_64, v15);
                    if (v19 != 0) {
                        sub_142f72d70(local_58, v19);
                    }
                } else {
                    sub_142f72c70(local_58, v3->f0x8_32);
                }
            }
        continue_b14:
            v20 = a3->f0x8_32;
            v21 = v2 + 1;
            v2 = v21;
        } while (v2 < v20);
        v22 = *(uint32_u *)&local_58[4];
        if (v22 != v20) {
            v1 = v22;
        } else {
            v1 = v22;
            sub_142f72ad0(a1, a2, local_58);
        }
    }
L_b27:
    v23 = *(ptr_u *)&local_58[8];
    if (v1 != 0) {
        v24 = v23 + 15;
        v25 = (uint64_t)v1 * 104;
        v26 = 0;
        do {
            v27 = *(uint64_u *)(v23 + v26 + 96);
            if (v27 != 0) {
                ((fn_t)v27)(((uint64_t)v24 + v26) & 0xfffffffffffffff0);
            }
            v26 = v26 + 104;
        } while (v25 != v26);
    }
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    return;
}
