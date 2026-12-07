#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c76aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/stats/stats_1421f83e0.h"
#include "americas/src/sub_story/game/stats/stats_1421f83f0.h"
#include "americas/src/sub_story/game/text/text_143d457e0.h"
#include "americas/src/sub_story/game/physics/physics_144895800.h"
#include "americas/src/sub_story/game/physics/physics_144895850.h"
#include "americas/src/sub_story/game/peds/peds_1448c9ad0.h"
#include "americas/src/sub_story/game/physics/physics_144c769b0.h"
#include "americas/src/sub_story/game/physics/physics_144c773e0.h"
#include "americas/src/sub_story/game/audio/audio_144c77460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146703640::vf3()
{
    this->sub_144c77370();
    this->f0xa9_8 = 0;
    return;
}

void class_146703640::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7380)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146703640::vf14()
{
    struct s_144c76b00_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c76b00_32 *)local_18;
    if (v1 == NULL) {
        v2 = 5;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        v2 = 1;
    } else {
        sub_1402422a0(((struct class_1466fe7f0 *)(this)), ((struct s_140218d80_34 *)(v1)));
        v2 = 1;
    }
    return v2;
}

int32_t class_146703640::vf15(struct s_144c76b60_1 *a2)
{
    void *v1, *v16, *v19;
    struct s_144c76b60_32 *v2;
    struct s_144c76b60_33 *v3;
    uint32_t v4, v11, v12, v15, v18, v30, v31;
    uint8_t v5, v7, v8, v9, v14, v27, v28;
    uint64_t v6, v17, v20, v21, v22, v24, v26;
    struct s_144c76b60_35 *v10;
    struct s_144c76b60_36 *v13;
    struct s_144c76b60_39 *v23;
    struct s_144c76b60_34 *v25;
    struct s_144c76b60_37 *v29;
    struct s_144c76b60_38 *v32;
    uint64_t local_90;
    uint8_t local_88[5];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_90);
        if (local_90 != 0) {
            return 0;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_90);
    v2 = (struct s_144c76b60_32 *)local_90;
    if (v2 == NULL) {
        return 5;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
        return 5;
    }
    v3 = (struct s_144c76b60_33 *)sub_144dd0bd0(v2->f0x110_32);
    if (v3 == NULL) {
        v4 = (uint32_t)sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        return v4;
    }
    v5 = v3->f0x30_8;
    if (v5 != 2) {
        if (v5 != 4) {
            if (v5 != 3) {
                return 0;
            }
            v6 = sub_144f862f0();
            v7 = *(uint8_t *)(this->f0x8_64 + 56);
            if ((uint8_t)v6 != 0) {
                v8 = v7;
            } else {
                if (v7 != 1) {
                    return 0;
                }
                v8 = 1;
            }
            v9 = v3->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            *(ptr_u *)local_50 = local_88;
            *(uint32_u *)local_88 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
            *(uint8_t *)&local_88[4] = v8;
            *(ptr_u *)&local_50[8] = (void *)sub_144c773e0;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_78);
            sub_140242550(local_50);
            if (a2->f0x43c_32 - 6 >= 4 && v8 >= 2) {
                a2->f0xe60_8 = 1;
            }
            v13 = (struct s_144c76b60_36 *)sub_1450a16e0(v3->f0x9c_32);
            if (v13 == NULL) {
                this->f0x8b_8 = this->f0x8b_8 | 1;
                return 1;
            }
            v14 = *(uint8_t *)(this->f0x8_64 + 56);
            if (v14 != 2) {
                if (v14 != 1) {
                    this->f0x8b_8 = this->f0x8b_8 | 1;
                    return 1;
                }
                v15 = v13->f0x154_32;
                if (v15 == 0) {
                    this->f0x8b_8 = this->f0x8b_8 | 1;
                    return 1;
                }
                v16 = (void *)v13->f0x300_64;
                v17 = 0;
                do {
                    if (*(uint8_t *)(((char *)(v16)) + v17) != 0) {
                        return 2;
                    }
                    v17 = v17 + 1;
                } while (v15 != v17);
                this->f0x8b_8 = this->f0x8b_8 | 1;
                return 1;
            }
            v18 = v13->f0x154_32;
            if (v18 == 0) {
                this->f0x8b_8 = this->f0x8b_8 | 1;
                return 1;
            }
            v19 = (void *)v13->f0x300_64;
            v20 = 0;
            while (*(uint8_t *)(((char *)(v19)) + v20) == 0) {
                v20 = v20 + 1;
                if (v18 == v20) {
                    this->f0x8b_8 = this->f0x8b_8 | 1;
                    return 1;
                }
            }
            v21 = 0;
            do {
                if (*(uint8_t *)(((char *)(v19)) + v21) > 1) {
                    return 2;
                }
                v21 = v21 + 1;
            } while (v18 != v21);
            this->f0x8b_8 = this->f0x8b_8 | 1;
            return 1;
        }
        if (this->f0x98_64 == 0) {
            v22 = sub_140341f90(a2->f0x78_32, 0);
            v23 = (struct s_144c76b60_39 *)v3->f0x20_64;
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v24 = v23->f0x60_64;
            }
            sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 152)), v24, (uint16_t)v22, 1);
            return 1;
        }
        if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 152))) == 0) {
            return 1;
        }
        if (this->f0xa8_8 != 0) {
            return 0;
        }
        this->f0xa8_8 = 1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3fee8)));
        v25 = (struct s_144c76b60_34 *)this->f0x8_64;
        if (v25->f0x48_16 == 0) {
            sub_140662bf0(v3);
        } else {
            sub_1421f83e0(v3, ((struct s_140040120_33 *)(((char *)((void *)v25)) + 64)));
        }
        if (this->f0xa9_8 == 0) {
            sub_14065de60(((struct s_14065de60_0 *)(v2)), this);
            this->f0xa9_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3fee8)));
        return 0;
    }
    v26 = sub_144f862f0();
    v27 = *(uint8_t *)(this->f0x8_64 + 56);
    if ((uint8_t)v26 == 0) {
        if (v27 != 1) {
            return 0;
        }
        v28 = 0;
    } else if (v27 == 1) {
        v28 = 0;
    } else {
        if (v27 != 2) {
            return 0;
        }
        v28 = 1;
    }
    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v30 = (uint32_t)(((uint64_t)v3 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000;
    *(ptr_u *)local_70 = local_88;
    *(ptr_u *)&local_70[8] = (void *)sub_144c77460;
    *(uint32_u *)local_88 = v31 | v30;
    *(uint8_t *)&local_88[4] = v28;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_80);
    sub_140242550(local_70);
    if (a2->f0x43c_32 - 6 >= 4 && *(uint8_t *)(this->f0x8_64 + 56) >= 2) {
        a2->f0xe60_8 = 1;
    }
    v32 = (struct s_144c76b60_38 *)sub_144e68150(v3->f0x9c_32);
    if (v32 != NULL) {
        if (v32->f0x4ac_32 > 1) {
            return 2;
        }
    }
    this->f0x8b_8 = this->f0x8b_8 | 1;
    return 1;
}

void class_146703640::vf16()
{
    struct s_144c76f60_32 *v1;
    uint64_t local_18;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c76f60_32 *)local_18;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            sub_14062a3f0(this, ((struct s_14062a410_0 *)(v1)));
            if (this->f0xa9_8 == 1) {
                sub_141191450(((struct s_141191450_0 *)(v1)), this);
            }
        }
    }
    this->f0xa9_8 = 0;
    this->sub_144c77370();
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 152))); return;
}

void class_146703640::vf41()
{
    void *v1, *v14, *v21, *v26;
    struct s_144c76fe0_33 *v2, *v24;
    struct s_144c76fe0_34 *v3;
    struct s_1407e7cc0_0 *v4;
    uint128_t v5;
    int32_t v6;
    uint64_t v7, v8, v10, v11, v17, v18, v22, v28, v29;
    uint32_t v9, v12, v13, v15, v16, v19, v20, v27;
    uint8_t v23, v25;
    uint8_t local_2d8[72];
    uint32_t local_290;
    uint8_t local_28c[20];
    uint8_t local_278[128];
    uint8_t local_1f8[16];
    uint64_t local_1e8;

    if (*(uint8_t *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    *(ptr_u *)&local_28c[12] = local_278;
    *(uint64_u *)&local_28c[4] = 16;
    v2 = (struct s_144c76fe0_33 *)sub_140381890(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_1e8);
            v3 = (struct s_144c76fe0_34 *)local_1e8;
            if (v3 != NULL) {
                v4 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
                *(uint32_u *)local_28c = 16;
                local_290 = 16;
                ((uint64_t (*)(FD_ANYARGS))sub_144895800)(v3,   &v5);
                sub_144895850(((struct s_144895850_0 *)(v3)), ((struct s_140005a50_0 *)(local_1f8)));
                v6 = (uint32_t)sub_1453e2820(v4, local_1f8, v5, ((uint64_t)(&local_1e8)), 50, ((uint64_t)(local_28c)), ((uint64_t)(&local_290)), 0);
                if (v6 >= 1) {
                    v7 = 0;
                    do {
                        v8 = *(uint64_u *)(*(uint64_u *)(local_2d8 + (v7 << 3) + 240) - 32) & 0xfffffffffffffff0;
                        if (v8 == 0) goto continue_b27;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 64))(v3, v8, 0)   == 0) goto continue_b27;
                        v9 = *(uint32_u *)&local_28c[8];
                        if (v9 != *(uint32_u *)&local_28c[4]) {
                            v10 = v9;
                            v11 = *(uint64_u *)&local_28c[12];
                        } else {
                            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                            if (v12 < 17) {
                                v13 = v9;
                                v11 = (uint64_t)local_278;
                            } else {
                                v11 = sub_144d9c140(8, (uint64_t)v12 << 3);
                                v13 = *(uint32_u *)&local_28c[8];
                            }
                            if (v13 != 0) {
                                memcpy(((void *)(v11)), ((void *)(*(uint64_u *)&local_28c[12])), (uint64_t)v13 << 3);
                            }
                            v14 = *(ptr_u *)&local_28c[12];
                            if (((v14 == NULL) | ((void *)local_278 == v14)) == 0) {
                                sub_144d9c130(((uint64_t)(v14)));
                            }
                            *(uint64_u *)&local_28c[12] = v11;
                            *(uint32_u *)&local_28c[4] = v12;
                            v10 = *(uint32_u *)&local_28c[8];
                        }
                        *(uint32_u *)&local_28c[8] = v10 + 1;
                        *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
                    continue_b27:
                        v7 = v7 + 1;
                    } while ((uint32_t)v6 != v7);
                }
            }
        }
    } else {
        v15 = v2->f0x30_32;
        if (((uint32_t)28 >> (v15 & 0x1f)) & 1) {
            v16 = *(uint32_u *)&local_28c[8];
            if (v16 != *(uint32_u *)&local_28c[4]) {
                v17 = v16;
                v18 = *(uint64_u *)&local_28c[12];
            } else {
                v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
                if (v19 < 17) {
                    v20 = v16;
                    v18 = (uint64_t)local_278;
                } else {
                    v18 = sub_144d9c140(8, (uint64_t)v19 << 3);
                    v20 = *(uint32_u *)&local_28c[8];
                }
                if (v20 != 0) {
                    memcpy(((void *)(v18)), ((void *)(*(uint64_u *)&local_28c[12])), (uint64_t)v20 << 3);
                }
                v21 = *(ptr_u *)&local_28c[12];
                if (((v21 == NULL) | ((void *)local_278 == v21)) == 0) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
                *(uint64_u *)&local_28c[12] = v18;
                *(uint32_u *)&local_28c[4] = v19;
                v17 = *(uint32_u *)&local_28c[8];
            }
            v22 = (uint32_t)v17;
            *(uint32_u *)&local_28c[8] = v17 + 1;
            *(ptr_u *)(v18 + (v22 << 3)) = v2;
            v23 = v2->f0x30_8;
        } else {
            v23 = v15;
        }
        if (v23 == 2) {
            v24 = (struct s_144c76fe0_33 *)sub_144e68150(v2->f0x9c_32);
            if (v24 != NULL) {
                v25 = *(uint8_t *)(this->f0x8_64 + 56);
                sub_143d457e0(((struct s_143d457e0_0 *)(v24)), v25 != 1 ? (uint32_t)(v25 != 2) + 1 : 0, 1);
            }
        }
    }
    v26 = *(ptr_u *)&local_28c[12];
    v27 = *(uint32_u *)&local_28c[8];
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        v29 = 0;
        do {
            sub_140661db0(*(uint32_u *)(*(uint64_u *)(((char *)(v26)) + v29) + 156), *(uint8_t *)(this->f0x8_64 + 56));
            v29 = v29 + 8;
        } while (v28 != v29);
        v26 = *(ptr_u *)&local_28c[12];
    }
    *(uint32_u *)&local_28c[8] = 0;
    if (((v26 == NULL) | ((void *)local_278 == v26)) == 0) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    return;
}

uint64_t class_146703640::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    return sub_140c92be0(((struct class_146707380 *)(this)), 0);
}

void class_146703640::sub_144c77370()
{
    struct s_140667f20_0 *v1;
    struct s_144c77370_32 *v2;

    if (this->f0xa8_8 != 1) {
        return;
    }
    v1 = (struct s_140667f20_0 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        this->f0xa8_8 = 0;
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3fee8)));
    v2 = (struct s_144c77370_32 *)this->f0x8_64;
    if (v2->f0x48_16 == 0) {
        sub_140664a50(v1);
    } else {
        sub_1421f83f0(v1, ((struct s_140040120_33 *)(((char *)((void *)v2)) + 64)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3fee8)));
    this->f0xa8_8 = 0;
    return;
}
