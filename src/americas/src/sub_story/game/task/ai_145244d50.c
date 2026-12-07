#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145244d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"

void sub_145244d50(void)
{
    uint32_t v1, v3, v4, v9, v10, v12, v18, v21, v22;
    uint64_t v2, v5, v6, v7, v8, v13, v15, v16, v19, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_145244d50_32 *v11;
    void *v14, *v24;
    bool v17, v27;
    struct s_145244d50_33 *v20;

    v1 = *(uint32_u *)&g_148fc0170;
    v2 = (uint64_t)v1 << 2;
    *(uint32_u *)(g_148f71f48 + v2) = *(uint32_u *)&g_148fc0174;
    *(uint32_u *)(g_148fc0168 + v2) = *(uint32_u *)&g_148fc0178;
    *(uint32_u *)&g_148fc0174 = 0;
    *(uint32_u *)&g_148fc0178 = 0;
    v3 = ~v1 & 1;
    v4 = *(uint32_u *)(g_148f71f48 + ((uint64_t)v3 << 2));
    *(uint32_u *)&g_148fc0170 = v3;
    if (v4 == 0) {
        v5 = v3;
        v6 = 0;
        v7 = (uint64_t)&g_148f71f40;
    } else {
        v8 = 0;
        do {
            v9 = *(uint32_u *)(g_148f23d30 + (uint64_t)*(uint32_u *)&g_148fc0170 * 0x27108 + (v8 << 2) + 8);
            v10 = v9 >> 8;
            v11 = *(ptr_u *)(g_148f23608 + ((uint64_t)(uint8_t)v9 << 3));
            v6 = v11->f0x0_64;
            v12 = v11->f0x20_32;
            v7 = v11->f0x10_64;
            v13 = (v10 * v12 + v7) & -(uint64_t)((uint32_t)*(uint8_t *)(v6 + v10) & 1);
            if (v13 == 0) goto continue_b5;
            v14 = (void *)(v6 + (uint32_t)((int64_t)(v13 - v7) / v12));
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfe;
            v6 = (uint32_t)((int64_t)(v13 - v11->f0x10_64) / v11->f0x20_32) & 0x1ffff;
            v15 = v11->f0x18_64;
            for (;;) {
                *(uint32_u *)v13 = (uint32_t)v15 & 0x1ffff;
                v7 = (v15 & 0xfffffffc00000000) + 0x3fffe0000 + (((v15 + 0x3fffe0000) & 0x3fffe0000) | v6) + 0x20000;
                v16 = atomic_cas64((uint64_t)&v11->f0x18_64, v15, v7);
                v17 = v15 == v16;
                if (v15 != v16) {
                    v15 = v17 ? v15 : v16;
                } else {
                    break;
                }
            }
        continue_b5:
            v8 = v8 + 1;
        } while (v8 != v4);
        v5 = *(uint32_u *)&g_148fc0170;
    }
    v18 = *(uint32_u *)(g_148fc0168 + (v5 << 2));
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = *(ptr_u *)&g_148f237c8;
            v6 = v20->f0x0_64;
            v21 = v20->f0x20_32;
            v7 = v20->f0x10_64;
            v22 = *(uint32_u *)(g_148f71f50 + (uint64_t)*(uint32_u *)&g_148fc0170 * 0x27108 + (v19 << 2) + 8);
            v23 = (v21 * v22 + v7) & -(uint64_t)((uint32_t)*(uint8_t *)(v6 + v22) & 1);
            if (v23 == 0) goto continue_b12;
            v24 = (void *)(v6 + (uint32_t)((int64_t)(v23 - v7) / v21));
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfe;
            v6 = (uint32_t)((int64_t)(v23 - v20->f0x10_64) / v20->f0x20_32) & 0x1ffff;
            v25 = v20->f0x18_64;
            for (;;) {
                *(uint32_u *)v23 = (uint32_t)v25 & 0x1ffff;
                v7 = (v25 & 0xfffffffc00000000) + 0x3fffe0000 + (((v25 + 0x3fffe0000) & 0x3fffe0000) | v6) + 0x20000;
                v26 = atomic_cas64((uint64_t)&v20->f0x18_64, v25, v7);
                v27 = v25 == v26;
                if (v25 != v26) {
                    v25 = v27 ? v25 : v26;
                } else {
                    break;
                }
            }
        continue_b12:
            v19 = v19 + 1;
        } while (v19 != v18);
    }
    v28 = *(uint64_u *)&g_148f23af0;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        ((fn_t)v28)(v6, v7, 0xfffffffc00000000, 0x3fffe0000);
    }
    v29 = *(uint64_u *)&g_148f23af8;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        ((fn_t)v29)();
    }
    v30 = *(uint64_u *)&g_148f23b00;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        ((fn_t)v30)();
    }
    v31 = *(uint64_u *)&g_148f23b08;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        ((fn_t)v31)();
    }
    v32 = *(uint64_u *)&g_148f23b10;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        ((fn_t)v32)();
    }
    v33 = *(uint64_u *)&g_148f23b18;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        ((fn_t)v33)();
    }
    v34 = *(uint64_u *)&g_148f23b20;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        ((fn_t)v34)();
    }
    v35 = *(uint64_u *)&g_148f23b28;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        ((fn_t)v35)();
    }
    v36 = *(uint64_u *)&g_148f23b30;
    if (__builtin_expect(!!(v36 != 0), 0)) {
        ((fn_t)v36)();
    }
    v37 = *(uint64_u *)&g_148f23b38;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        ((fn_t)v37)();
    }
    v38 = *(uint64_u *)&g_148f23b40;
    if (__builtin_expect(!!(v38 != 0), 0)) {
        ((fn_t)v38)();
    }
    v39 = *(uint64_u *)&g_148f23b48;
    if (__builtin_expect(!!(v39 != 0), 0)) {
        ((fn_t)v39)();
    }
    v40 = *(uint64_u *)&g_148f23b50;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        ((fn_t)v40)();
    }
    v41 = *(uint64_u *)&g_148f23b58;
    if (__builtin_expect(!!(v41 != 0), 0)) {
        ((fn_t)v41)();
    }
    v42 = *(uint64_u *)&g_148f23b60;
    if (__builtin_expect(!!(v42 != 0), 0)) {
        ((fn_t)v42)();
    }
    v43 = *(uint64_u *)&g_148f23b68;
    if (__builtin_expect(!!(v43 != 0), 0)) {
        ((fn_t)v43)();
    }
    v44 = *(uint64_u *)&g_148f23b70;
    if (__builtin_expect(!!(v44 != 0), 0)) {
        ((fn_t)v44)();
    }
    v45 = *(uint64_u *)&g_148f23b78;
    if (__builtin_expect(!!(v45 != 0), 0)) {
        ((fn_t)v45)();
    }
    v46 = *(uint64_u *)&g_148f23b80;
    if (__builtin_expect(!!(v46 != 0), 0)) {
        ((fn_t)v46)();
    }
    v47 = *(uint64_u *)&g_148f23b88;
    if (__builtin_expect(!!(v47 != 0), 0)) {
        ((fn_t)v47)();
    }
    v48 = *(uint64_u *)&g_148f23b90;
    if (__builtin_expect(!!(v48 != 0), 0)) {
        ((fn_t)v48)();
    }
    v49 = *(uint64_u *)&g_148f23b98;
    if (__builtin_expect(!!(v49 != 0), 0)) {
        ((fn_t)v49)();
    }
    v50 = *(uint64_u *)&g_148f23ba0;
    if (__builtin_expect(!!(v50 != 0), 0)) {
        ((fn_t)v50)();
    }
    v51 = *(uint64_u *)&g_148f23ba8;
    if (__builtin_expect(!!(v51 != 0), 0)) {
        ((fn_t)v51)(); return;
    }
    return;
}
