#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b33d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7900.h"
#include "americas/src/sub_story/game/task/ai_140ca7910.h"
#include "americas/src/sub_story/game/peds/peds_140ca7950.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/peds/peds_140ca79f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1454b33d0(struct s_1454b33d0_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37;
    uint32_t v2, v4, v8, v18;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    uint64_t v17, v19, v20;

    v1 = (void *)a1->f0x1798_64;
    v2 = a1->f0x1794_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 24;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) - 24;
            if (*(uint32_u *)v5 == 0) goto continue_b3;
            *(uint32_u *)v5 = 0;
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v6 = ((char *)(v3)) - 8;
            v7 = *(ptr_u *)v6;
            if (((v7 == NULL) | (v3 == v7)) == 0) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 1;
            *(uint64_u *)v6 = 0;
            v8 = a1->f0x1794_32 - 1;
            a1->f0x1794_32 = v8;
            v4 = v8;
        continue_b3:
            v3 = ((char *)(v3)) + 32;
        } while (v4 != 0);
        v1 = (void *)a1->f0x1798_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1790_32 = 0;
    a1->f0x1798_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x1780_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 6016);
    }
    a1->f0x1780_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x1778_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 6008);
    }
    a1->f0x1778_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x1770_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 6000);
    }
    a1->f0x1770_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x1768_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 5992);
    }
    a1->f0x1768_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x1760_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 5984);
    }
    a1->f0x1760_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x1758_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 5976);
    }
    a1->f0x1758_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)a1->f0x1750_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)a1)) + 5968);
    }
    a1->f0x1750_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)a1->f0x1748_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a1)) + 5960);
    }
    a1->f0x1748_64 = 0;
    ((struct class_146474e80 *)((struct class_146474e80 *)((uint64_t)a1 + 5760)))->ctor();
    a1->f0x1638_64 = 16;
    if (a1->f0x1592_16 != 0) {
        v17 = a1->f0x1588_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v18 = a1->f0x1420_32;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 7);
        v20 = 0;
        do {
            v21 = ((char *)((void *)a1)) + v20;
            v22 = ((char *)(v21)) + 5168;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v21)) + 5169;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v21)) + 5170;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v21)) + 5171;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v21)) + 5172;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v21)) + 5173;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v21)) + 5174;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v21)) + 5175;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v21)) + 5176;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v21)) + 5177;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v21)) + 5178;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v21)) + 5179;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v21)) + 5180;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v21)) + 5181;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v21)) + 5182;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v21)) + 5183;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v20 = v20 + 144;
        } while (v19 != v20);
    }
    a1->f0x1420_64 = 2;
    sub_1454b3980(((char *)((void *)a1)) + 4432);
    sub_140ca79f0(((struct s_140ca79f0_0 *)(((char *)((void *)a1)) + 3704)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2704)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2624)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2544)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2464)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2384)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2304)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2224)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2144)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2064)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1984)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1904)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1824)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1744)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1664)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1584)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1504)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1424)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1344)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1264)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1184)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1104)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1024)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 944)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 864)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 808)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 768)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 728)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 688)));
    sub_140ca7950(((char *)((void *)a1)) + 416);
    ((struct class_14634d3f0 *)((struct class_14634d3f0 *)((uint64_t)a1 + 208)))->dtor();
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)a1)) + 64))); return;
}

void sub_1454b3980(void *a1)
{
    uint32_t v1, v3, v4, v5, v7;
    bool v2, v6;
    void *v8, *v10, *v11;
    uint64_t v9;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&g_147649a48, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_147649a48, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    v7 = *(uint32_u *)&g_147649a3c;
    if (v7 == 0) {
        *(uint32_u *)&g_147649a48 = 0;
        return;
    }
    v8 = *(ptr_u *)&g_147649a40;
    v9 = (uint64_t)v7 << 3;
    v10 = ((char *)(v8)) + v9;
    for (;;) {
        v11 = ((char *)(v8)) + 8;
        if (*(uint64_u *)v8 == (uint64_t)a1) break;
        if (v9 == 8) {
            *(uint32_u *)&g_147649a48 = 0;
            return;
        }
        v8 = v11;
        v9 = v9 - 8;
    }
    memmove(v8, v11, ((uint64_t)(((char *)(v10)) - (uint64_t)v11)));
    *(uint32_u *)&g_147649a3c = v7 - 1;
    *(uint32_u *)&g_147649a48 = 0;
    return;
}
