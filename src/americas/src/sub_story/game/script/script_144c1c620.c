#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c620.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_144c1c620(uint32_t a1, void *a2)
{
    struct s_144c1c620_32 *v1, *v7, *v13, *v19, *v25, *v31, *v37, *v43;
    uint32_t v2, v6, v8, v12, v14, v18, v20, v24, v26, v30, v32, v36, v38, v42, v44, v48;
    struct s_1451a42f0_0 *v3, *v9, *v15, *v21, *v27, *v33, *v39, *v45;
    uint64_t v4, v10, v16, v22, v28, v34, v40, v46;
    float v5, v11, v17, v23, v29, v35, v41, v47;
    uint32_t local_1c;

    if (a1 == 0x88da788a) {
        local_1c = 0xef518408;
        v1 = *(ptr_u *)a2;
        v2 = v1->f0x8_32;
        if (v2 == v1->f0xc_32) {
            v3 = (struct s_1451a42f0_0 *)v1->f0x20_64;
            if (v2 < 32) {
                v4 = 32;
            } else {
                v5 = (float)(int64_t)(uint64_t)v2;
                v6 = f32_to_i64_trunc(v5 + v5);
                v4 = (v2 == v6) + v6;
            }
            v1 = (struct s_144c1c620_32 *)sub_140aeb590(v2, v4, v3);
            sub_1410752f0(v1, *(uint64_u *)a2);
        }
        sub_140e5eee0(v1, &local_1c);
        sub_1414a2360(a2, v1);
        local_1c = 0x393c17f4;
        v7 = *(ptr_u *)a2;
        v8 = v7->f0x8_32;
        if (v8 == v7->f0xc_32) {
            v9 = (struct s_1451a42f0_0 *)v7->f0x20_64;
            if (v8 < 32) {
                v10 = 32;
            } else {
                v11 = (float)(int64_t)(uint64_t)v8;
                v12 = f32_to_i64_trunc(v11 + v11);
                v10 = (v8 == v12) + v12;
            }
            v7 = (struct s_144c1c620_32 *)sub_140aeb590(v8, v10, v9);
            sub_1410752f0(v7, *(uint64_u *)a2);
        }
        sub_140e5eee0(v7, &local_1c);
        sub_1414a2360(a2, v7);
        local_1c = 0x52fd4b76;
        v13 = *(ptr_u *)a2;
        v14 = v13->f0x8_32;
        if (v14 == v13->f0xc_32) {
            v15 = (struct s_1451a42f0_0 *)v13->f0x20_64;
            if (v14 < 32) {
                v16 = 32;
            } else {
                v17 = (float)(int64_t)(uint64_t)v14;
                v18 = f32_to_i64_trunc(v17 + v17);
                v16 = (v14 == v18) + v18;
            }
            v13 = (struct s_144c1c620_32 *)sub_140aeb590(v14, v16, v15);
            sub_1410752f0(v13, *(uint64_u *)a2);
        }
        sub_140e5eee0(v13, &local_1c);
        sub_1414a2360(a2, v13);
        local_1c = 0x6b6ba9bc;
        v19 = *(ptr_u *)a2;
        v20 = v19->f0x8_32;
        if (v20 == v19->f0xc_32) {
            v21 = (struct s_1451a42f0_0 *)v19->f0x20_64;
            if (v20 < 32) {
                v22 = 32;
            } else {
                v23 = (float)(int64_t)(uint64_t)v20;
                v24 = f32_to_i64_trunc(v23 + v23);
                v22 = (v20 == v24) + v24;
            }
            v19 = (struct s_144c1c620_32 *)sub_140aeb590(v20, v22, v21);
            sub_1410752f0(v19, *(uint64_u *)a2);
        }
        sub_140e5eee0(v19, &local_1c);
        sub_1414a2360(a2, v19);
        local_1c = 0xddb61dde;
    } else {
        if (a1 != 0xf10e895c) {
            return;
        }
        local_1c = 0x69e0b8df;
        v25 = *(ptr_u *)a2;
        v26 = v25->f0x8_32;
        if (v26 == v25->f0xc_32) {
            v27 = (struct s_1451a42f0_0 *)v25->f0x20_64;
            if (v26 < 32) {
                v28 = 32;
            } else {
                v29 = (float)(int64_t)(uint64_t)v26;
                v30 = f32_to_i64_trunc(v29 + v29);
                v28 = (v26 == v30) + v30;
            }
            v25 = (struct s_144c1c620_32 *)sub_140aeb590(v26, v28, v27);
            sub_1410752f0(v25, *(uint64_u *)a2);
        }
        sub_140e5eee0(v25, &local_1c);
        sub_1414a2360(a2, v25);
        local_1c = 0x6c43543a;
        v31 = *(ptr_u *)a2;
        v32 = v31->f0x8_32;
        if (v32 == v31->f0xc_32) {
            v33 = (struct s_1451a42f0_0 *)v31->f0x20_64;
            if (v32 < 32) {
                v34 = 32;
            } else {
                v35 = (float)(int64_t)(uint64_t)v32;
                v36 = f32_to_i64_trunc(v35 + v35);
                v34 = (v32 == v36) + v36;
            }
            v31 = (struct s_144c1c620_32 *)sub_140aeb590(v32, v34, v33);
            sub_1410752f0(v31, *(uint64_u *)a2);
        }
        sub_140e5eee0(v31, &local_1c);
        sub_1414a2360(a2, v31);
        local_1c = 0x504e0c9c;
        v37 = *(ptr_u *)a2;
        v38 = v37->f0x8_32;
        if (v38 == v37->f0xc_32) {
            v39 = (struct s_1451a42f0_0 *)v37->f0x20_64;
            if (v38 < 32) {
                v40 = 32;
            } else {
                v41 = (float)(int64_t)(uint64_t)v38;
                v42 = f32_to_i64_trunc(v41 + v41);
                v40 = (v38 == v42) + v42;
            }
            v37 = (struct s_144c1c620_32 *)sub_140aeb590(v38, v40, v39);
            sub_1410752f0(v37, *(uint64_u *)a2);
        }
        sub_140e5eee0(v37, &local_1c);
        sub_1414a2360(a2, v37);
        local_1c = 0xe7c56e9c;
    }
    v43 = *(ptr_u *)a2;
    v44 = v43->f0x8_32;
    if (v44 == v43->f0xc_32) {
        v45 = (struct s_1451a42f0_0 *)v43->f0x20_64;
        if (v44 < 32) {
            v46 = 32;
        } else {
            v47 = (float)(int64_t)(uint64_t)v44;
            v48 = f32_to_i64_trunc(v47 + v47);
            v46 = (v44 == v48) + v48;
        }
        v43 = (struct s_144c1c620_32 *)sub_140aeb590(v44, v46, v45);
        sub_1410752f0(v43, *(uint64_u *)a2);
    }
    sub_140e5eee0(v43, &local_1c);
    sub_1414a2360(a2, v43);
    return;
}
