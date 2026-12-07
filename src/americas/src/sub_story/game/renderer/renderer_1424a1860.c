#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903b0.h"
#include "americas/src/sub_story/game/task/ai_14144c550.h"
#include "americas/src/sub_story/game/script/script_1414a3290.h"
#include "americas/src/sub_story/game/stats/stats_1414ea2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d090.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d0f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab760.h"
#include "americas/src/sub_story/game/system/system_1423ce480.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3cd00.h"
#include "americas/src/sub_story/game/audio/audio_145a3cdb0.h"

void sub_1424a1860(struct s_1424a1860_0 *a1)
{
    uint16_t v1, v5, v13, v17, v21, v25, v29, v33;
    uint64_t v2, v3, v4, v7, v8, v10, v11, v12, v19, v20, v23, v24, v27, v31, v32, v35, v36, v39, v41,
        v48;
    void *v6, *v9, *v15, *v18, *v22, *v30, *v34, *v37, *v40, *v42, *v43, *v44, *v46;
    struct s_1424a1860_32 *v14, *v16;
    struct s_1424a1860_33 *v26, *v28;
    uint32_t v38, v47;
    struct s_1424a1bf0_0 *v45;
    uint64_t local_48;

    v1 = a1->f0xaa_16;
    if (v1 != 0) {
        v2 = a1->f0xa0_64;
        v3 = (uint64_t)v1 * 0xffffffffffffff48;
        v4 = 8;
        for (;;) {
            sub_1424a1b70(v2 + v4);
            if (v3 + v4 != -176) {
                v4 = v4 + 184;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = a1->f0x92_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x88_64;
        v7 = (uint32_t)v5 << 5;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (*(uint16_u *)(v9 + 26) == 0) goto continue_b10;
            v10 = *(uint64_u *)(v9 + 16);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b10:
            v8 = v8 + 32;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v11 = a1->f0x70_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x62_16 != 0) {
        v12 = a1->f0x58_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = a1->f0x4a_16;
    if (v13 != 0) {
        v14 = (struct s_1424a1860_32 *)a1->f0x40_64;
        v15 = (void *)v14 + (uint64_t)v13 * 40;
        v16 = v14;
        do {
            v17 = v16->f0x22_16;
            if (v17 != 0) {
                v18 = (void *)v16->f0x18_64;
                v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
                v20 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v18 + v20 + 16));
                    v20 = v20 + 24;
                } while (v19 != v20);
                if (v18 != NULL) {
                    sub_144d9c130(v18);
                }
            }
            v21 = v16->f0x12_16;
            if (v21 == 0) goto continue_b31;
            v22 = (void *)v16->f0x8_64;
            v23 = (uint64_t)((uint32_t)v21 << 3) * 3;
            v24 = 0;
            do {
                sub_140164010(*(uint64_u *)(v22 + v24 + 16));
                v24 = v24 + 24;
            } while (v23 != v24);
            if (v22 != NULL) {
                sub_144d9c130(v22);
            }
        continue_b31:
            v16 = (void *)v16 + 40;
        } while (v16 != v15);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    v25 = a1->f0x32_16;
    if (v25 != 0) {
        v26 = (struct s_1424a1860_33 *)a1->f0x28_64;
        v27 = ((uint32_t)((uint64_t)v25 * 3) << 4) + (uint64_t)v26;
        v28 = v26;
        do {
            v29 = v28->f0x22_16;
            if (v29 != 0) {
                v30 = (void *)v28->f0x18_64;
                v31 = (uint32_t)v29 << 4;
                v32 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v30 + v32 + 8));
                    v32 = v32 + 16;
                } while (v31 != v32);
                if (v30 != NULL) {
                    sub_144d9c130(v30);
                }
            }
            v33 = v28->f0x12_16;
            if (v33 == 0) goto continue_b46;
            v34 = (void *)v28->f0x8_64;
            v35 = (uint64_t)((uint32_t)v33 << 3) * 3;
            v36 = 0;
            do {
                sub_140164010(*(uint64_u *)(v34 + v36 + 16));
                v36 = v36 + 24;
            } while (v35 != v36);
            if (v34 != NULL) {
                sub_144d9c130(v34);
            }
        continue_b46:
            v28 = (void *)v28 + 48;
        } while ((uint64_t)v28 != v27);
        if (v26 != NULL) {
            sub_144d9c130(v26);
        }
    }
    v37 = (void *)a1->f0x18_64;
    v38 = a1->f0x10_32;
    if (v38 != 0) {
        local_48 = (uint64_t)a1;
        v39 = (uint64_t)v38 * 1808 + (uint64_t)v37;
        do {
            v40 = v37 + 16;
            v41 = 0;
            do {
                v42 = v37 + v41;
                if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b60;
                *(uint8_t *)v42 = 128;
                v43 = v40 + v41 * 112;
                v44 = v43 + 104;
                v45 = *(ptr_u *)v44;
                v46 = v43 + 100;
                v47 = *(uint32_u *)v46;
                if (v47 != 0) {
                    v48 = (uint64_t)v47 << 5;
                    do {
                        sub_1424a1bf0(v45);
                        v45 = (void *)v45 + 32;
                        v48 = v48 - 32;
                    } while (v48 != 0);
                    v45 = *(ptr_u *)v44;
                }
                *(uint32_u *)v46 = 0;
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v43 + 96) = 0;
                *(uint64_u *)v44 = 0;
                sub_1424a1bf0(v43 + 64);
            continue_b60:
                v41 = v41 + 1;
            } while (v41 != 16);
            v37 = v37 + 1808;
        } while ((uint64_t)v37 != v39);
        v37 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(v37);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_1424a1b70(struct s_1424a1b70_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    uint16_t v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_140ce8180((void *)a1 + 48);
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x1a_16;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x10_64;
    v5 = (uint64_t)v3 * 56;
    v6 = 0;
    do {
        sub_1424a0c50(v4 + v6);
        v6 = v6 + 56;
    } while (v5 != v6);
    if (v4 != 0) {
        sub_144d9c130(v4); return;
    }
    return;
}

void sub_1424a1bf0(struct s_1424a1bf0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 36);
    }
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct s_145a3cd00_0 *sub_1424a1c40(void)
{
    struct s_145a3cd00_0 *v1;

    v1 = (struct s_145a3cd00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3cd00(v1);
    }
    return v1;
}

void sub_1424a1c70(uint64_t a1, struct s_145a3cd00_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a3cd00(a2); return;
    }
    return;
}

void sub_1424a1c80(uint64_t a1, struct s_1424a1860_0 *a2)
{
    sub_1424a1860(a2); return;
}

struct class_14659e650 *sub_1424a1c90(void)
{
    return *(ptr_u *)&g_1468a0ee8;
}

void *sub_1424a1ca0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1424a1cd0(void)
{
    return *(ptr_u *)&g_1468a0e98;
}

void *sub_1424a1ce0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_141213130(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1424a1d10(void)
{
    return *(ptr_u *)&g_1468a0e40;
}

struct s_1424a1d20_16 *sub_1424a1d20(void)
{
    struct s_1424a1d20_16 *v1;

    v1 = (struct s_1424a1d20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1424a1d60(uint64_t a1, struct s_1424a1d60_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

void sub_1424a1d80(uint64_t a1, struct s_1424a1d80_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0xa_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x0_64;
    v7 = (uint64_t)v5 * 24;
    v8 = 0;
    do {
        sub_140164010(*(uint64_u *)(v6 + v8 + 16));
        v8 = v8 + 24;
    } while (v7 != v8);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}

struct class_14659e650 *sub_1424a1e10(void)
{
    return *(ptr_u *)&g_1468a0cb0;
}

void sub_1424a1e20(uint64_t a1, struct s_1424a1e20_1 *a2)
{
    sub_1416ab760(a2->f0x10_64, a2->f0x1a_16);
    sub_1416ab760(a2->f0x0_64, a2->f0xa_16); return;
}

struct class_14659e650 *sub_1424a1e50(void)
{
    return *(ptr_u *)&g_1468a0b48;
}

struct s_1414a32a0_0 *sub_1424a1e60(void)
{
    struct s_1414a32a0_0 *v1;

    v1 = (struct s_1414a32a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1414a32a0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1424a1e90(void)
{
    return *(ptr_u *)&g_1468a0a68;
}

struct class_14659e650 *sub_1424a1ea0(void)
{
    return *(ptr_u *)&g_1468a0988;
}

struct s_1414ea300_0 *sub_1424a1eb0(void)
{
    struct s_1414ea300_0 *v1;

    v1 = (struct s_1414ea300_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_1414ea300(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1424a1ee0(void)
{
    return *(ptr_u *)&g_1468a08a0;
}

struct s_145a3cdb0_0 *sub_1424a1ef0(void)
{
    struct s_145a3cdb0_0 *v1;

    v1 = (struct s_145a3cdb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3cdb0(v1);
        sub_145a3cdb0((void *)v1 + 12);
        sub_145a3cdb0((void *)v1 + 24);
    }
    return v1;
}

void sub_1424a1f40(uint64_t a1, struct s_145a3cdb0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a3cdb0(a2);
        sub_145a3cdb0((void *)a2 + 12);
        sub_145a3cdb0((void *)a2 + 24); return;
    }
    return;
}

struct class_14659e650 *sub_1424a1f80(void)
{
    return *(ptr_u *)&g_1468a0758;
}

struct s_145a3cdb0_0 *sub_1424a1f90(void)
{
    struct s_145a3cdb0_0 *v1;

    v1 = (struct s_145a3cdb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3cdb0(v1);
    }
    return v1;
}

void sub_1424a1fc0(uint64_t a1, struct s_145a3cdb0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a3cdb0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a1fd0(void)
{
    return *(ptr_u *)&g_1468a0690;
}

struct s_14151d0a0_0 *sub_1424a1fe0(void)
{
    struct s_14151d0a0_0 *v1;

    v1 = (struct s_14151d0a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_14151d0a0(v1);
    }
    return v1;
}

void sub_1424a2010(uint64_t a1, struct s_1424a2010_1 *a2)
{
    struct s_1424a1bf0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1424a1bf0_0 *)a2->f0x60_64;
    v2 = a2->f0x5c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1424a1bf0(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1424a1bf0_0 *)a2->f0x60_64;
    }
    a2->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    sub_1424a1bf0((void *)a2 + 56); return;
}

struct class_14659e650 *sub_1424a2070(void)
{
    return *(ptr_u *)&g_1468a0458;
}

void *sub_1424a2080(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1409927b0(v1);
    }
    return v1;
}

void sub_1424a20b0(uint64_t a1, struct s_1424a1bf0_0 *a2)
{
    sub_1424a1bf0(a2); return;
}

void sub_1424a20c0(uint64_t a1, struct s_14151d0f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14151d0f0(a2); return;
}

struct class_14659e650 *sub_1424a20d0(void)
{
    return *(ptr_u *)&g_1468a0128;
}

struct s_140ddc690_0 *sub_1424a20e0(void)
{
    struct s_140ddc690_0 *v1;

    v1 = (struct s_140ddc690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_140ddc690(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1424a2110(void)
{
    return *(ptr_u *)&g_1468a0028;
}

struct s_14144c560_0 *sub_1424a2120(void)
{
    struct s_14144c560_0 *v1;

    v1 = (struct s_14144c560_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_14144c560(v1);
    }
    return v1;
}

void sub_1424a2150(uint64_t a1, struct s_1424a1b70_0 *a2)
{
    sub_1424a1b70(a2); return;
}
