#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccb200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/network/network_140863c80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/animation/animation_1420563a0.h"
#include "americas/src/sub_story/game/network/network_14208d450.h"
#include "americas/src/sub_story/game/network/network_14208d5c0.h"
#include "americas/src/sub_story/game/audio/audio_1420ccf30.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/task/ai_143c61d20.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/task/ai_145042100.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"
#include "americas/src/sub_story/game/network/network_1455c5db0.h"

void class_14653f2c0::vf6()
{
    uint32_t v1, v2, v3, v5, v6, v9;
    struct s_143ccb200_32 *v4;
    void *v7, *v10;
    uint64_t v8;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = this->f0xa0_32;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x100_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = v1;
        sub_143ccb340(this, v3);
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        v3 = v1;
        sub_143ccb340(this, v3);
        return;
    }
    if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v3 = v1;
        sub_143ccb340(this, v3);
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = v1;
        sub_143ccb340(this, v3);
        return;
    }
    v8 = v5 * v4->f0x8_32;
    v9 = this->f0x118_32;
    if ((uint8_t)sub_14080e010(v9, 1) == 0) {
        v3 = v1;
    } else {
        v10 = ((char *)(v7)) + v8;
        if (sub_1400f85a0(*(uint32_u *)(((char *)(v10)) + 156)) != 0) {
            v3 = v1;
            sub_143ccb340(this, v3);
            return;
        }
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_143ccb300;
        *(uint32_u *)local_58 = v9;
        *(ptr_u *)&local_58[8] = v10;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(9, ((struct s_140007b80_0 *)(local_48)));
        v3 = this->f0xa0_32;
    }
    sub_143ccb340(this, v3);
    return;
}

uint64_t sub_143ccb300(struct s_143ccb300_0 *a1)
{
    uint64_t v1;

    v1 = sub_14439df40(a1->f0x0_32);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v1 = ((uint64_t)(sub_14111b630(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 11, 0)));
    }
    return v1;
}

void sub_143ccb340(struct s_143ccb340_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    struct s_143ccb340_32 *v3;

    v1 = a1->f0xa0_32;
    if (((v1 != 0) & (v1 != a2)) != 0) {
        return;
    }
    if (v1 != a2) {
        a1->f0xa0_32 = a2;
    }
    if (a2 == 0) {
        return;
    }
    if (__builtin_expect(!!(sub_14517d750(a1->f0x80_32) != 0), 0)) {
        return;
    }
    v2 = (void *)sub_14031a8f0(a2);
    if (v2 == NULL) {
        sub_1406efd30(a1); return;
    }
    if ((uint8_t)sub_140189ad0(v2, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1492defc8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x80_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    return;
}

void sub_143ccb3f0(struct s_143ccb3f0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143ccb3f0_32 *v2;
    void *v6;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492defc8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_143b71010(((struct s_140cddaf0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), ((struct s_140001440_32 *)(a1->f0x0_64))); return;
            }
        }
    }
    return;
}

int8_t sub_143ccb450(uint32_t a1)
{
    return (a1 & 0x184) != 0;
}

void sub_143ccb460(void *a1)
{
    sub_1420ccf30(((void *)(*(uint64_u *)a1))); return;
}

void sub_143ccb470(struct s_143ccb470_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_143ccb470_32 *v2;
    struct s_140f94830_1 *v6;
    struct s_143ccb470_33 *v8;
    void *v11;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_140f94830_1 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0) {
        if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (((v6 == NULL) | (v11 == NULL)) == 0) {
                sub_140f94830(((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), v6); return;
            }
        }
    }
    return;
}

void sub_143ccb520(struct s_143ccb520_0 *a1, uint32_t a2)
{
    uint64_t v1, v12, v23, v27;
    struct s_143ccb520_32 *v2, *v5, *v6;
    uint32_t v3, v7, v11, v13, v22, v24, v26, v28;
    struct s_143ccb520_33 *v4;
    uint128_t v8;
    struct s_143ccb520_34 *v9;
    struct s_143ccb520_35 *v10;
    struct s_143ccb520_36 *v14;
    struct s_143ccb520_37 *v15;
    struct s_145130ee0_0 *v16;
    struct s_143ccb520_38 *v17;
    struct s_143ccb520_39 *v18;
    struct s_143ccb520_40 *v19;
    int32_t v20;
    void *v21;
    struct s_143ccb520_41 *v25;
    struct s_143ccb520_43 *v29;
    uint8_t local_48[16];

    v1 = a1->f0x8_64;
    v2 = (struct s_143ccb520_32 *)(v1 & 0xfffffffffffffff0);
    v3 = v2->f0x9c_32;
    v4 = (struct s_143ccb520_33 *)sub_144e59150(v3);
    if (a1->f0xa0_32 == 0) {
        if ((uint8_t)sub_144e52850(v3) != 0) {
            if (a1->f0xb8_32 == 12) {
                return;
            }
            a1->f0xb8_32 = 12;
            return;
        }
        if (v4->f0x15a_8 == 0) {
            if ((v2->f0xe8_32 & 0x380000) != 0x180000) {
                if (__builtin_expect(!!(sub_144e23c00(v3) != 0), 1)) {
                    if (a1->f0xb8_32 == 9) {
                        return;
                    }
                    a1->f0xb8_32 = 9;
                    return;
                }
                if (v4->f0x164_32 != 0) {
                    if (a1->f0xb8_32 == 11) {
                        return;
                    }
                    a1->f0xb8_32 = 11;
                    return;
                }
                if ((uint8_t)sub_14208d5c0(v1) == 0) {
                    if ((uint8_t)sub_140863c80(v1, (uint8_t)a1->f0x10_32) == 0) {
                        v5 = (struct s_143ccb520_32 *)sub_145042100(v2);
                        v6 = v5 == NULL ? v2 : v5;
                        sub_143b70d20(local_48, ((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32);
                        v7 = *(uint32_u *)local_48;
                        if (v7 != 0) {
                            sub_14013c6e0(v7);
                            sub_143ccb340(a1, v7);
                        }
                        if (a1->f0xa0_32 != 0) goto L_b1;
                        if (a1->f0xb8_32 == 7) {
                            return;
                        }
                        a1->f0xb8_32 = 7;
                        return;
                    }
                }
                if (a1->f0xb8_32 == 8) {
                    return;
                }
                a1->f0xb8_32 = 8;
                return;
            }
        }
        if (a1->f0xb8_32 == 10) {
            return;
        }
        a1->f0xb8_32 = 10;
        return;
    }
L_b1:
    if ((uint8_t)a2 == 0) {
        if ((uint32_t)sub_145418d20(v4->f0x154_32) < 5000) {
            return;
        }
    }
    sub_1450420c0(local_48, v2);
    v8 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)local_48)), 5);
    sub_1455c5db0(((struct s_1455c5db0_0 *)(a1)), (uint32_t)v8, (uint32_t)(v8 >> 32));
    v9 = (struct s_143ccb520_34 *)sub_145042100(v2);
    if ((((void *)v9 == v2) | (v9 == NULL)) == 0) {
        v10 = (struct s_143ccb520_35 *)sub_144e591d0(v9->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0xb8_32;
            if (a1->f0xb8_32 != v11) {
                v12 = v11;
                a1->f0xb8_32 = v12;
                return;
            }
            return;
        }
    }
    v13 = v2->f0x9c_32;
    v14 = (struct s_143ccb520_36 *)sub_144dd7540(v13);
    if (v14 != NULL) {
        v15 = (struct s_143ccb520_37 *)v14->f0x898_64;
        if (((v15 == NULL) | ((v14->f0x10_8 & 0x20) == 0)) == 0) {
            if (__builtin_expect(!!(a1->f0xb8_32 != 1), 0)) {
                a1->f0xb8_32 = 1;
            }
            sub_14208d450(((struct s_14208d450_0 *)(a1)), ((struct s_140001440_32 *)(v15))); return;
        }
    }
    if (__builtin_expect(!!(a1->f0x128_8 == 0), 1)) {
        v16 = (struct s_145130ee0_0 *)sub_144e23bb0(v13);
        if (v16 != NULL) {
            v17 = (struct s_143ccb520_38 *)sub_145130ee0(v16);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v18 = (struct s_143ccb520_39 *)sub_144da10f0(v2->f0x9c_32);
                if (v18 == NULL) goto L_b36;
                v19 = (struct s_143ccb520_40 *)v18->f0x650_64;
                v20 = v19->f0x10_32;
                if (v20 < 0) goto L_b36;
                v21 = *(ptr_u *)(((char *)((void *)v19)) + ((int64_t)v20 << 3) + 32);
                if (v21 == NULL) goto L_b36;
                v17 = (struct s_143ccb520_38 *)VCALL(v21, 67)(v21, 0);
                if (v17 == NULL) goto L_b36;
            }
            v22 = v17->f0x70_32;
            if (__builtin_expect(!!((uint8_t)sub_1453ff470(v22) != 0), 1)) {
                v15 = (struct s_143ccb520_37 *)sub_144f92180(((uint64_t)v22 & 0xffffffffffffff00) | v17->f0x1c_8, v17->f0x20_64);
                if (v15 != NULL && v15->f0x30_8 == 2) {
                    if (a1->f0xb8_32 != 1) {
                        a1->f0xb8_32 = 1;
                    }
                    sub_14208d450(((struct s_14208d450_0 *)(a1)), ((struct s_140001440_32 *)(v15))); return;
                }
                v23 = sub_144e72530(v2->f0x9c_32);
                v24 = a1->f0xb8_32;
                if (__builtin_expect(!!((uint8_t)v23 == 0), 0)) {
                    if (v24 == 0) {
                        return;
                    }
                    a1->f0xb8_32 = 0;
                    return;
                }
                if (v24 == 6) {
                    return;
                }
                a1->f0xb8_32 = 6;
                return;
            }
        }
    L_b36:
        v25 = (struct s_143ccb520_41 *)a1->f0x130_64;
        if (v25 != NULL) {
            v26 = *(uint32_u *)(v25->f0x60_64 + 112);
            if ((uint8_t)sub_144eba540(v26) != 0) {
                if (VCALL(v25, 21)(v25)   != 0) {
                    if (a1->f0xb8_32 == v26) {
                        return;
                    }
                    a1->f0xb8_32 = v26;
                    return;
                }
            }
        }
    }
    v27 = ((uint64_t)(sub_144fab120(v2->f0x9c_32)));
    v28 = a1->f0xb8_32;
    if (v27 == 0) {
        if (v28 == 2) {
            return;
        }
        a1->f0xb8_32 = 2;
        return;
    }
    if ((uint8_t)sub_140ad8080(v28) != 0) {
        return;
    }
    v29 = (struct s_143ccb520_43 *)sub_143ccb920(a1->f0x8_64);
    v12 = sub_1420563a0(v29->f0x1a8_32, v29->f0x264_32);
    if (v28 == (uint32_t)v12) {
        return;
    }
    a1->f0xb8_32 = v12;
    return;
}

void *sub_143ccb920(uint64_t a1)
{
    return *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
}
