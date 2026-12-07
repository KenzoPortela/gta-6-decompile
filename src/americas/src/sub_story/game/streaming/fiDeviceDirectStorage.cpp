#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_140471910.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e980.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f435f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/streaming/streaming_141972fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141af3b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1ce20.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14221f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14221f4b0.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/streaming/streaming_144f21b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd520.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd920.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db40.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2370.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e09a0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/streaming/streaming_145a172f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4ca80.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3d80.h"
uint64_t g_146cb4ba0(FD_ANYARGS);

void class_1461d20b0::ctor_2()
{
    struct s_1458fb770_0 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;
    uint64_t v4, v5;

    this->vt = ((struct class_1461d20b0_vtbl *)((void *)&g_1461d20b0));
    sub_1428c8860(((struct s_14000c2f0_34 *)(this)));
    v1 = (struct s_1458fb770_0 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 48)));
    }
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x20_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_1428c8860(struct s_1428c8860_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 48;
        sub_145c8f5f0(((struct s_1419c5fc0_1 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    sub_1428c88a0(((struct s_1428c88a0_0 *)(a1))); return;
}

void sub_1428c88a0(struct s_1428c88a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v15, v17, v37, v39, v41;
    bool v3, v14, v38, v43, v47;
    void *v5, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35;
    uint64_t v9, v10, v12, v18, v19, v36;
    struct s_1428c88a0_32 *v11;
    uint64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x20_32;
            v5 = (void *)a1->f0x28_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 != v9) {
                v11 = ((struct s_140007210_32 *)(((char *)(v5)) + (v10 + 16)));
                do {
                    v12 = v11->f0x8_64;
                    if (v12 != 0) {
                        VCALL(a1, 2)(a1, v12, v10, v9);
                        v11->f0x8_64 = 0;
                    }
                    if (v7 == v6) {
                        v13 = v6;
                        goto continue_b35;
                    }
                    v13 = v7 + 1;
                    for (;;) {
                        v14 = v13 == v6;
                        if (v13 >= v6) {
                            if (v14) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b35;
                        v13 = v13 + 1;
                    }
                    v13 = v6;
                continue_b35:
                    v10 = (v13 & 0xf) << 4;
                    v15 = a1->f0x20_32;
                    v16 = (void *)a1->f0x28_64;
                    v9 = v10 + ((uint64_t)(v13 >> 4) * 272 + (uint64_t)v5);
                    v11 = (struct s_1428c88a0_32 *)(v9 + 16);
                    v7 = v13;
                } while (v9 != (uint64_t)(v15 & 0xfffffff) * 272 + (uint64_t)v16);
                v17 = v15;
                v5 = v16;
            } else {
                v17 = v4;
            }
            if (v17 == 0) {
                a1->f0x24_32 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 8))); return;
            }
            v18 = (uint64_t)v17 * 272;
            v19 = 0;
            do {
                v20 = ((char *)(v5)) + v19;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v20)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v20)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v20)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v20)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v20)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v20)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v20)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v20)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v20)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v20)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v20)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v20)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v20)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v20)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v20)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v19 = v19 + 272;
            } while (v18 != v19);
            a1->f0x24_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 8))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
        v40 = a1->f0x18_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = a1->f0x18_64;
            } else {
                v42 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x18_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 24, 1, &local_48) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

struct class_1461d20b0 *sub_1428c8bb0(struct class_1461d20b0 *a1, uint32_t a2)
{
    ((struct class_1461d20b0 *)(a1))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}

uint64_t sub_1428c8be0(uint64_t a1, void *a2)
{
    void *v1;
    struct s_140f435f0_16 *v2;
    uint64_t local_210;
    uint8_t local_208[512];

    sub_1411348f0(local_208, a2);
    if ((uint32_t)GetFileAttributesW(local_208) != -1) {
        v1 = *(ptr_u *)&g_1478f5e78;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, local_208, &g_1462fdac8, &local_210)   >= 0) {
            v2 = (struct s_140f435f0_16 *)sub_140f435f0(local_210, local_208);
            return (uint64_t)v2;
        }
    }
    return 0;
}

int8_t sub_1428c8c50(uint64_t a1, struct s_140313fc0_0 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a2 != NULL) {
        sub_140313fc0(a2, a3, a4, v1);
    }
    return a2 != NULL;
}

uint64_t sub_1428c8c80(uint64_t a1, struct s_1428c8c80_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return a2->f0x8_64;
}

void sub_1428c8c90(void)
{
    struct s_1428c8c90_32 *v1;
    void *v2;
    uint8_t v3, v6, v8;
    uint64_t v4, v5;
    uint32_t v7;

    v1 = ((struct s_1400065c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149c3e088 + ((uint64_t)*(uint8_t *)&g_149c3e0be << 3))));
    v2 = (void *)v1->f0x10_64;
    VCALL(v2, 73)(v2, v1);
    v3 = *(uint8_t *)&g_149c3e0be;
    v4 = (uint32_t)v3 << 3;
    *(uint64_u *)&g_149c3e0a0 = *(uint64_u *)(*(uint64_u *)&g_149c3e098 + v4);
    v5 = *(uint64_u *)&g_149c3e070 + v4;
    *(uint64_u *)&g_149c3e078 = *(uint64_u *)&g_149c3e078 - *(uint64_u *)v5;
    *(uint64_u *)v5 = 0;
    v6 = v3 + 1;
    v7 = v6 == *(uint8_t *)&g_149c3e0bf ? 0 : (uint32_t)v6;
    v8 = *(uint8_t *)&g_149c3e0c0;
    *(uint8_t *)&g_149c3e0c0 = v8 - 1;
    *(uint8_t *)&g_149c3e0be = v8 != 1 ? v7 : 255;
    *(uint8_t *)&g_149c3e0c1 = *(uint8_t *)&g_149c3e0c1 + 1;
    return;
}

struct class_14659e650 *sub_1428c8d20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14693a248));
}

void sub_1428c8d30(uint64_t a1, struct s_1428c8d30_1 *a2)
{
    struct s_1428c8d30_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    v1 = (struct s_1428c8d30_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56 + (uint64_t)v1;
        do {
            v4 = (struct s_1403c9020_0 *)v1->f0x30_64;
            v5 = v1->f0x2c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v1->f0x30_64;
            }
            v1->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)));
            sub_1403c9020(((struct s_140008d40_0 *)(v1)));
            v1 = ((struct s_14276f4e0_32 *)(((char *)((void *)v1)) + 56));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1428c8d30_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1428c8de0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14693a178));
}

struct s_1428c8e60_0 *sub_1428c8df0(void)
{
    struct s_1428c8e60_0 *v1;

    v1 = (struct s_1428c8e60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1428c8e60(v1);
    }
    return v1;
}

void sub_1428c8e20(uint64_t a1, struct s_1428c8e60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428c8e60(a2); return;
}

uint64_t sub_1428c8e30(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_141a66d00(((struct s_1413b6810_0 *)(((char *)((void *)a2)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)));
    return sub_1403c9020(a2);
}

struct s_1428c8e60_0 *sub_1428c8e60(struct s_1428c8e60_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 255;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)), 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    return a1;
}

struct s_1428c8ea0_16 *sub_1428c8ea0(void)
{
    struct s_1428c8ea0_16 *v1;

    v1 = ((struct s_1428c8ea0_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x810_32 = 0;
    return v1;
}

uint64_t sub_1428c8ec0(void *a1, uint64_t a2)
{
    int32_t v1, v5, v6;
    uint8_t v2;
    struct s_1428c8ec0_32 *v3, *v4;
    uint64_t v7, v9, v12, v14;
    uint16_t v8;
    void *v10, *v13;
    uint32_t v11;
    uint8_t local_41;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478f5ed0)));
    v1 = *(uint32_u *)&g_1478f5ec4;
    if (v1 < 1) {
        v2 = a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f5ed0)));
        return sub_1428c9010(v2);
    }
    v3 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_1478f5ec8));
    local_41 = a2;
    v4 = v3;
    v5 = 0;
    v6 = 0xffffffff;
    v7 = 0;
    do {
        v8 = v4->f0xa_16;
        if ((uint32_t)sub_1455b2370(((void *)(v4->f0x0_64)), a1, v8) == 0) {
            v6 = v5 < v8 ? (uint32_t)v7 : (uint32_t)v6;
            v5 = v5 <= v8 ? (uint32_t)v8 : (uint32_t)v5;
        }
        v7 = v7 + 1;
        v4 = ((struct s_140145b90_0 *)(((char *)((void *)v4)) + 32));
    } while ((uint64_t)v1 != v7);
    v2 = a2;
    if (v6 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f5ed0)));
        return sub_1428c9010(v2);
    }
    v9 = (int64_t)v6 << 5;
    v10 = ((char *)((void *)v3)) + v9;
    v11 = *(uint32_u *)(((char *)(v10)) + 20);
    if (v11 != 1) {
        v12 = v11;
        for (;;) {
            v3 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_1478f5ec8));
            if ((int32_t)v12 < 1) {
                v13 = NULL;
                break;
            }
            v13 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)v3)) + v9 + 24) + (v12 << 3) - 8);
            v14 = VCALL(v13, 45)(v13, a1);
            if (v12 == 1) {
                v3 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_1478f5ec8));
                break;
            }
            if ((uint32_t)v14 != -1) {
                v3 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_1478f5ec8));
                break;
            }
            v12 = v12 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f5ed0)));
        if (v3 == NULL) {
            return sub_1428c9010(v2);
        }
    } else {
        v13 = *(ptr_u *)*(uint64_u *)(((char *)(v10)) + 24);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f5ed0)));
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0 || *(uint16_u *)(((char *)((void *)v3)) + v9 + 8) == 0), 0)) {
        return (uint64_t)v13;
    }
    return sub_1428c9010(v2);
}

uint64_t sub_1428c9010(uint8_t a1)
{
    if (__builtin_expect(!!(a1 != 0 || *(uint8_t *)&g_1478f5eb8 == 0), 0)) {
        return *(uint64_u *)&g_14693a270;
    }
    return 0;
}

void sub_1428c9030(struct s_1428c9040_0 *a1, struct s_1428c9030_1 *a2)
{
    if (a2 == NULL || a2->f0xc_32 != 16) {
        return;
    }
    sub_1428c9040(a1); return;
}

uint64_t sub_1428c9040(struct s_1428c9040_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v12, v14, v15, v16, v17, v22, v23, v24, v27, v32, v33, v35, v36,
        v37, v38, v39, v42, v44, v46;
    void *v2, *v6, *v20, *v25;
    bool v4, v43, v48, v53;
    uint64_t v10, v13, v18, v19, v26, v28, v29, v30, v34, v40, v41, v51;
    struct s_1428c9040_32 *v11;
    uint128_t v21, v31;
    int64_t v45, v47, v49, v50, v52;
    uint8_t local_60[32];

    v1 = a1->f0x8_32;
    *(ptr_u *)&local_60[8] = ((char *)((void *)a1)) + 8;
    v2 = ((char *)((void *)a1)) + 8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)v2, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x20_32;
            v6 = (void *)a1->f0x28_64;
            v7 = v5 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
            if (v10 == (uint64_t)(v5 & 0xfffffff) * 272) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(*(uint64_u *)&local_60[8])))));
            }
            *(ptr_u *)&local_60[16] = a1;
            v11 = ((struct s_140007210_32 *)(((char *)(v6)) + (v10 + 16)));
            v12 = v7;
            v13 = v5;
            do {
                if (v11->f0x8_64 == 0) {
                    if (v8 != v12) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                            v14 = v8 + 1;
                            if (v12 == v14) {
                                v8 = v12;
                                break;
                            }
                            v8 = v14;
                        }
                    }
                    v15 = v8 >> 4;
                    v16 = v15;
                    v17 = v8 & 0xf;
                    for (;;) {
                        v18 = v15;
                        v19 = v18 * 272;
                        v20 = ((char *)(v6)) + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v15 != v16) {
                            if (v23 == 0) break;
                            *(ptr_u *)&local_60[24] = v6;
                            v24 = v13 - 1;
                            v25 = ((char *)(v20)) + 16;
                            v26 = 0;
                            while ((v27 = (*(uint32_u *)v25 >> 7) & v24, (v16 < v27 ? (uint32_t)v13 : 0) + (v16 - v27) > (v15 < v27 ? (uint32_t)v13 : 0) + (v15 - v27))) {
                                v26 = v26 + 1;
                                if (__builtin_expect(!!(v23 == v26), 0)) {
                                    v28 = v23;
                                    a1 = ((struct s_1428c9040_0 *)(*(ptr_u *)&local_60[16]));
                                    v6 = *(ptr_u *)&local_60[24];
                                    goto L_b49;
                                }
                                v25 = ((char *)(v25)) + 16;
                            }
                            v29 = v17;
                            a1 = ((struct s_1428c9040_0 *)(*(ptr_u *)&local_60[16]));
                            v30 = *(uint64_u *)&local_60[24] + (uint64_t)v16 * 272;
                            *(uint8_t *)(v29 + v30) = *(uint8_t *)(((char *)(v20)) + v26);
                            *(uint128_u *)((v29 << 4) + v30 + 16) = *(uint128_u *)v25;
                            v6 = (void *)a1->f0x28_64;
                            v20 = ((char *)(v6)) + v19;
                            v31 = *(uint128_t *)v20;
                            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                            v28 = v32 == 0 ? 16 : ctz32(v32);
                        } else {
                            v28 = v23;
                            v26 = v17;
                        }
                        v33 = v28 - 1;
                        if (v33 != (uint32_t)v26) {
                            v34 = (uint32_t)v26;
                            *(uint8_t *)(((char *)(v20)) + v34) = *(uint8_t *)(((char *)(v20)) + v33);
                            *(uint128_u *)(((char *)(v20)) + (v34 << 4) + 16) = *(uint128_u *)(((char *)(v20)) + ((uint64_t)v33 << 4) + 16);
                            v6 = (void *)a1->f0x28_64;
                            v16 = v18;
                            v17 = v33;
                        } else {
                            v16 = v18;
                            v17 = v26;
                        }
                    L_b49:
                        if ((uint32_t)v28 != 16) break;
                        v35 = a1->f0x20_32;
                        v15 = (v15 + 1) & (v35 - 1);
                        v13 = v35;
                    }
                    *(uint8_t *)(((char *)(v6)) + (uint64_t)v16 * 272 + v17) = 128;
                    a1->f0x24_32 = a1->f0x24_32 - 1;
                    v36 = a1->f0x20_32;
                    v6 = (void *)a1->f0x28_64;
                    v37 = v36 << 4;
                    if (v8 != v37) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) {
                                v13 = v36;
                                v12 = v37;
                                break;
                            }
                            v38 = v8 + 1;
                            if (v37 == v38) {
                                v12 = v37;
                                v13 = v36;
                                v8 = v12;
                                break;
                            }
                            v8 = v38;
                        }
                    } else {
                        v13 = v36;
                        v12 = v8;
                    }
                } else if (v8 != v12) {
                    for (;;) {
                        v39 = v8 + 1;
                        if (v39 >= v12) {
                            if (v39 == v12) break;
                            v8 = v39;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                                v8 = v39;
                                goto continue_b57;
                            }
                            v8 = v39;
                        }
                    }
                    v8 = v12;
                } else {
                    v12 = v8;
                }
            continue_b57:
                v40 = (uint8_t)(v8 << 4) + (uint64_t)(v8 >> 4) * 272;
                v11 = ((struct s_140007210_32 *)(((char *)(v6)) + v40 + 16));
            } while (v40 != (uint64_t)((uint32_t)v13 & 0xfffffff) * 272);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(*(uint64_u *)&local_60[8])))));
        }
        v41 = v1;
        v42 = atomic_cas32((uint64_t)v2, v1, v1 + 0x10000);
        v43 = v1 == v42;
        if (v1 != v42) {
            v1 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
        v45 = a1->f0x18_64;
        v46 = v44;
        while (v46 != 0) {
            if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                pause();
                v45 = a1->f0x18_64;
            } else {
                v47 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                v48 = v45 == v47;
                v49 = v48 ? v45 : v47;
                if (v45 == v49) {
                    v1 = v41;
                    goto continue_b1;
                }
                v45 = v49;
            }
            v46 = v46 - 1;
        }
        v50 = a1->f0x18_64;
        do {
            *(uint64_u *)local_60 = v50;
            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_60) {
                v51 = sub_140006180(((char *)((void *)a1)) + 24, 1, local_60);
                v2 = *(ptr_u *)&local_60[8];
                if ((uint8_t)v51 != 0) {
                    v1 = v41;
                    goto continue_b1;
                }
            }
            v52 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v53 = v50 == v52;
            v50 = v53 ? v50 : v52;
        } while (*(uint64_u *)local_60 != (uint64_t)v50);
        v1 = v41;
    }
}

struct s_1428c9430_16 *sub_1428c9430(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_1428c9430_16 *v1;

    v1 = (struct s_1428c9430_16 *)sub_140e4e980(__noarg, a2, a3);
    if ((uint64_t)v1 != 0xffffffffffffffff) {
        *(uint64_u *)a4 = v1->f0x8_64;
    }
    return v1;
}

uint64_t sub_1428c9450(void)
{
    return (uint64_t)"DStorage";
}

struct s_1428c9460_16 *sub_1428c9460(uint64_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v8;
    struct s_1428c9460_16 *v2;
    uint64_t v3, v4, v5, v9;
    void *v6, *v7, *v10;
    uint8_t local_58[32];

    v1 = a5;
    v2 = (struct s_1428c9460_16 *)sub_144f97130(128);
    if (v2 != NULL) {
        *(uint128_u *)&v2->f0x68_32 = 0;
    }
    v2->f0x0_64 = 0x6d736473;
    v2->f0xc_32 = v1;
    v2->f0x8_32 = a4;
    v2->f0x10_64 = a1;
    v3 = (uint64_t)a2 << 2;
    v4 = sub_144f97130(v3);
    v2->f0x40_64 = v4;
    v2->f0x38_64 = v4;
    v2->f0x48_64 = v4 + v3;
    v2->f0x58_32 = 0;
    v2->f0x50_64 = 0;
    if (a3 == 0) {
        v5 = 0;
    } else {
        v5 = sub_144f97130(v3);
    }
    v6 = *(ptr_u *)&g_1478f5e78;
    v2->f0x20_64 = v5;
    v2->f0x28_64 = v5;
    VCALL(v6, 5)(v6, 1, "fiDeviceDirectStorage", &g_1462fc7e8, ((char *)((void *)v2)) + 48);
    if (v2->f0x68_32 < a2) {
        v7 = (void *)sub_144d9c140(4, v3);
        v8 = v2->f0x6c_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v7, ((void *)(v2->f0x70_64)), (uint64_t)v8 << 2);
        }
        v9 = v2->f0x70_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x70_64 = (uint64_t)v7;
        v2->f0x68_32 = a2;
    }
    v2->f0x60_32 = a2;
    v2->f0x78_8 = 0;
    v2->f0x64_32 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_58 = v1 != 0;
    *(uint8_t *)&local_58[10] = a4 == 2 ? a4 : (v1 != 1 ? (uint32_t)(a4 == 1) : 2);
    v10 = *(ptr_u *)&g_1478f5e78;
    *(uint16_u *)&local_58[8] = a2 + 63;
    *(ptr_u *)&local_58[16] = ((ptr_u)("fiDeviceDirectStorage"));
    *(uint64_u *)&local_58[24] = 1;
    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v10, 10))(v10, local_58, &g_1462fc7f8, ((char *)((void *)v2)) + 24)   > -1), 0)) {
        return v2;
    }
    __trap("bp");
}

void sub_1428c9610(uint64_t a1, struct s_1428c9610_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (void *)a2->f0x30_64;
    VCALL(v1, 2)(v1);
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = (void *)a2->f0x18_64;
    VCALL(v3, 8)(v3);
    a2->f0x6c_32 = 0;
    v4 = a2->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    v5 = a2->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 128); return;
}

int8_t sub_1428c9680(uint64_t a1, struct s_1428c9680_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;

    v1 = a8;
    v2 = a7;
    v3 = a5;
    v4 = a6;
    v5 = v3 + v4;
    if (sub_144ffd8c0(v5) != 0) {
        v6 = sub_144ffd920(v5, 1);
        ((void (*)(FD_ANYARGS))sub_144f21b40)((uint32_t)v6, 1);
        v7 = (void *)a2->f0x28_64;
        if (v7 != NULL) {
            a2->f0x28_64 = (uint64_t)v7 + 4;
            *(uint32_u *)v7 = v6;
        }
    }
    sub_1428c9960(((struct s_14001a900_38 *)(a2)), a3, a4, v3, v4, v2, v1, a2->f0xc_32);
    a2->f0x64_32 = a2->f0x64_32 + 1;
    return 1;
}

int8_t sub_1428c9730(uint64_t a1, struct s_1428c9730_1 *a2, struct s_144ffd520_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a7;
    v2 = a6 + a5;
    if (sub_144ffd8c0(v2) != 0) {
        v3 = sub_144ffd920(v2, 1);
        ((void (*)(FD_ANYARGS))sub_144f21b40)((uint32_t)v3, 1);
        v4 = (void *)a2->f0x28_64;
        if (v4 != NULL) {
            a2->f0x28_64 = (uint64_t)v4 + 4;
            *(uint32_u *)v4 = v3;
        }
    }
    v5 = sub_144ffd520(a3, ((struct s_144ffd520_1 *)(a2)), a4, v2, v1);
    a2->f0x64_32 = a2->f0x64_32 + (uint32_t)v5;
    return 1;
}

int8_t sub_1428c97c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1428c97c0_32 *v1;
    uint32_t v2, v3, v6, v9, v12, v15;
    uint64_t v4, v7, v8, v10, v14;
    void *v5;
    uint8_t v11;
    struct s_1428c97c0_33 *v13;
    bool v16;
    uint8_t local_88[48];

    v1 = (struct s_1428c97c0_32 *)a7;
    *(uint64_u *)&local_88[40] = a4;
    *(uint64_u *)&local_88[32] = a3;
    *(uint64_u *)&local_88[24] = a2;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    v5 = (void *)v1->f0x0_64;
    v6 = 0;
    v7 = *(uint64_u *)a6;
    v8 = 0;
    v9 = v2;
    do {
        v10 = v3;
        if (v4 >= a5) {
            v11 = a8;
            v12 = (v7 & 0xffffffffffffff00) | v11;
            sub_1428c9680(__noarg, ((struct s_1428c9680_1 *)(*(uint64_u *)&local_88[24])), ((void *)(*(uint64_u *)&local_88[32])), v8 + *(uint64_u *)&local_88[40], *(uint64_u *)(v7 + (v10 << 4)), (uint8_t)v6, *(uint64_u *)(((char *)(v5)) + (v4 << 3)), v11);
            v13 = (struct s_1428c97c0_33 *)a7;
            v5 = (void *)v13->f0x0_64;
            v14 = v12;
            v7 = *(uint64_u *)a6;
            v9 = v13->f0x8_32;
        } else {
            v14 = (a2 & 0xffffffffffffff00) | a8;
        }
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        sub_14550db40(*(uint64_u *)(((char *)(v5)) + (v4 << 3)), v14, ((struct s_14550db40_2 *)(local_88)));
        v15 = v6 + *(uint32_u *)&local_88[8];
        v16 = *(uint64_u *)(v7 + (v10 << 4) + 8) <= v15;
        v4 = v4 + 1;
        v3 = v3 + v16;
        a2 = __clobbered_rdx;
        v6 = v16 ? 0 : v15;
        v8 = v8 + *(uint32_u *)&local_88[12];
    } while (v4 < v9);
    return 1;
}

int8_t sub_1428c9910(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    sub_144f8ec40();
    sub_1400f7c20(((struct s_142083f10_35 *)(((char *)(a2)) + 56)), a3, a4, v1);
    return 1;
}

int32_t sub_1428c9950(void)
{
    return 2100;
}

void sub_1428c9960(struct s_1428c9960_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v8, v10;
    uint8_t v2, v7;
    uint64_t v3, v5, v6, v9;
    void *v4, *v11;
    uint8_t local_84[17];
    uint8_t local_70[72];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    *(v256_u *)&local_70[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    if (v1 == 0) {
        v4 = *(ptr_u *)a2;
        *(uint64_u *)&local_70[40] = a3;
        v5 = 0;
    } else {
        v4 = ((char *)(a2)) + a3;
        v5 = 0x400000;
    }
    v6 = a5;
    *(ptr_u *)&local_70[32] = v4;
    sub_14550db40(v3, v2, ((struct s_14550db40_2 *)(local_84)));
    v7 = *(uint8_t *)&local_84[16];
    v8 = *(uint32_u *)local_84;
    *(uint32_u *)&local_70[48] = v8;
    v9 = v7 == 3;
    if (v7 != 3) {
        v10 = v8;
    } else {
        v10 = *(uint32_u *)&local_84[8];
    }
    *(uint64_u *)local_70 = v5 | v9;
    *(uint64_u *)&local_70[8] = a4 + v6;
    *(uint32_u *)&local_70[24] = v10;
    *(uint32_u *)&local_70[52] = 0;
    v11 = (void *)a1->f0x18_64;
    VCALL(v11, 3)(v11, local_70, local_84);
    return;
}

void sub_1428c9a20(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v9, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v26, v29, v31, v33;
    bool v3, v30, v35, v39;
    uint64_t v4, v5, v7, v25, v27, v28;
    void *v6, *v10, *v15, *v18;
    uint128_t v12, v16;
    uint64_t v32, v34, v36, v37, v38;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1478f5e28;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1478f5e28, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a3 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478f5e28))); return;
            }
            v4 = 0;
            do {
                v5 = v4 << 3;
                v6 = ((char *)(a2)) + v5;
                if (*(uint64_u *)v6 == -1) goto continue_b38;
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, *(uint64_u *)(((char *)(a1)) + v5),   &v7);
                local_48 = v7;
                v8 = *(uint32_u *)&g_1478f5e40;
                if (v8 == 0) {
                    v9 = v8 << 4;
                } else {
                    v10 = *(ptr_u *)&g_1478f5e48;
                    v11 = v8 - 1;
                    v12 = (uint8_t)v7 & 0x7f;
                    v13 = (uint32_t)v7 >> 7;
                    for (;;) {
                        v14 = v13 & v11;
                        v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = ((char *)(v15)) + 16;
                            v19 = (uint16_t)v17;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint64_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_1428c9bc3;
                                v21 = v20 | (v14 << 4);
                                if (__builtin_expect(!!(v21 == -1), 1)) {
                                    v9 = v8 << 4;
                                    goto L_b34;
                                }
                                v22 = v8 << 4;
                                if (__builtin_expect(!!(v21 == v22), 0)) {
                                    v9 = v21;
                                    goto L_b34;
                                }
                                v9 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b34;
                                    v23 = v9 + 1;
                                    if (v22 == v23) {
                                        v9 = v22;
                                        goto L_b34;
                                    }
                                    v9 = v23;
                                }
                            continue_1428c9bc3:
                                v24 = (v19 - 1) & v19;
                                v19 = v24;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                    v9 = v8 << 4;
                }
            L_b34:
                v25 = *(uint64_u *)v6;
                if ((uint8_t)(v9 << 4) + (uint64_t)(v9 >> 4) * 272 != (uint64_t)(v8 & 0xfffffff) * 272) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e20 + 16))(&g_1478f5e20, v25);
                } else {
                    sub_1428c9db0(((struct s_1400155c0_1 *)(local_60)), &local_48);
                    if (*(uint8_t *)&local_60[16] == 1) {
                        v26 = *(uint32_u *)&local_60[12];
                        v27 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + *(uint64_u *)local_60);
                        *(uint64_u *)(v27 + 16) = v7;
                        *(uint64_u *)(v27 + 24) = v25;
                    }
                }
            continue_b38:
                v4 = v4 + 1;
            } while (v4 != a3);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1478f5e28))); return;
        }
        v28 = v1;
        v29 = atomic_cas32((uint64_t)&g_1478f5e28, v1, v1 + 0x10000);
        v30 = v1 == v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_1478f5e38 >> 7) & 0xffffff;
        v32 = *(uint64_u *)&g_1478f5e38;
        v33 = v31;
        while (v33 != 0) {
            if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                pause();
                v32 = *(uint64_u *)&g_1478f5e38;
            } else {
                v34 = atomic_cas64((uint64_t)&g_1478f5e38, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                v35 = v32 == v34;
                v36 = v35 ? v32 : v34;
                if (v32 == v36) {
                    v1 = v28;
                    goto continue_b1;
                }
                v32 = v36;
            }
            v33 = v33 - 1;
        }
        v37 = *(uint64_u *)&g_1478f5e38;
        do {
            *(uint64_u *)local_60 = v37;
            for (; v37 <= 4294967295; v37 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_1478f5e38, 1, local_60) != 0) {
                    v1 = v28;
                    goto continue_b1;
                }
            }
            v38 = atomic_cas64((uint64_t)&g_1478f5e38, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (*(uint64_u *)local_60 != (uint64_t)v37);
        v1 = v28;
    }
}

int8_t sub_1428c9cd0(struct s_1428c9cd0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v7, *v8;
    struct s_140f435f0_16 *v9;
    struct s_1428c9cd0_32 *v10;
    uint32_t v11;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[520];

    v1 = a1->f0x28_64;
    local_258 = a1->f0x30_64;
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint64_u *)GetFileAttributesW;
    v4 = (a1->f0x38_64 << 3) + a1->f0x40_64;
    v5 = 0;
    while (v1 != v5) {
        v6 = v5 << 3;
        v7 = ((char *)(v2)) + v6;
        sub_1411348f0(local_248, ((void *)(*(uint64_u *)v7)));
        if (*(uint64_u *)v7 != 0) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(local_248)   != -1) {
                v8 = *(ptr_u *)&g_1478f5e78;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, local_248, &g_1462fdac8, &local_250)   >= 0) {
                    v9 = (struct s_140f435f0_16 *)sub_140f435f0(local_250, local_248);
                    goto continue_b7;
                }
            }
        }
        v9 = NULL;
    continue_b7:
        *(ptr_u *)(v4 + v6) = v9;
        v5 = v5 + 1;
    }
    v10 = (struct s_1428c9cd0_32 *)local_258;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 0x80000001) {
        SetEvent(((void *)(v10->f0x8_64)));
    }
    return 1;
}

void sub_1428c9db0(struct s_1428c9db0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint64_t v5, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;
    uint8_t v7;
    uint128_t v10, v50;

    for (;;) {
        v1 = *(uint32_u *)&g_1478f5e40;
        v2 = *(ptr_u *)&g_1478f5e48;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_1428c9e57;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1428c9e57:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = *(uint32_u *)&g_1478f5e44;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                *(uint32_u *)&g_1478f5e44 = *(uint32_u *)&g_1478f5e44 + 1;
                v24 = (v8 << 4) | v23;
                v26 = *(uint32_u *)&g_1478f5e40 << 4;
                v25 = *(ptr_u *)&g_1478f5e48;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_1478f5e48 = v37;
        *(uint32_u *)&g_1478f5e40 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = *(ptr_u *)&g_1478f5e48;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint64_u *)v45;
                    v47 = *(uint32_u *)&g_1478f5e40 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t sub_1428ca0c0(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140968480(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141fb1fa0() == 0), 1)) {
        __trap("bp");
    }
    v2 = VCALL(v1, 9)(v1, a1);
    if (v2 != -1) {
        return ((uint64_t)(sub_141fb1eb0(v2, v1)));
    }
    return 0;
}

void sub_1428ca110(struct s_1428ca110_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140048b50_0 *v2;
    int32_t v3;
    uint8_t local_128[256];

    if ((int32_t)a1->f0xc04_32 < 1) {
        return;
    }
    v1 = 0;
    for (;;) {
        sub_14128ba10(((struct s_1403667f0_0 *)(a1)), local_128, 256, a2, ((uint64_t)("dds")), v1);
        v2 = (struct s_140048b50_0 *)sub_141972d70(local_128, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (v2 != NULL) break;
        v3 = v1 + 1;
        if (v3 >= (int32_t)a1->f0xc04_32) {
            return;
        }
        v1 = v3;
    }
    sub_140048b50(v2);
    return;
}

void sub_1428ca190(void *a1, void *a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4, *v6, *v7;

    v1 = strlen(a1);
    v2 = strlen(a2);
    if (v1 + v2 + 1 <= 256) {
        v3 = (void *)strrchr(a1, 47);
        v4 = (void *)(v3 == NULL ? (uint64_t)a1 : (uint64_t)v3 + 1);
        v5 = (int32_t)v2;
        v6 = ((char *)(v4)) + v5;
        v7 = ((char *)(v6)) + 1;
        memmove(v7, v4, strlen(v4) + 1);
        memcpy(v4, a2, v5);
        *(uint8_t *)v6 = 47;
    }
    return;
}

uint64_t sub_1428ca220(uint64_t a1)
{
    return ((uint64_t)(sub_141fb1eb0(a1, &g_1478f6888)));
}

void *sub_1428ca230(void *a1, int32_t a2)
{
    return ((char *)(a1)) + a2;
}

void sub_1428ca240(void)
{
    *(uint32_u *)&g_1478d5488 = *(uint32_u *)&g_1478d5488 - 1;
    return;
}

void sub_1428ca250(void *a1)
{
    uint8_t local_1[1];

    VCALL(a1, 2)(a1, local_1, 1);
    return;
}

int8_t class_14668a310::vf35(void *a2, uint32_t a3)
{
    void *v1, *v7;
    uint32_t v2, v3, v4;
    struct s_1428ca270_32 *v5;
    int32_t v6;

    this->f0x24_32 = 0;
    v1 = *(uint8_t *)a2 == 0 ? (void *)"\"\"" : a2;
    v2 = (uint32_t)strlen(v1);
    v3 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), v1, v2);
    if (a3 == 0) {
        return v3 == v2 + a3;
    }
    v4 = a3;
    do {
        v5 = (struct s_1428ca270_32 *)this->f0x18_64;
        if (v5->f0x24_32 == 0) {
            v6 = v5->f0x20_32;
            if (v6 < (int32_t)v5->f0x28_32) {
                v7 = (void *)v5->f0x10_64;
                v5->f0x20_32 = v6 + 1;
                *(uint8_t *)(((char *)(v7)) + v6) = 9;
                goto continue_b6;
            }
        }
        sub_140006590(v5, 9);
    continue_b6:
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3 + a3 == v2 + a3;
}

int8_t class_14668a310::sub_1428ca300(uint32_t a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_58[64];

    this->f0x24_32 = 0;
    v1 = (uint32_t)sub_142897130(local_58, ((void *)("%d ")), a2);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_58, v1) == v1;
    return v2;
}

int32_t class_14668a310::vf5(uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_28;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this, &local_28, 32)   == 0 || (v1 = local_28, ((v1 != 45) & ((uint8_t)(v1 - 48) > 9)) != 0)) {
        v2 = (uint32_t)a2 - 1;
    } else {
        v2 = atoi(&local_28);
    }
    return v2;
}

int8_t class_14668a310::vf34(uint32_t a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_74[12];
    uint8_t local_68[72];

    this->f0x24_32 = 0;
    sub_1428ca400(local_74, ((void *)("%%%ud ")));
    v1 = (uint32_t)sub_142897130(local_68, local_74, a2);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_68, v1) == v1;
    return v2;
}

void sub_1428ca400(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 12, a2, shadow_2);
    return;
}

uint64_t class_14668a310::vf7()
{
    uint64_t v1;
    uint8_t local_28;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this, &local_28, 32)   == 0 || (uint8_t)(local_28 - 48) > 9), 0)) {
        v1 = 0;
    } else {
        v1 = sub_14221f4b0(&local_28, 10);
    }
    return v1;
}

int8_t class_14668a310::vf32(uint64_t a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_58[64];

    this->f0x24_32 = 0;
    v1 = (uint32_t)sub_142897130(local_58, ((void *)("%I64u ")), a2);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_58, v1) == v1;
    return v2;
}

float class_14668a310::vf8(uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3;
    uint8_t local_28;

    v1 = this->vt->vf2(this, &local_28, 32);
    if ((uint32_t)v1 != 0) {
        v2 = local_28;
        if ((((uint8_t)(((v1 & 0xffffffffffffff00) | v2) - 45) > 1) & ((uint8_t)(v2 - 48) > 9)) == 0) {
            v3 = atof(&local_28);
            return (float)as_f64((uint64_t)v3);
        }
    }
    if (a2 != 0) {
        return 0.0f;
    }
    return -1.0f;
}

int8_t class_14668a310::vf31(float a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_74[12];
    uint8_t local_68[64];

    this->f0x24_32 = 0;
    sub_1428ca400(local_74, ((void *)("%%%u.8g ")));
    v1 = (uint32_t)sub_142897130(local_68, local_74, (double)a2);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_68, v1) == v1;
    return v2;
}

void class_14668a310::sub_1428ca5a0()
{
    uint64_t v1;
    uint32_t v2;

    if (this->f0x20_32 != 59) {
        return;
    }
    v1 = 59;
    for (;;) {
        v2 = (uint32_t)v1 + 1;
        if (v2 <= 14 && ((uint32_t)0x4801 >> (v2 & 0x1f)) & 1) break;
        v1 = this->sub_141af3b40();
        this->f0x20_32 = v1;
    }
    return;
}

void sub_1428ca5e0(struct s_1428ca5e0_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3, v4, v6, v9;
    void *v5, *v7, *v8;

    v1 = a3;
    v2 = a3 + 1;
    a1->f0x28_32 = v2;
    v3 = *(uint8_t *)a2;
    v4 = v3;
    if (v3 != 34) {
        if (strchr(a2, 32) == 0) {
            v5 = (void *)strchr(a2, 9);
            if (v5 == NULL) {
                v6 = 1;
                goto L_b5;
            }
        }
        a1->f0x28_32 = a3 + 3;
        *(uint8_t *)(((char *)((void *)a1)) + a3 + 46) = 34;
        v4 = *(uint8_t *)a2;
        v1 = v2;
        v6 = 0;
    L_b5:
        if (v4 == 0) goto L_b8;
    } else {
        v4 = 34;
        v6 = 1;
    }
    v7 = ((char *)((void *)a1)) + v1 + 44;
    v8 = ((char *)(a2)) + 1;
    do {
        *(uint8_t *)v7 = v4;
        v9 = *(uint8_t *)v8;
        v4 = v9;
        v7 = ((char *)(v7)) - 1;
        v8 = ((char *)(v8)) + 1;
    } while (v4 != 0);
L_b8:
    if (v6 == 0) {
        a1->f0x2d_8 = 34;
    }
    a1->f0x2c_8 = 32;
    return;
}

uint64_t sub_1428ca690(void *a1)
{
    uint8_t local_48;

    local_48 = 0;
    return VCALL(a1, 2)(a1, &local_48, 64);
}

void sub_1428ca6b0(void *a1, void *a2)
{
    uint8_t local_48;

    local_48 = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, &local_48, 64)   != 0) {
        _stricmp(a2, &local_48);
    }
    return;
}

int8_t class_14668a310::vf39()
{
    uint64_t v1;
    int32_t v2;

    if (this->f0x28_32 == 0) {
        v1 = this->sub_141af3b40();
        if ((uint32_t)v1 == -1) {
            return 1;
        }
        v2 = this->f0x28_32;
        this->f0x28_32 = v2 + 1;
        *(uint8_t *)(((char *)((void *)this)) + v2 + 44) = v1;
    }
    return 0;
}

int32_t sub_1428ca730(struct s_1428ca730_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    uint8_t v7;
    uint8_t local_228;

    local_228 = 0;
    v1 = a1->f0x20_32;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, &local_228, 512);
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = strcmp(a2, &local_228);
        v6 = (v5 & 0xffffffffffffff00) | 1;
        v7 = (uint32_t)v5 == 0;
        if (__builtin_expect(!!((v7 & a3) != 0), 0)) {
            return v6;
        }
        v3 = v2;
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v7;
    }
    sub_1428ca5e0(((struct s_140471910_32 *)(a1)), &local_228, v3);
    a1->f0x20_32 = v1;
    return v4;
}

int32_t sub_1428ca7b0(struct s_1428ca7b0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    uint8_t v7;
    uint8_t local_228;

    local_228 = 0;
    v1 = a1->f0x20_32;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, &local_228, 512);
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = _stricmp(a2, &local_228);
        v6 = (v5 & 0xffffffffffffff00) | 1;
        v7 = (uint32_t)v5 == 0;
        if (__builtin_expect(!!((v7 & a3) != 0), 0)) {
            return v6;
        }
        v3 = v2;
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v7;
    }
    sub_1428ca5e0(((struct s_140471910_32 *)(a1)), &local_228, v3);
    a1->f0x20_32 = v1;
    return v4;
}

int8_t sub_1428ca830(struct s_1428ca830_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint8_t local_88;

    v1 = 1;
    do {
        VCALL(a1, 2)(a1, &local_88, 100);
        v2 = local_88;
        if (v2 == 125) {
            v1 = v1 - 1;
        } else if (v2 != 123) {
            if (a1->f0x20_32 == -1) {
                __trap("bp");
            }
        } else {
            v1 = v1 + 1;
        }
    } while (v1 > 0);
    return v2;
}

int32_t class_14668a310::vf6()
{
    uint64_t v1;
    uint8_t local_28;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this, &local_28, 32)   == 0 || (uint8_t)(local_28 - 48) > 9) {
        v1 = 0;
    } else {
        v1 = sub_14221f4a0(&local_28);
    }
    return v1;
}

uint64_t class_14668a310::vf11(struct s_140005030_32 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = a3;
    a2->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this, v1);
    v2 = this->vt->vf8(this, v1,   &v3);
    a2->f0x4_32 = v3;
    return v2;
}

uint64_t class_14668a310::vf10(struct s_140005a50_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = a3;
    a2->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this, v1);
    a2->f0x4_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this, v1);
    v2 = this->vt->vf8(this, v1,   &v3);
    a2->f0x8_32 = v3;
    return v2;
}

uint64_t class_14668a310::vf9(struct s_14007c4d0_32 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = a3;
    a2->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this, v1);
    a2->f0x4_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this, v1);
    a2->f0x8_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf8)(this, v1);
    v2 = this->vt->vf8(this, v1,   &v3);
    a2->f0xc_32 = v3;
    return v2;
}

uint64_t class_14668a310::vf12()
{
    return sub_1428ca690(this);
}

uint64_t class_14668a310::vf13()
{
    sub_1428ca690(this);
    return this->vt->vf5(this, 1);
}

uint64_t class_14668a310::vf14()
{
    sub_1428ca690(this);
    return this->vt->vf8(this, 1);
}

uint64_t class_14668a310::vf17(uint64_t a2, uint64_t a3)
{
    sub_1428ca690(this);
    return this->vt->vf11(this, a3, 1);
}

uint64_t class_14668a310::vf16(uint64_t a2, uint64_t a3)
{
    sub_1428ca690(this);
    return this->vt->vf10(this, a3, 1);
}

uint64_t class_14668a310::vf15(uint64_t a2, uint64_t a3)
{
    sub_1428ca690(this);
    return this->vt->vf9(this, a3, 1);
}

uint64_t class_14668a310::vf18(void *a2)
{
    sub_1428ca6b0(this, a2);
    return this->vt->vf5(this, 1);
}

uint64_t class_14668a310::vf19(void *a2)
{
    sub_1428ca6b0(this, a2);
    return this->vt->vf8(this, 1);
}

uint64_t class_14668a310::vf22(void *a2, uint64_t a3)
{
    sub_1428ca6b0(this, a2);
    return this->vt->vf11(this, a3, 1);
}

uint64_t class_14668a310::vf21(void *a2, uint64_t a3)
{
    sub_1428ca6b0(this, a2);
    return this->vt->vf10(this, a3, 1);
}

uint64_t class_14668a310::vf20(void *a2, uint64_t a3)
{
    sub_1428ca6b0(this, a2);
    return this->vt->vf9(this, a3, 1);
}

int32_t class_14668a310::vf23()
{
    struct s_1428cabb0_32 *v1, *v4, *v7;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;
    uint64_t v10;

    this->sub_1428cac60(this->f0x238_32);
    v1 = (struct s_1428cabb0_32 *)this->f0x18_64;
    if (v1->f0x24_32 != 0) {
        sub_140006590(v1, 123);
    } else {
        v2 = v1->f0x20_32;
        if (v2 >= (int32_t)v1->f0x28_32) {
            sub_140006590(v1, 123);
        } else {
            v3 = (void *)v1->f0x10_64;
            v1->f0x20_32 = v2 + 1;
            *(uint8_t *)(((char *)(v3)) + v2) = 123;
        }
    }
    v4 = (struct s_1428cabb0_32 *)this->f0x18_64;
    if (v4->f0x24_32 != 0) {
        sub_140006590(v4, 13);
    } else {
        v5 = v4->f0x20_32;
        if (v5 >= (int32_t)v4->f0x28_32) {
            sub_140006590(v4, 13);
        } else {
            v6 = (void *)v4->f0x10_64;
            v4->f0x20_32 = v5 + 1;
            *(uint8_t *)(((char *)(v6)) + v5) = 13;
        }
    }
    v7 = (struct s_1428cabb0_32 *)this->f0x18_64;
    if (v7->f0x24_32 == 0) {
        v8 = v7->f0x20_32;
        if (v8 < (int32_t)v7->f0x28_32) {
            v9 = (void *)v7->f0x10_64;
            v7->f0x20_32 = v8 + 1;
            *(uint8_t *)(((char *)(v9)) + v8) = 10;
            v10 = v8;
            this->f0x238_32 = this->f0x238_32 + 1;
            return v10;
        }
    }
    v10 = sub_140006590(v7, 10);
    this->f0x238_32 = this->f0x238_32 + 1;
    return v10;
}

void class_14668a310::sub_1428cac60(uint32_t a2)
{
    uint32_t v1;
    struct s_1428cac60_32 *v2;
    int32_t v3;
    void *v4;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = (struct s_1428cac60_32 *)this->f0x18_64;
        if (v2->f0x24_32 == 0) {
            v3 = v2->f0x20_32;
            if (v3 < (int32_t)v2->f0x28_32) {
                v4 = (void *)v2->f0x10_64;
                v2->f0x20_32 = v3 + 1;
                *(uint8_t *)(((char *)(v4)) + v3) = 9;
                goto continue_b6;
            }
        }
        sub_140006590(v2, 9);
    continue_b6:
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

int32_t class_14668a310::vf24()
{
    uint32_t v1;
    struct s_1428cacb0_32 *v2, *v5, *v8;
    int32_t v3, v6, v9;
    void *v4, *v7, *v10;

    v1 = this->f0x238_32 - 1;
    this->f0x238_32 = v1;
    this->sub_1428cac60(v1);
    v2 = (struct s_1428cacb0_32 *)this->f0x18_64;
    if (v2->f0x24_32 != 0) {
        sub_140006590(v2, 125);
    } else {
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x28_32) {
            sub_140006590(v2, 125);
        } else {
            v4 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            *(uint8_t *)(((char *)(v4)) + v3) = 125;
        }
    }
    v5 = (struct s_1428cacb0_32 *)this->f0x18_64;
    if (v5->f0x24_32 != 0) {
        sub_140006590(v5, 13);
    } else {
        v6 = v5->f0x20_32;
        if (v6 >= (int32_t)v5->f0x28_32) {
            sub_140006590(v5, 13);
        } else {
            v7 = (void *)v5->f0x10_64;
            v5->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 13;
        }
    }
    v8 = (struct s_1428cacb0_32 *)this->f0x18_64;
    if (v8->f0x24_32 == 0) {
        v9 = v8->f0x20_32;
        if (v9 < (int32_t)v8->f0x28_32) {
            v10 = (void *)v8->f0x10_64;
            v8->f0x20_32 = v9 + 1;
            *(uint8_t *)(((char *)(v10)) + v9) = 10;
            return v9;
        }
    }
    return sub_140006590(v8, 10);
}

void class_14668a310::vf25()
{
    if (this->f0x24_32 != 1) {
        this->sub_1428cac60(this->f0x238_32);
    }
    this->f0x24_32 = 1;
    return;
}

void class_14668a310::vf26()
{
    struct s_1428cad90_32 *v1, *v4;
    int32_t v2, v5;
    void *v3, *v6;

    if (this->f0x24_32 == 2) {
        this->f0x24_32 = 2;
        return;
    }
    v1 = (struct s_1428cad90_32 *)this->f0x18_64;
    if (v1->f0x24_32 != 0) {
        sub_140006590(v1, 13);
    } else {
        v2 = v1->f0x20_32;
        if (v2 >= (int32_t)v1->f0x28_32) {
            sub_140006590(v1, 13);
        } else {
            v3 = (void *)v1->f0x10_64;
            v1->f0x20_32 = v2 + 1;
            *(uint8_t *)(((char *)(v3)) + v2) = 13;
        }
    }
    v4 = (struct s_1428cad90_32 *)this->f0x18_64;
    if (v4->f0x24_32 == 0) {
        v5 = v4->f0x20_32;
        if (v5 < (int32_t)v4->f0x28_32) {
            v6 = (void *)v4->f0x10_64;
            v4->f0x20_32 = v5 + 1;
            *(uint8_t *)(((char *)(v6)) + v5) = 10;
            this->f0x24_32 = 2;
            return;
        }
    }
    sub_140006590(v4, 10);
    this->f0x24_32 = 2;
    return;
}

int8_t class_14668a310::vf33(uint32_t a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_58[64];

    this->f0x24_32 = 0;
    v1 = (uint32_t)sub_142897130(local_58, ((void *)("%u ")), a2);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_58, v1) == v1;
    return v2;
}

int8_t class_14668a310::vf30(struct s_140008a30_3 *a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_98[128];

    this->f0x24_32 = 0;
    v1 = (uint32_t)sub_145cd3d80(local_98, ((void *)("%.8g\t%.8g ")), (double)a2->f0x0_f32, (double)a2->f0x4_f32);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_98, v1) == v1;
    return v2;
}

int8_t class_14668a310::vf29(struct s_14001b8c0_0 *a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_98[128];

    this->f0x24_32 = 0;
    v1 = (uint32_t)sub_145cd3d80(local_98, ((void *)("%.8g\t%.8g\t%.8g ")), (double)a2->f0x0_f32, (double)a2->f0x4_f32, (double)a2->f0x8_f32);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_98, v1) == v1;
    return v2;
}

int8_t class_14668a310::vf28(struct s_140303700_1 *a2)
{
    uint32_t v1;
    bool v2;
    uint8_t local_98[128];

    this->f0x24_32 = 0;
    v1 = (uint32_t)sub_145cd3d80(local_98, ((void *)("%.8g\t%.8g\t%.8g\t%.8g ")), (double)a2->f0x0_f32, (double)a2->f0x4_f32, (double)a2->f0x8_f32, (double)a2->f0xc_f32);
    v2 = (uint32_t)sub_144da7db0(((struct s_140006410_0 *)(this->f0x18_64)), local_98, v1) == v1;
    return v2;
}

uint64_t class_14668a310::vf36()
{
    uint64_t rdx;

    return this->vt->vf35(this, rdx, 0);
}

void sub_1428cafc0(uint64_t a1, uint64_t a2)
{
    if (*(uint8_t *)&g_1478d5490 == 0) {
        sub_1428cb050();
        if (__builtin_expect(!!(*(uint8_t *)&g_1478d5690 != 0), 0)) {
            sub_144e4cc20(&g_1478d5490, ((void *)("%s%s")), &g_1478d5690, a1);
            sub_144e4cc20(&g_1478d5590, ((void *)("%s%s")), &g_1478d5690, a2);
            sub_145a172f0(&g_1478d5490);
            sub_145a172f0(&g_1478d5590); return;
        }
    }
    return;
}

void sub_1428cb050(void)
{
    if (*(uint8_t *)&g_1478d5790 == 0) {
        *(uint8_t *)&g_1478d5790 = 1;
        ((int32_t (*)(FD_ANYARGS))sub_1455e09a0)(256, &g_1478d5690, 0); return;
    }
    return;
}

uint64_t sub_1428cb080(void)
{
    return *(uint8_t *)&g_1478d5490 != 0 ? (uint64_t)&g_1478d5490 : (uint64_t)&g_146cb4ba0;
}

void sub_1428cb0a0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1478d5590 != 0), 0)) {
        sub_145a4ca80(&g_1478d5590); return;
    }
    return;
}

int32_t sub_1428cb0d0(void)
{
    return *(uint32_u *)&g_147a0b204;
}

void sub_1428cb0e0(void)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_1478d57d8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = atomic_cas32((uint64_t)&g_1478d57d8, 0, 0xffffffff);
        if (-v3 == 0) {
            (void)(atomic_xchg32((uint64_t)&g_1478d57d8, 1));
            return;
        }
        v2 = 0;
    }
    for (;;) {
        if (v2 == 1) {
            return;
        }
        sub_144fb0e90();
        v2 = *(uint32_u *)&g_1478d57d8;
    }
}

uint64_t class_146301d40::vf11(void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_144fc1290(1, a2);
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2064) = v1;
    v2 = ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->vf11(a2, a3, (uint32_t)a4);
    if ((int32_t)v2 >= 0) {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056;
        *(uint32_u *)v3 = (uint32_t)sub_144dd1920(a3, (int64_t)(int32_t)((int32_t)v2 < a4 ? (uint32_t)v2 : (uint32_t)a4), *(uint32_u *)v3);
        sub_141b1ce50();
        v2 = (uint32_t)v2;
    }
    return v2;
}

void sub_1428cb1e0(void)
{
    void *v1;

    sub_1428c8860(((struct s_14000c2f0_34 *)(&g_1478f5e20)));
    v1 = *(ptr_u *)&g_1478f5e78;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1); return;
}
