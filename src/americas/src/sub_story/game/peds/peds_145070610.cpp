#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145070610.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/audio/audio_142079730.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145070610(struct s_145070610_0 *a1)
{
    uint64_t v1, v3;
    struct s_145070610_32 *v2;

    if (a1->f0x7c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_14652bd80 *)(*(ptr_u *)(a1->f0x80_64 + (v1 << 3))));
        v3 = *(uint64_u *)(v2->f0x0_64 + 40);
        if (v3 != (uint64_t)class_14652bd80__vf5) {
            ((fn_t)v3)(v2);
        } else {
            class_14652bd80__vf5((struct class_14652bd80 *)v2);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x7c_32);
    return;
}

uint64_t class_14652bd80__vf5(struct class_14652bd80 *self)
{
    return ((struct class_14652bd80 *)(self))->sub_145070670();
}

uint64_t class_14652bd80::sub_145070670()
{
    struct class_14652d3e0 *v1, *v36;
    uint64_t v2, v10, v13, v24, v25, v39, v40;
    uint32_t v3, v6, v7, v20, v22, v27, v28, v29, v31, v32, v34, v35, v38, v42, v44;
    int32_t v4, v5, v9, v12, v15, v16, v17, v18, v19, v33;
    void *v8, *v11, *v23, *v30, *v43;
    struct s_145070670_32 *v14;
    struct s_145070670_33 *v21;
    struct s_145070670_35 *v26;
    struct s_145070670_37 *v37;
    struct s_145070670_36 *v41;
    uint8_t local_14f8[56];

    __chkstk();
    if (__builtin_expect(!!(this->f0x4c_32 != 0), 1)) {
        return 5304;
    }
    v1 = (struct class_14652d3e0 *)this->f0x10_64;
    v2 = (uint64_t)v1->vt->vf6;
    if (__builtin_expect(!!(v2 == (uint64_t)class_14652d320__vf6), 1)) {
        return v2;
    }
    if (v2 != (uint64_t)class_14652d3e0__vf6) {
        if (v2 == (uint64_t)sub_140426320) {
            return v2;
        }
        v2 = ((fn_t)v2)(v1, sub_140426320);
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))class_14652d3e0__vf6)(v1, 64);
    }
    if ((uint32_t)v2 != 4) {
        return v2;
    }
    v2 = sub_144ebac60();
    if ((int32_t)v2 < 0) {
        return v2;
    }
    *(uint32_u *)&local_14f8[36] = (uint32_t)v2 + 1;
    v3 = this->f0x2c_32;
    if (v3 == 0) {
        v4 = *(uint32_u *)&local_14f8[36];
        v5 = this->f0x50_32;
        v6 = v4 - v5;
        if (v4 <= v5) {
            return (uint32_t)v4;
        }
        *(uint32_u *)&local_14f8[48] = 656;
        *(ptr_u *)&local_14f8[40] = ((char *)((void *)this)) + 80;
        v7 = 0;
    } else {
        v8 = (void *)this->f0x30_64;
        v9 = (uint32_t)v2 + 2;
        v10 = (uint64_t)v3 << 3;
        v11 = ((char *)(v8)) + v10;
        v12 = 1;
        v13 = 0;
        for (;;) {
            v14 = ((struct s_140047d40_32 *)(*(ptr_u *)(((char *)(v8)) + v13)));
            v15 = (uint32_t)sub_143b5c980(v14->f0x44_32, ((void *)(v14->f0x48_64)));
            v16 = v12 > v15 ? v12 : v15;
            if (v16 >= v9) {
                v2 = (uint32_t)v9;
                break;
            }
            v13 = v13 + 8;
            if (v10 == v13) {
                v2 = (uint32_t)v16;
                break;
            }
            v12 = v16;
        }
        v17 = *(uint32_u *)&local_14f8[36];
        v18 = (int32_t)v2 > v17 ? (uint32_t)v2 : (uint32_t)v17;
        v19 = this->f0x50_32;
        v20 = v18 - v19;
        *(uint32_u *)&local_14f8[36] = v18;
        if (v18 <= v19) {
            return v2;
        }
        *(uint32_u *)&local_14f8[48] = 656;
        *(ptr_u *)&local_14f8[40] = ((char *)((void *)this)) + 80;
        v7 = 0;
        do {
            v21 = ((struct s_140047d40_32 *)(*(ptr_u *)v8));
            v22 = v21->f0x44_32;
            if (v22 == 0) goto continue_b25;
            v23 = (void *)v21->f0x48_64;
            v24 = (uint64_t)v22 << 3;
            v25 = 0;
            do {
                v26 = ((struct s_1400bf940_16 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v23)) + v25) + 8)));
                if (v26 == NULL) goto continue_b24;
                v27 = v7 + 1;
                *(ptr_u *)(local_14f8 + ((uint64_t)v7 << 3) + 56) = v26;
                v28 = v26->f0x58_32;
                v29 = v28 + v20;
                if (v28 >= v29) {
                    v7 = v27;
                } else {
                    sub_142079730(((struct s_140003fc0_0 *)(((char *)((void *)v26)) + 88)), v29);
                    v7 = v27;
                }
            continue_b24:
                v25 = v25 + 8;
            } while (v24 != v25);
        continue_b25:
            v8 = ((char *)(v8)) + 8;
        } while (v8 != v11);
        v6 = v20;
    }
    *(uint32_u *)&local_14f8[52] = v7;
    v30 = (void *)(this->f0x8_64 + 120);
    v31 = *(uint32_u *)v30;
    v32 = v6 + v31;
    if (v31 < v32) {
        sub_145791040(((struct s_140a7ac70_2 *)(v30)), v32);
    }
    v33 = *(uint32_u *)*(uint64_u *)&local_14f8[40];
    if (v33 >= *(int32_u *)&local_14f8[36]) {
        v34 = *(uint32_u *)&local_14f8[36];
        *(uint32_u *)*(uint64_u *)&local_14f8[40] = v34;
        return v34;
    }
    v35 = v33;
    do {
        v36 = (struct class_14652d3e0 *)this->f0x10_64;
        v37 = (struct s_145070670_37 *)v36->vt->vf5(v36, this->f0x8_64);
        if (v37 == NULL) goto continue_b34;
        v37->f0x4c_32 = v35;
        v38 = *(uint32_u *)&local_14f8[52];
        if (v38 != 0) {
            v39 = (uint64_t)v38 << 3;
            v40 = 0;
            do {
                VCALL(v37, 7)(v37, *(uint64_u *)(local_14f8 + v40 + 56));
                v40 = v40 + 8;
            } while (v39 != v40);
        }
        v41 = (struct s_145070670_36 *)this->f0x8_64;
        v43 = (void *)v41->f0x80_64;
        v42 = v41->f0x7c_32;
        v41->f0x7c_32 = v42 + 1;
        *(ptr_u *)(((char *)(v43)) + ((uint64_t)v42 << 3)) = v37;
    continue_b34:
        v44 = v35 + 1;
        v35 = v44;
    } while (v35 != *(uint32_u *)&local_14f8[36]);
    v34 = *(uint32_u *)&local_14f8[36];
    *(uint32_u *)*(uint64_u *)&local_14f8[40] = v34;
    return v34;
}
