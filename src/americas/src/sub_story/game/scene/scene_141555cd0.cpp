#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/audio/audio_140b62710.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_141556280.h"
#include "americas/src/sub_story/game/audio/audio_143b60670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576abf0.h"

int32_t sub_141555cd0(struct s_141555cd0_0 *a1, struct s_141555cd0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1406dfaa0_1 *v5;
    uint8_t local_59;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[32];

    local_59 = 0;
    if ((uint8_t)sub_141555dd0(((struct class_14652b910 *)(a1)), a2, &local_59) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | local_59;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_48);
        if ((uint8_t)sub_1406deca0(a1, local_48) == 0) {
            return 0;
        }
        v2 = *(ptr_u *)a1->f0x18_64;
        v3 = VCALL(v2, 13)(v2);
        v4 = a1->f0x18_64;
        *(ptr_u *)local_38 = a2;
        *(uint64_u *)&local_38[8] = v4 + 48;
        *(uint64_u *)&local_38[16] = v3;
        *(uint64_u *)&local_38[24] = 0x3f00000000;
        if ((uint8_t)sub_141555ec0(((struct s_141555ec0_0 *)(local_38))) != 0) {
            if ((uint8_t)sub_140b71be0(a2->f0x9c_32, 0) == 0) {
                return 0;
            }
            v5 = (struct s_1406dfaa0_1 *)sub_1415561c0(a1, a2, *(uint32_u *)&local_38[24], 1);
            if (v5 != NULL) {
                sub_1406dfaa0(((struct class_14652bb90 *)(a1)), v5);
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

uint64_t class_14652bfb0::vf13()
{
    struct s_141555db0_32 *v1;

    v1 = (struct s_141555db0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x18_64;
}

int8_t sub_141555dd0(struct s_141555dd0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v11;
    void *v2, *v8, *v10, *v13;
    uint64_t v3, v5, v6, v9, v12;
    struct s_141555dd0_34 *v4;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            v4 = ((struct s_14002dec0_36 *)(*(ptr_u *)v2));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_1406dffe0(a1, v2);
                ((int32_t (*)(FD_ANYARGS))sub_140a6e800)(a1, v4,   &v5);
                *(uint8_t *)a3 = 1;
                return 1;
            }
            v2 = ((char *)(v2)) + 8;
            v6 = v3 - 8;
            if (v3 == 8) break;
            v3 = v6;
        }
    }
    v7 = a1->f0x3c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x40_64;
        v5 = (uint64_t)v7 << 3;
        v9 = 0;
        for (;;) {
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v8)) + v9) + 128) == (uint64_t)a2) {
                return 1;
            }
            v9 = v9 + 8;
            if (v5 == v9) break;
        }
    }
    v10 = (void *)a1->f0x30_64;
    v11 = a1->f0x2c_32;
    v12 = (uint64_t)v11 << 3;
    v13 = ((char *)(v10)) + v12;
    if (v11 == 0) {
        return v10 != v13;
    }
    do {
        if (*(uint64_u *)(*(uint64_u *)v10 + 128) == (uint64_t)a2) {
            return v10 != v13;
        }
        v10 = ((char *)(v10)) + 8;
        v12 = v12 - 8;
    } while (v12 != 0);
    v10 = v13;
    return v10 != v13;
}

uint64_t class_14652c020::vf13()
{
    struct s_141555ea0_32 *v1;

    v1 = (struct s_141555ea0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x20_64;
}

int8_t sub_141555ec0(struct s_141555ec0_0 *a1)
{
    struct s_141555ec0_33 *v1;
    uint32_t v2, v11, v13, v15;
    uint64_t v3, v7, v9;
    struct s_141555ec0_34 *v4;
    struct s_141555ec0_38 *v5;
    int32_t v6;
    struct s_141555ec0_39 *v8;
    struct s_141556280_2 *v10;
    struct s_141555ec0_36 *v12;
    struct s_141555ec0_37 *v14;
    uint32_t local_25c;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (struct s_141555ec0_33 *)a1->f0x0_64;
    if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
        a1->f0x1c_32 = 38;
    } else {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_145044990(v2) != 0) {
            a1->f0x1c_32 = 62;
        } else if ((uint8_t)sub_141556190(v2) != 0) {
            a1->f0x1c_32 = 34;
        } else if (*(uint8_t *)sub_145038590(v2) == 1) {
            a1->f0x1c_32 = 61;
        } else {
            v3 = ((uint64_t)(sub_144f855e0(v2)));
            if (v3 != 0) {
                if ((*(uint8_t *)(v3 + 483) & 1) != 0) {
                    a1->f0x1c_32 = 52;
                    return 0;
                }
                if ((*(uint8_t *)(v3 + 17) & 1) != 0) {
                    a1->f0x1c_32 = 53;
                    return 0;
                }
                if (*(uint8_t *)(v3 + 480) == 27) {
                    a1->f0x1c_32 = 58;
                    return 0;
                }
            }
            if ((uint8_t)(v1->f0xfa_8 - 12) < 3) {
                a1->f0x1c_32 = 36;
            } else {
                if ((uint8_t)sub_144dc1de0(v2) == 0) {
                    v4 = (struct s_141555ec0_34 *)sub_144eb0080(v2);
                    if (v4 != NULL) {
                        v5 = (struct s_141555ec0_38 *)v4->f0x58_64;
                        if (v5 != NULL) {
                            v6 = v5->f0x14_32;
                            if (v6 >= 1) {
                                v7 = 0;
                                do {
                                    v8 = ((struct s_1400b28f0_35 *)(*(ptr_u *)(v5->f0x18_64 + (v7 << 3))));
                                    if (v8 != NULL && (v8->f0x5a_8 & 0x10) == 0) {
                                        if ((uint8_t)sub_14576abf0(a1, ((struct s_14576abf0_1 *)(v8))) == 0) {
                                            return 0;
                                        }
                                    }
                                    v7 = v7 + 1;
                                } while ((uint64_t)v6 != v7);
                            }
                        }
                    }
                    local_258 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_258, local_228);
                    *(v256_u *)local_248 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_228[16] = 0;
                    *(uint8_t *)&local_228[24] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v9 = *(uint64_u *)&g_14ab7764c;
                    *(uint32_u *)&local_228[56] = 109;
                    *(uint128_u *)&local_228[28] = 0;
                    *(uint64_u *)&local_228[44] = 0;
                    *(uint32_u *)&local_228[52] = 2;
                    *(uint32_u *)&local_228[60] = 2;
                    *(uint64_u *)&local_228[64] = v9;
                    v10 = (struct s_141556280_2 *)sub_140ba5010(((struct s_140004850_16 *)(local_248)));
                    sub_141556280(((uint64_t)(&local_25c)), v1, v10, a1->f0x8_64, a1->f0x10_64);
                    v11 = local_25c;
                    if ((uint8_t)sub_14080e010(v11, 1) != 0) {
                        a1->f0x18_32 = v11;
                    }
                    v12 = (struct s_141555ec0_36 *)sub_144dc3fe0(v1->f0x9c_32);
                    if (v12 != NULL) {
                        if (v12->f0xa0_8 != 0) {
                            v13 = 57;
                            a1->f0x1c_32 = v13;
                            return 0;
                        }
                        v14 = (struct s_141555ec0_37 *)v12->f0x40_64;
                        if (v14 != NULL && v12->f0x78_8 != 0) {
                            v12 = (struct s_141555ec0_36 *)sub_144dc3fe0(v14->f0x9c_32);
                            if (v12 != NULL) {
                                v15 = v12->f0x1c4_32;
                                v12 = (struct s_141555ec0_36 *)sub_14080e010(v15, 1);
                                if ((uint8_t)(uint64_t)v12 == 0) {
                                    v13 = 55;
                                    a1->f0x1c_32 = v13;
                                    return 0;
                                }
                                a1->f0x18_32 = v15;
                            }
                        }
                    }
                    if (v11 != 0) {
                        return 1;
                    }
                    v13 = 37;
                    a1->f0x1c_32 = v13;
                    return 0;
                }
                a1->f0x1c_32 = 35;
            }
        }
    }
    return 0;
}

int32_t sub_141556190(uint32_t a1)
{
    struct s_141556190_32 *v1;

    v1 = (struct s_141556190_32 *)sub_144fc0920(a1);
    if (v1 != NULL) {
        return sub_140d15470(v1->f0x14_32, ((void *)(v1->f0x18_64)));
    }
    return 0;
}

void *sub_1415561c0(void *a1, struct s_143b60900_2 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1415561c0_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275078));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_14652c520 *)((struct class_14652c520 *)v3))->ctor(((uint64_t)(a1)), a2, a3, a4);
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}
