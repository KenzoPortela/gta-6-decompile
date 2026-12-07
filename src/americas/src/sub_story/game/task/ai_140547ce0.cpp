#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_14042a510.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/task/ai_1412f1230.h"
#include "americas/src/sub_story/game/task/ai_141fafb80.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1452f9540.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140547ce0(struct s_140547ce0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x204_32;
    if (v1 != 21) {
        v2 = v1;
    } else {
        v2 = sub_140547d10(((struct s_14012eab0_0 *)(a1)));
        a1->f0x204_32 = v2;
    }
    return (int32_t)v2 > 13;
}

int32_t sub_140547d10(struct s_140547d10_0 *a1)
{
    uint32_t v1, v2, v4, v5, v10, v20, v21;
    struct s_140547d10_32 *v3;
    void *v6, *v17, *v19;
    uint64_t v7, v9, v23, v24;
    struct s_1453c85c0_0 *v8;
    struct s_140547d10_34 *v11;
    struct s_140547d10_35 *v12;
    struct s_140547d10_38 *v13;
    struct s_140547d10_39 *v14;
    struct s_140547d10_36 *v15;
    struct s_140547d10_41 *v16;
    struct s_140547d10_37 *v18;
    struct s_140547d10_40 *v22;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_1405480b0(a1) == 0), 0)) {
        v1 = a1->f0x208_32;
    } else {
        v2 = a1->f0x1b0_32;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return 0;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return 0;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = (uint64_t)v6 + v4 * v3->f0x8_32 + 156;
        v8 = (struct s_1453c85c0_0 *)sub_144e591d0(*(uint32_u *)v7);
        if (v8 == NULL) {
            v1 = 12;
        } else if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) != 0) {
            v1 = 7;
        } else if ((uint8_t)sub_1405481a0(v2) != 0) {
            v1 = 6;
        } else {
            if ((uint8_t)sub_1452f9540() == 0) {
                v9 = sub_140548220(a1->f0x1b0_32);
                v10 = *(uint32_u *)v7;
                v11 = (struct s_140547d10_34 *)sub_144edc640(v10);
                if ((uint32_t)sub_144edc6b0(v11->f0x1c_32, v11->f0x20_32) <= (uint32_t)v9) {
                    return 10;
                }
                v12 = (struct s_140547d10_35 *)sub_144dd7540(v10);
                if (v12 != NULL) {
                    if ((uint8_t)sub_14501bf10(v12) != 0) {
                        v13 = (struct s_140547d10_38 *)v12->f0x898_64;
                        if (v13 != NULL) {
                            v14 = (struct s_140547d10_39 *)sub_144edc640(v13->f0x9c_32);
                            if (v14 != NULL) {
                                if ((uint32_t)sub_144edc6b0(v14->f0x1c_32, v14->f0x20_32) <= (uint32_t)v9) {
                                    return 11;
                                }
                            }
                        }
                    }
                }
                v15 = ((struct s_140547d10_36 *)(*(ptr_u *)&g_149276cf8));
                if (v15 != NULL) {
                    v16 = (struct s_140547d10_41 *)v15->f0x28_64;
                    if (v16 != NULL) {
                        v17 = (void *)v16->f0x18_64;
                        if (v17 != NULL) {
                            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 208);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 22))(v17, &local_48)   != 0) {
                                return 4;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_1453092b0(a1) != 0) {
                v18 = ((struct class_1462f8a10 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
                if (sub_1407dddb0(v18) != 0 || v18->f0x8_32 - 3 < 3) {
                    return 8;
                }
            }
            if ((uint8_t)sub_140548080(v8) != 0) {
                if ((uint8_t)sub_140548840(a1) != 0) {
                    return 18;
                }
            }
            v19 = *(ptr_u *)(a1->f0x20_64 + 80);
            if (*(uint8_t *)(((char *)(v19)) + 416) != 0) {
                v1 = 15;
            } else {
                if (*(uint8_t *)(((char *)(v19)) + 200) == 1) {
                    if (*(uint8_t *)&g_149e40e38 != 0) {
                        return 19;
                    }
                }
                if ((uint8_t)sub_140578cd0(a1) != 0) {
                    v1 = 16;
                } else if ((uint8_t)sub_140548470(a1) != 0) {
                    v1 = 17;
                } else {
                    if (a1->f0xf0_32 == 7) {
                        return 3;
                    }
                    v20 = a1->f0xe4_32;
                    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 208);
                    if ((uint8_t)sub_14058c700(&local_58, v20) == 0) {
                        return 3;
                    }
                    v21 = *(uint32_u *)v7;
                    v22 = (struct s_140547d10_40 *)sub_144fdf3e0(v21);
                    if (v22 == NULL || (v22->f0x2c_8 & 0x10) == 0) {
                        v23 = ((uint64_t)(sub_144fdf400(v21)));
                        if (v23 == 0) {
                            return 20;
                        }
                        v24 = sub_1404042a0(v23 + 816);
                        if (v24 != *(uint64_u *)&g_14ab56e38) {
                            return 20;
                        }
                    }
                    v1 = 3;
                }
            }
        }
    }
    return v1;
}

int8_t sub_140548080(struct s_1453c85c0_0 *a1)
{
    return sub_1405480a0(((struct s_140001830_35 *)(sub_1453c85c0(a1))));
}

int8_t sub_1405480a0(struct s_1405480a0_0 *a1)
{
    return (uint8_t)a1->f0x10_64 & 1;
}

int8_t sub_1405480b0(struct s_1405480b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x208_32;
    if (v1 != 21) {
        v2 = v1;
    } else {
        v2 = ((struct class_1462f8a40 *)(a1->f0x20_64))->sub_1405482d0(a1->f0x1b0_32);
        a1->f0x208_32 = v2;
    }
    return (int32_t)v2 > 13;
}

int8_t sub_1405480f0(void)
{
    uint8_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!((uint8_t)sub_140548150(256) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)&g_14926e7d8;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14926e7d0;
            v4 = (uint64_t)v2 * 1072 - 1072;
            v5 = 0;
            v1 = v2;
            for (;;) {
                v6 = *(uint64_u *)(((char *)(v3)) + v5 + 1024);
                v1 = v6 == 0;
                if (__builtin_expect(!!(v6 != 0), 1)) {
                    return v1;
                }
                if (v4 == v5) {
                    return v1;
                }
                v5 = v5 + 1072;
            }
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_140548150(uint16_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;
    bool v6;

    if (*(uint8_t *)&g_14a9ec598 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14926e7d8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14926e7d0;
        v3 = (uint64_t)v1 * 1072 - 1072;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = (*(uint16_u *)(((char *)(v2)) + v4 + 1056) & a1) != 0;
            v5 = v6;
            if (__builtin_expect(!!(v6), 1)) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 1072;
        }
    }
    return 0;
}

int8_t sub_1405481a0(uint32_t a1)
{
    struct s_1405481a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1412f1230_0 *v5;
    uint64_t v6;
    uint8_t v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_1412f1230_0 *)sub_144ef6310(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = sub_1412f1230(v5);
            v7 = 1;
            if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_140548220(uint32_t a1)
{
    struct s_140548220_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_14042a510_0 *v6;
    struct s_14079e6b0_0 *v7;
    uint32_t local_14;
    uint8_t local_10[4];
    uint8_t local_c[4];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156);
    v6 = (struct s_14042a510_0 *)sub_144fab120(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_14042a510(v6, local_c, local_10, &local_14) != 0) {
            return local_14;
        }
    }
    v7 = (struct s_14079e6b0_0 *)sub_144e591d0(v5);
    if (v7 != NULL) {
        return sub_14079e6b0(v7, 0);
    }
    return 0;
}

int32_t class_1462f8a40::sub_1405482d0(uint32_t a2)
{
    struct s_1405482d0_32 *v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4, *v6;
    struct s_1405482d0_34 *v9;
    struct s_1440d3300_0 *v10;

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(this->f0x50_64 + 420) != 0), 0)) {
        v5 = 1;
    } else {
        v6 = ((char *)(v4)) + v2 * v1->f0x8_32;
        v7 = *(uint32_u *)(((char *)(v6)) + 232);
        if (__builtin_expect(!!((v7 & 0x380000) == 0x180000), 0)) {
            v5 = 2;
        } else {
            v8 = *(uint32_u *)(((char *)(v6)) + 156);
            if (__builtin_expect(!!(sub_144e591d0(v8) == 0), 0)) {
                v5 = 12;
            } else if ((v7 & 0x3c0000) != 0x40000 || (*(uint32_u *)(((char *)(v6)) + 180) & 0x3e) != 8) {
                v9 = (struct s_1405482d0_34 *)sub_144de6230(v8);
                if (v9 == NULL) {
                    return 14;
                }
                v10 = (struct s_1440d3300_0 *)sub_140548400(v9->f0x9c_32);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    if (sub_1440d3300(v10, v6) != 0) {
                        return 13;
                    }
                }
                if (v9->f0x30_8 == 2) {
                    if (__builtin_expect(!!(((uint64_t)(sub_1405486c0(v9))) == (uint64_t)v6), 1)) {
                        return 13;
                    }
                }
                v5 = 14;
            } else {
                v5 = 9;
            }
        }
    }
    return v5;
}

void *sub_140548400(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf40c + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_140548470(struct s_140548470_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140548470_32 *v2;
    void *v5, *v9, *v10;
    struct s_140548470_33 *v6, *v11;
    uint64_t v7;
    uint128_t v8;
    struct s_140548470_34 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140548470_33 *)a1->f0x28_64;
    v7 = v3 * v2->f0x8_32;
    v8 = sub_1405485f0(v6->f0x10_32, ((struct s_14012d550_32 *)(v6->f0x48_64)), v1);
    v9 = ((char *)(v5)) + v7;
    v10 = ((char *)(v9)) + 112;
    local_78 = *(uint128_t *)v10;
    sub_144dc3790(&local_78, local_48);
    if (__builtin_expect(!!((uint8_t)sub_1454c4770(local_48, v8, 0) != 0), 1)) {
        return 0;
    }
    v11 = (struct s_140548470_33 *)a1->f0x28_64;
    if (v11->f0x2e_8 == 1) {
        local_58 = *(uint128_t *)(((char *)((void *)v11)) + 48);
        if ((uint8_t)sub_1454c4770(&local_58, v8, 0) != 0) {
            return 0;
        }
    }
    v12 = (struct s_140548470_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v9)) + 156));
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14501bf10(v12) != 0) {
        v12 = (struct s_140548470_34 *)v12->f0x898_64;
        if ((uint64_t)v12 != ((uint64_t)(sub_1407dddb0(((struct class_1462f8a10 *)(*(uint64_u *)(a1->f0x20_64 + 64))))))) {
            local_88 = *(uint128_t *)v10;
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_88, local_68, 0);
            if ((uint8_t)sub_1454c4770(local_68, v8, 0) != 0) {
                return 0;
            }
            v12 = NULL;
        }
    }
    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
}

float sub_1405485f0(uint32_t a1, struct s_145309310_1 *a2, uint32_t a3)
{
    struct s_1405485f0_32 *v1;
    uint32_t v2, v5, v6;
    float v3;
    struct s_1405485f0_34 *v4;
    void *v7;
    struct s_14042a510_0 *v8;
    uint32_t local_24;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_1405485f0_32 *)sub_145309310(a1, a2);
    if (v1 == NULL) {
        v2 = 0x44bb8000;
    } else {
        v3 = *(float_u *)(v1->f0x8_64 + 36) + 2.0f;
        if (a3 == 0x1ffff) {
            return v3;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = a3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (a3 & 0xfffe0000)) {
            return v3;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return v3;
        }
        v8 = (struct s_14042a510_0 *)sub_144fab120(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
        if (v8 != NULL) {
            if ((uint8_t)sub_14042a510(v8, &local_24, local_1c, local_20) != 0) {
                return f32_max_x86(as_f32(local_24), v3);
            }
        }
        v2 = as_u32(v3);
    }
    return as_f32(v2);
}

void *sub_1405486c0(struct s_144f3ef00_1 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1405486c0_35 *v3;
    uint32_t local_6c;
    uint8_t local_68[48];
    uint8_t local_38[48];

    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_68)), a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_6c = 2;
    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_68)), ((uint64_t)(local_38)), 0x4b88f476, &local_6c, 0);
    v1 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_38))))) + 8);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_1405487b0(struct s_1437e7dc0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_38[12];
    uint32_t local_2c;

    v1 = a5;
    *(uint64_u *)&local_38[4] = 0x100000001;
    local_2c = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_38 = *(uint32_u *)a4;
    sub_1437e7dc0(a1, a2, &local_2c, 1, ((uint64_t)(local_38)), v1);
    return;
}

int8_t sub_140548840(struct s_140548840_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint8_t v2;
    struct s_140548840_32 *v3;
    void *v6, *v7;
    struct s_14042a510_0 *v9;
    struct s_140548840_33 *v10;
    struct s_1405480a0_0 *v11;
    uint128_t v12;
    uint64_t v13;
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                v8 = *(uint32_u *)(((char *)(v7)) + 156);
                v9 = (struct s_14042a510_0 *)sub_144fab120(v8);
                if (v9 != NULL) {
                    if ((uint8_t)sub_14042a510(v9, local_5c, local_60, local_64) != 0) {
                        v10 = (struct s_140548840_33 *)sub_144ef6280(v8);
                        if (v10 == NULL) {
                            return 0;
                        }
                        v11 = (struct s_1405480a0_0 *)v10->f0x228_64;
                        if (v11 == NULL) {
                            return 0;
                        }
                        if ((uint8_t)sub_1405480a0(v11) == 0) {
                            return 0;
                        }
                    }
                }
                v12 = sub_141fafb80(a1);
                local_58 = *(uint128_t *)(((char *)(v7)) + 112);
                sub_144dc3790(&local_58, local_48);
                v13 = sub_1454c4770(local_48, v12, 0);
                v2 = (uint8_t)v13 ^ 1;
            }
        }
    }
    return v2;
}
