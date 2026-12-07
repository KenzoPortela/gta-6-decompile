#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14406f750.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/script/script_14080e1e0.h"
#include "americas/src/sub_story/game/script/script_14080e7f0.h"
#include "americas/src/sub_story/game/script/script_14080ea30.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"
#include "americas/src/sub_story/game/audio/audio_14135a390.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/system/system_14197f8c0.h"
#include "americas/src/sub_story/game/system/system_14197f930.h"
#include "americas/src/sub_story/game/system/system_14197f980.h"
#include "americas/src/sub_story/game/network/network_14406cc20.h"
#include "americas/src/sub_story/game/network/network_14406cd00.h"
#include "americas/src/sub_story/game/network/network_144d97450.h"
#include "americas/src/sub_story/game/network/network_144d974c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"
#include "americas/src/sub_story/game/task/ai_144ed38e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145ea69c0.h"

struct class_1465a03d0 *class_1465a03d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

int32_t class_1465a03d0::vf1(uint32_t a2)
{
    int32_t v1;
    void *v2;

    v1 = this->f0x490_32;
    this->f0x490_32 = v1 + 4;
    v2 = ((char *)((void *)this)) + v1;
    *(uint8_t *)(((char *)(v2)) + 144) = (uint8_t)(a2 >> 24);
    *(uint8_t *)(((char *)(v2)) + 145) = (uint8_t)(a2 >> 16);
    *(uint8_t *)(((char *)(v2)) + 146) = (uint8_t)(a2 >> 8);
    *(uint8_t *)(((char *)(v2)) + 147) = a2;
    return a2 >> 16;
}

int8_t class_1465a03d0::vf2()
{
    sub_144071960(this);
    return 1;
}

void class_1465a03d0::vf3()
{
    if (this->f0x4a0_32 == 0) {
        sub_144071950(this);
        this->f0x4a0_32 = 0xffffffff;
    }
    this->f0x4a5_16 = 0;
    return;
}

void class_1465a03d0::vf4()
{
    sub_144071930(this);
    this->f0x4a5_16 = 0;
    this->f0x494_32 = 0;
    return;
}

int32_t class_1465a03d0::vf5(struct s_14027aab0_32 *a2, int32_t a3, uint32_t a4)
{
    if (a4 != 0) {
        return sub_14406fee0(this, a2, (uint32_t)a3, a4);
    }
    return sub_14406fee0(this, a2, (uint32_t)a3, this->f0x494_32);
}

void class_1465a03d0::vf7()
{
    int32_t v1, v3, v5;
    uint32_t v2, v8;
    struct s_14406f860_32 *v4;
    uint64_t v6;
    void *v7;

    this->f0x4a6_8 = 0;
    this->f0x494_32 = 0;
    if (this->f0x4a5_8 == 0) {
        v1 = 1;
        for (;;) {
            sub_144d974c0(this);
            if ((uint8_t)sub_14406fd20(this, 47, 1) == 0) {
                if ((uint8_t)sub_14406fdc0(this, ((void *)("![CDATA[")), 1) == 0) {
                    v2 = 32;
                    for (;;) {
                        v3 = this->f0x490_32;
                        if (v3 < 1) {
                            v4 = (struct s_14406f860_32 *)this->f0x8_64;
                            v5 = v4->f0x20_32;
                            if (v5 >= (int32_t)v4->f0x24_32) {
                                v6 = sub_1406ab7d0(v4);
                            } else {
                                v7 = (void *)v4->f0x10_64;
                                v4->f0x20_32 = v5 + 1;
                                v6 = *(uint8_t *)(((char *)(v7)) + v5);
                            }
                        } else {
                            v8 = v3 - 1;
                            v6 = *(uint8_t *)(((char *)((void *)this)) + v8 + 144);
                            this->f0x490_32 = v8;
                        }
                        if ((uint32_t)v6 != 125) {
                            v2 = v6;
                        } else {
                            break;
                        }
                    }
                    v1 = v1 + (uint32_t)(v2 != 47);
                } else {
                    sub_14406fc90(this, ((void *)("]]}")));
                }
            } else {
                v1 = v1 - 1;
                sub_144d97450(this);
            }
            if (v1 <= 0) {
                return;
            }
        }
    }
    this->f0x4a5_8 = 0;
    return;
}

int8_t sub_14406f960(struct s_14406f960_0 *a1)
{
    return a1->f0x4a6_8;
}

void class_1465a03d0::vf9(void *a2)
{
    if (this->f0x4a5_8 == 0) {
        sub_14406f9b0(this, a2);
    }
    this->f0x4a5_16 = 0;
    this->f0x494_32 = 0;
    return;
}

void sub_14406f9b0(struct class_1465a03d0 *a1, void *a2)
{
    void *v1, *v7;
    uint8_t v2;
    int32_t v3, v5;
    struct s_14406f9b0_32 *v4;
    uint64_t v6;
    uint32_t v8;

    v1 = (void *)"S{sws}";
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v2 < 115), 0)) {
            if (__builtin_expect(!!(v2 == 83), 1)) {
                sub_14406faf0(a1);
                goto continue_b16;
            }
            if (v2 == 0) {
                return;
            }
        } else {
            if (v2 == 115) {
                sub_14406fa70(a1);
                goto continue_b16;
            }
            if (v2 == 119) {
                sub_14406fb70(a1, a2);
                goto continue_b16;
            }
        }
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_14406f9b0_32 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = sub_1406ab7d0(v4);
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(((char *)(v7)) + v5);
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)(((char *)((void *)a1)) + v8 + 144);
            a1->f0x490_32 = v8;
        }
        if ((uint8_t)v6 != v2) {
            a1->f0x4a7_8 = 1;
        }
    continue_b16:
        v1 = ((char *)(v1)) + 1;
    }
}

void sub_14406fa70(struct class_1465a03d0 *a1)
{
    int32_t v1, v3, v7;
    struct s_14406fa70_32 *v2;
    uint32_t v4, v6;
    void *v5;

    do {
        v1 = a1->f0x490_32;
        if (v1 < 1) {
            v2 = (struct s_14406fa70_32 *)a1->f0x8_64;
            v3 = v2->f0x20_32;
            if (v3 >= (int32_t)v2->f0x24_32) {
                v4 = (uint32_t)sub_1406ab7d0(v2);
            } else {
                v5 = (void *)v2->f0x10_64;
                v2->f0x20_32 = v3 + 1;
                v4 = *(uint8_t *)(((char *)(v5)) + v3);
            }
        } else {
            v6 = v1 - 1;
            v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
            a1->f0x490_32 = v6;
        }
    } while ((uint8_t)sub_14135a390(v4) != 0);
    v7 = a1->f0x490_32;
    a1->f0x490_32 = v7 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v7 + 144) = v4;
    return;
}

void sub_14406faf0(struct class_1465a03d0 *a1)
{
    int32_t v1, v3, v7;
    struct s_14406faf0_32 *v2;
    uint32_t v4, v6;
    void *v5;

    do {
        v1 = a1->f0x490_32;
        if (v1 < 1) {
            v2 = (struct s_14406faf0_32 *)a1->f0x8_64;
            v3 = v2->f0x20_32;
            if (v3 >= (int32_t)v2->f0x24_32) {
                v4 = (uint32_t)sub_1406ab7d0(v2);
            } else {
                v5 = (void *)v2->f0x10_64;
                v2->f0x20_32 = v3 + 1;
                v4 = *(uint8_t *)(((char *)(v5)) + v3);
            }
        } else {
            v6 = v1 - 1;
            v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
            a1->f0x490_32 = v6;
        }
    } while ((uint8_t)sub_14135a390(v4) != 0);
    if (v4 != -1) {
        v7 = a1->f0x490_32;
        a1->f0x490_32 = v7 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v7 + 144) = v4;
    }
    return;
}

void sub_14406fb70(struct class_1465a03d0 *a1, void *a2)
{
    sub_14406fb80(a1, a2); return;
}

void sub_14406fb80(struct class_1465a03d0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v16;
    struct s_14406fb80_32 *v2, *v10;
    uint32_t v4, v6, v13;
    void *v5, *v12;
    uint64_t v7, v8, v14, v15;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_14406fb80_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = (uint32_t)sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_14406fc70(v4) == 0), 0)) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(((char *)(a2)) + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 < 1) {
                v10 = (struct s_14406fb80_32 *)a1->f0x8_64;
                v11 = v10->f0x20_32;
                if (v11 >= (int32_t)v10->f0x24_32) {
                    v4 = (uint32_t)sub_1406ab7d0(v10);
                } else {
                    v12 = (void *)v10->f0x10_64;
                    v10->f0x20_32 = v11 + 1;
                    v4 = *(uint8_t *)(((char *)(v12)) + v11);
                }
            } else {
                v13 = v9 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                a1->f0x490_32 = v13;
            }
            v14 = sub_14406fc70(v4);
            v15 = v8 + 1;
            if (((uint8_t)v14 & (v8 < 126)) != 0) {
                v8 = v15;
            } else {
                break;
            }
        }
        v7 = (uint32_t)v15;
    }
    *(uint8_t *)(((char *)(a2)) + v7) = 0;
    if ((int32_t)v4 >= 0) {
        v16 = a1->f0x490_32;
        a1->f0x490_32 = v16 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v16 + 144) = v4;
    }
    return;
}

int8_t sub_14406fc70(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_1465a0350 + a1) & 1;
}

void sub_14406fc90(struct class_1465a03d0 *a1, void *a2)
{
    uint32_t v1, v3, v9;
    void *v2, *v8;
    uint64_t v4;
    int32_t v5, v7;
    struct s_14406fc90_32 *v6;

    v1 = *(int8_t *)a2;
    v2 = ((char *)(a2)) + 1;
    v3 = v1 + 1;
    v4 = v3;
    for (;;) {
        if ((uint32_t)v4 != v1) {
            v5 = a1->f0x490_32;
            if (v5 < 1) {
                v6 = (struct s_14406fc90_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v4 = sub_1406ab7d0(v6);
                    if ((uint32_t)v4 == -1) {
                        a1->f0x4a7_8 = 1;
                        break;
                    }
                } else {
                    v8 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v4 = *(uint8_t *)(((char *)(v8)) + v7);
                }
            } else {
                v9 = v5 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v9 + 144);
                a1->f0x490_32 = v9;
            }
        } else {
            if (*(uint8_t *)v2 == 0) break;
            if ((uint8_t)sub_14406fdc0(a1, v2, 1) != 0) break;
            v4 = v3;
        }
    }
    return;
}

int8_t sub_14406fd20(struct class_1465a03d0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2, v4;
    struct s_14406fd20_32 *v3;
    uint64_t v5, v6;
    void *v7;
    uint8_t v8;

    v1 = a1->f0x490_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14406fd20_32 *)a1->f0x8_64;
        v4 = v3->f0x20_32;
        if (v4 >= (int32_t)v3->f0x24_32) {
            v5 = sub_1406ab7d0(v3);
            v6 = a1->f0x490_32;
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        } else {
            v7 = (void *)v3->f0x10_64;
            v3->f0x20_32 = v4 + 1;
            v6 = 0;
            v5 = ((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v7)) + v4);
        }
        a1->f0x490_32 = v6 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v6 + 144) = v5;
        v2 = a1->f0x490_32;
    }
    v8 = *(uint8_t *)(((char *)((void *)a1)) + v2 + 143);
    if ((((uint8_t)a3 ^ 1) | (v8 != (uint8_t)a2)) == 0) {
        a1->f0x490_32 = v2 - 1;
    }
    return v8 == (uint8_t)a2;
}

int32_t sub_14406fdc0(struct class_1465a03d0 *a1, void *a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1, v8;
    uint64_t v2, v13;
    int32_t v3, v5, v10;
    struct s_14406fdc0_32 *v4;
    uint64_t v6, v11, v14, v15, v17;
    void *v7, *v9, *v12, *v16;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)a2 == 0) {
        return v1;
    }
    v2 = 1;
    for (;;) {
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_14406fdc0_32 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = sub_1406ab7d0(v4);
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(((char *)(v7)) + v5);
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)(((char *)((void *)a1)) + v8 + 144);
            a1->f0x490_32 = v8;
        }
        v9 = ((char *)(a2)) + v2;
        if ((uint32_t)v6 == (uint32_t)*(int8_t *)(((char *)(v9)) - 1)) goto continue_14406fe31;
        v10 = a1->f0x490_32;
        a1->f0x490_32 = v10 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v10 + 144) = v6;
        v11 = (int32_t)a1->f0x490_32;
        a1->f0x490_32 = v11 + (v2 - 1);
        if (v2 != 1) {
            v12 = ((char *)((void *)a1)) + v11 + 144;
            do {
                v13 = v2 - 1;
                *(uint8_t *)v12 = *(uint8_t *)(((char *)(a2)) + (uint32_t)(v2 - 2));
                v2 = v13;
                v12 = ((char *)(v12)) + 1;
            } while (v2 > 1);
        }
        return 0;
    continue_14406fe31:
        if (*(uint8_t *)v9 != 0) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    if (a3 != 0) {
        return v1;
    }
    v14 = (int32_t)a1->f0x490_32;
    a1->f0x490_32 = v14 + v2;
    if ((int32_t)v2 >= 1) {
        v15 = (uint64_t)((uint32_t)v2 & 0x7fffffff) + 1;
        v16 = ((char *)((void *)a1)) + v14 + 144;
        do {
            v17 = v15 - 1;
            *(uint8_t *)v16 = *(uint8_t *)(((char *)(a2)) + v15 - 2);
            v15 = v17;
            v16 = ((char *)(v16)) + 1;
        } while (v15 > 1);
    }
    return v1;
}

int32_t sub_14406fee0(struct class_1465a03d0 *a1, struct s_14406fee0_1 *a2, int32_t a3, uint32_t a4)
{
    int32_t v1, v3, v5, v9, v11, v16, v18, v21, v23;
    uint32_t v2, v8, v13, v14, v20, v22;
    struct s_14406fee0_32 *v4, *v10, *v17;
    uint64_t v6, v24, v25, v26, v27;
    void *v7, *v12, *v19;
    int64_t v15;
    v256_t v28, v29, v30, v31, v32, v33;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t local_78[64];

    a1->f0x4a6_8 = 1;
    if (__builtin_expect(!!(a4 > 23), 0)) {
        return 0xffffffff;
    }
    switch ((uint64_t)a4) {
    case 0: case 1:
        v1 = a3 - 1;
        v2 = 0;
        for (;;) {
        continue_b3:
            v3 = a1->f0x490_32;
            if (v3 < 1) {
                v4 = (struct s_14406fee0_32 *)a1->f0x8_64;
                v5 = v4->f0x20_32;
                if (v5 >= (int32_t)v4->f0x24_32) {
                    v6 = sub_1406ab7d0(v4);
                } else {
                    v7 = (void *)v4->f0x10_64;
                    v4->f0x20_32 = v5 + 1;
                    v6 = *(uint8_t *)(((char *)(v7)) + v5);
                }
            } else {
                v8 = v3 - 1;
                v6 = *(uint8_t *)(((char *)((void *)a1)) + v8 + 144);
                a1->f0x490_32 = v8;
            }
            if ((uint32_t)v6 == 34) {
                v9 = a1->f0x490_32;
                if (v9 < 1) {
                    v10 = (struct s_14406fee0_32 *)a1->f0x8_64;
                    v11 = v10->f0x20_32;
                    if (v11 >= (int32_t)v10->f0x24_32) {
                        v6 = sub_1406ab7d0(v10);
                    } else {
                        v12 = (void *)v10->f0x10_64;
                        v10->f0x20_32 = v11 + 1;
                        v6 = *(uint8_t *)(((char *)(v12)) + v11);
                    }
                } else {
                    v13 = v9 - 1;
                    v6 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                    a1->f0x490_32 = v13;
                }
            }
            v14 = (int32_t)v2 > v1 ? v2 : (uint32_t)v1;
            v15 = (int32_t)v2;
            for (;;) {
                if ((uint32_t)v6 == -1 || (uint32_t)v6 == 34 || (uint32_t)v6 == 93) {
                    v2 = v15;
                    break;
                }
                if (v15 >= v1) {
                    v2 = v14;
                    break;
                }
                if ((uint32_t)v6 == 38) {
                    a1->f0x4a7_8 = 1;
                    *(uint8_t *)(((char *)((void *)a2)) + (int32_t)v15) = 0;
                    if ((uint32_t)v1 != (uint32_t)v15) {
                        v2 = v15;
                        goto continue_b3;
                    }
                    v6 = 38;
                    goto break_b33;
                }
                *(uint8_t *)(((char *)((void *)a2)) + v15) = v6;
                v16 = a1->f0x490_32;
                if (v16 < 1) {
                    v17 = (struct s_14406fee0_32 *)a1->f0x8_64;
                    v18 = v17->f0x20_32;
                    if (v18 >= (int32_t)v17->f0x24_32) {
                        v6 = sub_1406ab7d0(v17);
                    } else {
                        v19 = (void *)v17->f0x10_64;
                        v17->f0x20_32 = v18 + 1;
                        v6 = *(uint8_t *)(((char *)(v19)) + v18);
                    }
                } else {
                    v20 = v16 - 1;
                    v6 = *(uint8_t *)(((char *)((void *)a1)) + v20 + 144);
                    a1->f0x490_32 = v20;
                }
                v15 = v15 + 1;
            }
            *(uint8_t *)(((char *)((void *)a2)) + (int32_t)v2) = 0;
            if ((uint32_t)v6 == 93) {
                v21 = a1->f0x490_32;
                a1->f0x490_32 = v21 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v21 + 144) = 93;
                v22 = v2 + 1;
                a1->f0x4a6_8 = 0;
                return v22;
            }
            if (v2 == (uint32_t)v1) break;
            if (__builtin_expect(!!((uint32_t)v6 == -1), 0)) {
                a1->f0x4a6_16 = 256;
                return v2;
            }
        }
    break_b33:
        v23 = a1->f0x490_32;
        a1->f0x490_32 = v23 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v23 + 144) = v6;
        a1->f0x4a6_8 = 1;
        return v1;
    case 2: case 4:
        return 0xffffffff;
    case 3:
        return sub_144070450(a1, a2, (uint32_t)a3);
    case 5:
        v24 = sub_144070860(a1, a2, (uint32_t)(a3 >> 2));
        return (uint32_t)v24 << 2;
    case 6:
        return sub_144070870(a1, a2, (uint32_t)a3);
    case 7:
        v25 = sub_144070880(a1, a2, (uint32_t)(a3 >> 1));
        return (uint32_t)v25 << 1;
    case 8:
        v24 = sub_1440708b0(a1, a2, (uint32_t)(a3 >> 2));
        return (uint32_t)v24 << 2;
    case 9:
        v26 = sub_1440708d0(a1, a2, (uint32_t)(a3 >> 3));
        return (uint32_t)v26 << 3;
    case 10:
        v27 = sub_1440708e0(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v27 << 4;
    case 11:
        v22 = (uint32_t)sub_1440708f0(a1, a2, (uint64_t)a3 / 12) * 12;
        return v22;
    case 12:
        v27 = sub_144070900(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v27 << 4;
    case 13: case 14:
        v27 = sub_144070910(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v27 << 4;
    case 15:
        sub_1440708b0(a1, local_78, 9);
        a2->f0x0_32 = *(uint32_u *)local_78;
        a2->f0x10_32 = *(uint32_u *)&local_78[4];
        a2->f0x20_32 = *(uint32_u *)&local_78[8];
        a2->f0x4_32 = *(uint32_u *)&local_78[12];
        a2->f0x14_32 = *(uint32_u *)&local_78[16];
        a2->f0x24_32 = *(uint32_u *)&local_78[20];
        a2->f0x8_32 = *(uint32_u *)&local_78[24];
        a2->f0x18_32 = *(uint32_u *)&local_78[28];
        a2->f0x28_32 = *(uint32_u *)&local_78[32];
        a2->f0xc_32 = 0;
        a2->f0x1c_32 = 0;
        a1->f0x4a6_8 = 0;
        a2->f0x2c_32 = 0;
        return 48;
    case 16:
        sub_1440708b0(a1, local_78, 13);
        a2->f0x0_32 = *(uint32_u *)local_78;
        a2->f0x10_32 = *(uint32_u *)&local_78[4];
        a2->f0x20_32 = *(uint32_u *)&local_78[8];
        a2->f0x30_32 = *(uint32_u *)&local_78[12];
        a2->f0x4_32 = *(uint32_u *)&local_78[16];
        a2->f0x14_32 = *(uint32_u *)&local_78[20];
        a2->f0x24_32 = *(uint32_u *)&local_78[24];
        a2->f0x34_32 = *(uint32_u *)&local_78[28];
        a2->f0x8_32 = *(uint32_u *)&local_78[32];
        a2->f0x18_32 = *(uint32_u *)&local_78[36];
        a2->f0x28_32 = *(uint32_u *)&local_78[40];
        a2->f0x38_32 = *(uint32_u *)&local_78[44];
        a2->f0xc_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x2c_32 = 0;
        a2->f0x3c_32 = 0;
        v22 = 64;
        a1->f0x4a6_8 = 0;
        return v22;
    case 17:
        sub_1440708b0(a1, local_78, 13);
        a2->f0x0_32 = *(uint32_u *)local_78;
        a2->f0x10_32 = *(uint32_u *)&local_78[4];
        a2->f0x20_32 = *(uint32_u *)&local_78[8];
        a2->f0x4_32 = *(uint32_u *)&local_78[12];
        a2->f0x14_32 = *(uint32_u *)&local_78[16];
        a2->f0x24_32 = *(uint32_u *)&local_78[20];
        a2->f0x8_32 = *(uint32_u *)&local_78[24];
        a2->f0x18_32 = *(uint32_u *)&local_78[28];
        a2->f0x28_32 = *(uint32_u *)&local_78[32];
        a2->f0xc_32 = *(uint32_u *)&local_78[36];
        a2->f0x1c_32 = *(uint32_u *)&local_78[40];
        a2->f0x2c_32 = *(uint32_u *)&local_78[44];
        a1->f0x4a6_8 = 0;
        return 48;
    case 18:
        sub_1440708b0(a1, local_78, 17);
        v28 = *(v256_u *)local_78;
        v29 = *(v256_t *)&g_14617a3a0;
        v30 = *(v256_u *)&local_78[32];
        v31 = *(v256_t *)&g_14617a380;
        v32 = *(v256_t *)&g_14617a3c0;
        v33 = *(v256_t *)&g_14617a3e0;
        __unknown("unlifted vpermps",   trunc128_256(v30),   trunc128_256(v31),   extract128_256(v30, 128),   extract128_256(v31, 128),   &v34,   &v35);
        __unknown("unlifted vpermps",   trunc128_256(v28),   trunc128_256(v29),   extract128_256(v28, 128),   extract128_256(v29, 128),   &v36,   &v37);
        __unknown("unlifted vpermps",   trunc128_256(v30),   trunc128_256(v32),   extract128_256(v30, 128),   extract128_256(v32, 128),   &v38,   &v39);
        __unknown("unlifted vpermps",   trunc128_256(v28),   trunc128_256(v33),   extract128_256(v28, 128),   extract128_256(v33, 128),   &v40,   &v41);
        *(v256_u *)&a2->f0x20_32 = v_shuffle32x8(concat256_128(v40, v41), concat256_128(v38, v39), 0, 1, 10, 11, 4, 5, 14, 15);
        *(v256_u *)a2 = v_shuffle32x8(concat256_128(v36, v37), concat256_128(v34, v35), 0, 1, 10, 11, 4, 5, 14, 15);
        v22 = 64;
        a1->f0x4a6_8 = 0;
        return v22;
    case 19:
        v26 = sub_1440708a0(a1, a2, (uint32_t)(a3 >> 3));
        return (uint32_t)v26 << 3;
    case 20:
        v26 = sub_1440708c0(a1, a2, (uint32_t)(a3 >> 3));
        return (uint32_t)v26 << 3;
    case 21:
        v27 = sub_144070920(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v27 << 4;
    case 22:
        v27 = sub_144070920(a1, a2, (uint32_t)(a3 >> 4));
        return (uint32_t)v27 << 4;
    case 23:
        v25 = sub_144070890(a1, a2, (uint32_t)(a3 >> 1));
        return (uint32_t)v25 << 1;
    default:
        __unreachable();
    }
}

int32_t sub_144070450(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v3, v7, v15, v17, v19, v21, v26, v31, v34, v35, v38, v39, v53;
    uint64_t v2, v4, v12, v13, v20, v32, v40, v48, v49;
    struct s_144070450_32 *v5, *v9, *v23;
    int32_t v6, v10, v11, v14, v22, v24, v27, v28, v29, v33, v36, v50, v55;
    void *v8, *v16, *v18, *v25, *v30, *v37, *v41, *v52, *v54;
    uint8_t v42, v43, v44, v45, v46, v47, v51;

    v1 = a1->f0x49c_32;
    if (v1 == 2) {
        *(uint8_t *)a2 = a1->f0x499_8;
        *(uint8_t *)(((char *)(a2)) + 1) = a1->f0x498_8;
        v2 = 2;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        *(uint8_t *)a2 = a1->f0x498_8;
        v2 = 1;
    }
    a1->f0x498_64 = 0;
    if ((int32_t)v2 >= a3) {
        return v2;
    }
    v3 = a3 - 1;
    v4 = (int64_t)a3 - 2;
    for (;;) {
        if ((int32_t)a1->f0x490_32 < 1) {
            do {
                v5 = (struct s_144070450_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = (uint32_t)sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(((char *)(v8)) + v6);
                }
            } while ((uint8_t)sub_14135a390(v7) != 0);
            if (v7 == 123) break;
            v9 = (struct s_144070450_32 *)a1->f0x8_64;
            v10 = v9->f0x20_32;
            v11 = v9->f0x24_32;
            if (v10 >= v11) {
                v12 = sub_1406ab7d0(v9);
                v9 = (struct s_144070450_32 *)a1->f0x8_64;
                v13 = v9->f0x20_32;
                v14 = v9->f0x24_32;
                v15 = v12;
            } else {
                v16 = (void *)v9->f0x10_64;
                v17 = v10 + 1;
                v9->f0x20_32 = v17;
                v13 = v17;
                v14 = v11;
                v15 = *(uint8_t *)(((char *)(v16)) + v10);
            }
            if ((int32_t)v13 < v14) {
                v18 = (void *)v9->f0x10_64;
                v19 = v13 + 1;
                v9->f0x20_32 = v19;
                v20 = v19;
                v21 = *(uint8_t *)(((char *)(v18)) + (int32_t)v13);
            } else {
                v21 = (uint32_t)sub_1406ab7d0(v9);
                v9 = (struct s_144070450_32 *)a1->f0x8_64;
                v20 = v9->f0x20_32;
                v14 = v9->f0x24_32;
            }
        } else {
            sub_14406fa70(a1);
            v22 = a1->f0x490_32;
            if (v22 < 1) {
                v23 = (struct s_144070450_32 *)a1->f0x8_64;
                v24 = v23->f0x20_32;
                if (v24 >= (int32_t)v23->f0x24_32) {
                    v7 = (uint32_t)sub_1406ab7d0(v23);
                } else {
                    v25 = (void *)v23->f0x10_64;
                    v23->f0x20_32 = v24 + 1;
                    v7 = *(uint8_t *)(((char *)(v25)) + v24);
                }
            } else {
                v26 = v22 - 1;
                v7 = *(uint8_t *)(((char *)((void *)a1)) + v26 + 144);
                a1->f0x490_32 = v26;
            }
            if (v7 == 123) break;
            v27 = a1->f0x490_32;
            if (v27 < 1) {
                v9 = (struct s_144070450_32 *)a1->f0x8_64;
                v28 = v9->f0x20_32;
                v29 = v9->f0x24_32;
                if (v28 < v29) {
                    v30 = (void *)v9->f0x10_64;
                    v31 = v28 + 1;
                    v9->f0x20_32 = v31;
                    v32 = v31;
                    v14 = v29;
                    v15 = *(uint8_t *)(((char *)(v30)) + v28);
                    goto L_b31;
                }
                v15 = (uint32_t)sub_1406ab7d0(v9);
                v33 = a1->f0x490_32;
            } else {
                v34 = v27 - 1;
                v15 = *(uint8_t *)(((char *)((void *)a1)) + v34 + 144);
                a1->f0x490_32 = v34;
                v33 = v34;
            }
            if (v33 >= 1) {
                v35 = v33 - 1;
                v21 = *(uint8_t *)(((char *)((void *)a1)) + v35 + 144);
                a1->f0x490_32 = v35;
                v36 = v35;
                goto L_b34;
            }
            v9 = (struct s_144070450_32 *)a1->f0x8_64;
            v32 = v9->f0x20_32;
            v14 = v9->f0x24_32;
        L_b31:
            if ((int32_t)v32 < v14) {
                v37 = (void *)v9->f0x10_64;
                v38 = v32 + 1;
                v9->f0x20_32 = v38;
                v20 = v38;
                v21 = *(uint8_t *)(((char *)(v37)) + (int32_t)v32);
                goto L_b37;
            }
            v21 = (uint32_t)sub_1406ab7d0(v9);
            v36 = a1->f0x490_32;
        L_b34:
            if (v36 >= 1) {
                v39 = v36 - 1;
                v40 = *(uint8_t *)(((char *)((void *)a1)) + v39 + 144);
                a1->f0x490_32 = v39;
                goto L_b40;
            }
            v9 = (struct s_144070450_32 *)a1->f0x8_64;
            v20 = v9->f0x20_32;
            v14 = v9->f0x24_32;
        }
    L_b37:
        if ((int32_t)v20 >= v14) {
            v40 = sub_1406ab7d0(v9);
        } else {
            v41 = (void *)v9->f0x10_64;
            v9->f0x20_32 = v20 + 1;
            v40 = *(uint8_t *)(((char *)(v41)) + (int32_t)v20);
        }
    L_b40:
        if (__builtin_expect(!!(v7 == -1), 0)) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        if (v15 == -1) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        if (v21 == -1) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        if ((uint32_t)v40 == -1) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        v42 = *(uint8_t *)(g_1465a1bd0 + (int32_t)v7);
        if (((v42 == 0) & (v7 != 65)) != 0) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        v43 = *(uint8_t *)(g_1465a1bd0 + v15);
        if (((v15 == 65) | (v43 != 0)) != 1) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        v44 = *(uint8_t *)(g_1465a1bd0 + v21);
        if (((v21 == 65) | (v44 != 0)) != 1) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        v45 = *(uint8_t *)(g_1465a1bd0 + (uint32_t)v40);
        if ((((uint32_t)v40 == 65) | (v45 != 0)) != 1) {
            a1->f0x4a6_16 = 256;
            return v2;
        }
        v46 = (v43 >> 4) | (v42 << 2);
        if (v21 == 61) {
            *(uint8_t *)(((char *)(a2)) + (int32_t)v2) = v46;
            return (uint64_t)((uint32_t)v2 + 1);
        }
        v47 = (v44 >> 2) | (v43 << 4);
        if ((uint32_t)v40 == 61) {
            v48 = (int32_t)v2;
            *(uint8_t *)(((char *)(a2)) + v48) = v46;
            v49 = v48 + 1;
            if (__builtin_expect(!!((int32_t)v49 >= a3), 0)) {
                a1->f0x49c_32 = 1;
                a1->f0x498_32 = v47;
                return (uint64_t)(uint32_t)v49;
            }
            *(uint8_t *)(((char *)(a2)) + v49) = v47;
            return (uint64_t)((uint32_t)v2 + 2);
        }
        v50 = v2 + 3;
        v51 = v45 | (v44 << 6);
        if (v50 <= a3) {
            v52 = ((char *)(a2)) + (int32_t)v2;
            *(uint8_t *)v52 = v46;
            *(uint8_t *)(((char *)(v52)) + 1) = v47;
            *(uint8_t *)(((char *)(v52)) + 2) = v51;
            v2 = (uint32_t)v50;
            goto continue_b55;
        }
        if ((uint32_t)v2 == v3) {
            *(uint8_t *)(((char *)(a2)) + v3) = v46;
            a1->f0x49c_32 = 2;
            v53 = v51 | ((uint32_t)v47 << 8);
        } else {
            if ((uint32_t)v2 != (uint32_t)v4) goto continue_b55;
            v54 = ((char *)(a2)) + v4;
            *(uint8_t *)v54 = v46;
            *(uint8_t *)(((char *)(v54)) + 1) = v47;
            a1->f0x49c_32 = 1;
            v53 = v51;
        }
        a1->f0x498_32 = v53;
        return (uint64_t)(uint32_t)a3;
    continue_b55:
        if ((int32_t)v2 >= a3) {
            return v2;
        }
    }
    a1->f0x4a6_8 = 0;
    v55 = a1->f0x490_32;
    a1->f0x490_32 = v55 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v55 + 144) = 123;
    return v2;
}

int32_t sub_144070860(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144071850(a1, a2, (uint32_t)a3);
}

int32_t sub_144070870(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144071770(a1, a2, (uint32_t)a3);
}

int32_t sub_144070880(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144071620(a1, a2, (uint32_t)a3);
}

int32_t sub_144070890(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144071500(a1, a2, (uint32_t)a3);
}

int32_t sub_1440708a0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144071290(a1, a2, (uint32_t)a3);
}

int32_t sub_1440708b0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_1440711b0(a1, a2, (uint32_t)a3);
}

int32_t sub_1440708c0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_1440710c0(a1, a2, (uint32_t)a3);
}

int32_t sub_1440708d0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144070fc0(a1, a2, (uint32_t)a3);
}

int32_t sub_1440708e0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144070eb0(a1, a2, (uint32_t)a3);
}

int32_t sub_1440708f0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144070d50(a1, a2, (uint32_t)a3);
}

int32_t sub_144070900(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144070bf0(a1, a2, (uint32_t)a3);
}

int32_t sub_144070910(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144070930(a1, a2, (uint32_t)a3);
}

int32_t sub_144070920(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    return sub_144070910(a1, a2, (uint32_t)a3);
}

int32_t sub_144070930(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = ((char *)(a2)) + 12;
        v3 = 0;
        for (;;) {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
            if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                *(uint32_u *)(((char *)(v2)) - 12) = (uint32_t)sub_144070bd0(local_b8);
                sub_14406fa70(a1);
                sub_14406fd20(a1, 44, 1);
                sub_14406fa70(a1);
                if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                    *(uint32_u *)(((char *)(v2)) - 8) = (uint32_t)sub_144070bd0(local_b8);
                    sub_14406fa70(a1);
                    sub_14406fd20(a1, 44, 1);
                    sub_14406fa70(a1);
                    if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                    if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                        *(uint32_u *)(((char *)(v2)) - 4) = (uint32_t)sub_144070bd0(local_b8);
                        sub_14406fa70(a1);
                        sub_14406fd20(a1, 44, 1);
                        sub_14406fa70(a1);
                        if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                        if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                            *(uint32_u *)v2 = (uint32_t)sub_144070bd0(local_b8);
                            goto continue_b11;
                        }
                    }
                }
            }
            a1->f0x4a7_8 = 1;
        continue_b11:
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                return v1;
            }
            v2 = ((char *)(v2)) + 16;
        }
        a1->f0x4a6_8 = 0;
        v1 = (uint32_t)v3;
    }
    return v1;
}

int32_t sub_144070ae0(struct class_1465a03d0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v14;
    struct s_144070ae0_32 *v2, *v10;
    uint32_t v4, v6, v13;
    void *v5, *v12;
    uint8_t v7;
    uint64_t v8;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_144070ae0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = (uint32_t)sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    v7 = (uint8_t)sub_14406cbc0(v4);
    for (v8 = 0; v7 != 0; v7 = (uint8_t)sub_14406cbc0(v4) & (v8 < 126), v8 = v8 + 1) {
        *(uint8_t *)(((char *)(a2)) + v8) = v4;
        v9 = a1->f0x490_32;
        if (v9 < 1) {
            v10 = (struct s_144070ae0_32 *)a1->f0x8_64;
            v11 = v10->f0x20_32;
            if (v11 >= (int32_t)v10->f0x24_32) {
                v4 = (uint32_t)sub_1406ab7d0(v10);
            } else {
                v12 = (void *)v10->f0x10_64;
                v10->f0x20_32 = v11 + 1;
                v4 = *(uint8_t *)(((char *)(v12)) + v11);
            }
        } else {
            v13 = v9 - 1;
            v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
            a1->f0x490_32 = v13;
        }
    }
    *(uint8_t *)(((char *)(a2)) + (uint32_t)v8) = 0;
    if ((int32_t)v4 >= 0) {
        v14 = a1->f0x490_32;
        a1->f0x490_32 = v14 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v14 + 144) = v4;
    }
    return v8;
}

float sub_144070bd0(void *a1)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(a1, 0,   &v1);
    return (float)as_f64((uint64_t)v1);
}

int32_t sub_144070bf0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = ((char *)(a2)) + 8;
        v3 = 0;
        for (;;) {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
            if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                *(uint32_u *)(((char *)(v2)) - 8) = (uint32_t)sub_144070bd0(local_b8);
                sub_14406fa70(a1);
                sub_14406fd20(a1, 44, 1);
                sub_14406fa70(a1);
                if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                    *(uint32_u *)(((char *)(v2)) - 4) = (uint32_t)sub_144070bd0(local_b8);
                    sub_14406fa70(a1);
                    sub_14406fd20(a1, 44, 1);
                    sub_14406fa70(a1);
                    if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                    if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                        *(uint32_u *)v2 = (uint32_t)sub_144070bd0(local_b8);
                        goto continue_b9;
                    }
                }
            }
            a1->f0x4a7_8 = 1;
        continue_b9:
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                return v1;
            }
            v2 = ((char *)(v2)) + 16;
        }
        a1->f0x4a6_8 = 0;
        v1 = (uint32_t)v3;
    }
    return v1;
}

int32_t sub_144070d50(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = ((char *)(a2)) + 8;
        v3 = 0;
        for (;;) {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
            if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                *(uint32_u *)(((char *)(v2)) - 8) = (uint32_t)sub_144070bd0(local_b8);
                sub_14406fa70(a1);
                sub_14406fd20(a1, 44, 1);
                sub_14406fa70(a1);
                if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                    *(uint32_u *)(((char *)(v2)) - 4) = (uint32_t)sub_144070bd0(local_b8);
                    sub_14406fa70(a1);
                    sub_14406fd20(a1, 44, 1);
                    sub_14406fa70(a1);
                    if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                    if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                        *(uint32_u *)v2 = (uint32_t)sub_144070bd0(local_b8);
                        goto continue_b9;
                    }
                }
            }
            a1->f0x4a7_8 = 1;
        continue_b9:
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                return v1;
            }
            v2 = ((char *)(v2)) + 12;
        }
        a1->f0x4a6_8 = 0;
        v1 = (uint32_t)v3;
    }
    return v1;
}

int32_t sub_144070eb0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_b8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = ((char *)(a2)) + 4;
        v3 = 0;
        for (;;) {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
            if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                *(uint32_u *)(((char *)(v2)) - 4) = (uint32_t)sub_144070bd0(local_b8);
                sub_14406fa70(a1);
                sub_14406fd20(a1, 44, 1);
                sub_14406fa70(a1);
                if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                    *(uint32_u *)v2 = (uint32_t)sub_144070bd0(local_b8);
                    goto continue_b7;
                }
            }
            a1->f0x4a7_8 = 1;
        continue_b7:
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                return v1;
            }
            v2 = ((char *)(v2)) + 16;
        }
        a1->f0x4a6_8 = 0;
        v1 = (uint32_t)v3;
    }
    return v1;
}

int32_t sub_144070fc0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    void *v4;
    uint8_t local_b8[136];

    if (__builtin_expect(!!(a3 < 1), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        for (;;) {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
            if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                v3 = sub_144070bd0(local_b8);
                v4 = ((char *)(a2)) + (v2 << 3);
                *(uint32_u *)v4 = v3;
                sub_14406fa70(a1);
                sub_14406fd20(a1, 44, 1);
                sub_14406fa70(a1);
                if ((uint8_t)sub_14406fd20(a1, 93, 0) != 0) break;
                if ((uint32_t)sub_144070ae0(a1, local_b8) != 0) {
                    *(uint32_u *)(((char *)(v4)) + 4) = (uint32_t)sub_144070bd0(local_b8);
                    goto continue_b7;
                }
            }
            a1->f0x4a7_8 = 1;
        continue_b7:
            v2 = v2 + 1;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                return v1;
            }
        }
        a1->f0x4a6_8 = 0;
        v1 = (uint32_t)v2;
    }
    return v1;
}

int32_t sub_1440710c0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint8_t local_b7[127];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144070ae0(a1, &local_b8) != 0) {
                    if (local_b8 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_d8 + strlen(&local_b8) + 31;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_b7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            ((void (*)(FD_ANYARGS))sub_1440711a0)(v3,   &v5);
            *(uint64_u *)(((char *)(a2)) + (v2 << 3)) = v5;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

void sub_1440711a0(void *a1)
{
    sub_145270e30(a1, 0); return;
}

int32_t sub_1440711b0(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint8_t local_b7[127];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144070ae0(a1, &local_b8) != 0) {
                    if (local_b8 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_d8 + strlen(&local_b8) + 31;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_b7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            *(uint32_u *)(((char *)(a2)) + (v2 << 2)) = (uint32_t)sub_144070bd0(((void *)(v3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_144071290(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint8_t local_b7[127];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144071410(a1, &local_b8) != 0) {
                    if (local_b8 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_d8 + strlen(&local_b8) + 31;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_b7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            *(uint64_u *)(((char *)(a2)) + (v2 << 3)) = sub_1440713a0(((void *)(v3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

int8_t sub_144071370(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return (a1 == 120) | (a1 == 34) | ((*(uint8_t *)(g_1465a0350 + a1) & 0x10) >> 4);
}

uint64_t sub_1440713a0(void *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a1;
        if (v2 == 48 && ((uint32_t)*(uint8_t *)(((char *)(a1)) + 1) | 0x20) == 120) {
            return _strtoui64(((char *)(a1)) + 2, 0, 16);
        }
        v3 = _strtoui64(((char *)(a1)) + (v2 == 45), 0, 10);
        v1 = v2 != 45 ? v3 : -v3;
    }
    return v1;
}

int32_t sub_144071410(struct class_1465a03d0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v14;
    struct s_144071410_32 *v2, *v10;
    uint32_t v4, v6, v13;
    void *v5, *v12;
    uint8_t v7;
    uint64_t v8;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_144071410_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = (uint32_t)sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    v7 = (uint8_t)sub_144071370(v4);
    for (v8 = 0; v7 != 0; v7 = (uint8_t)sub_144071370(v4) & (v8 < 126), v8 = v8 + 1) {
        *(uint8_t *)(((char *)(a2)) + v8) = v4;
        v9 = a1->f0x490_32;
        if (v9 < 1) {
            v10 = (struct s_144071410_32 *)a1->f0x8_64;
            v11 = v10->f0x20_32;
            if (v11 >= (int32_t)v10->f0x24_32) {
                v4 = (uint32_t)sub_1406ab7d0(v10);
            } else {
                v12 = (void *)v10->f0x10_64;
                v10->f0x20_32 = v11 + 1;
                v4 = *(uint8_t *)(((char *)(v12)) + v11);
            }
        } else {
            v13 = v9 - 1;
            v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
            a1->f0x490_32 = v13;
        }
    }
    *(uint8_t *)(((char *)(a2)) + (uint32_t)v8) = 0;
    if ((int32_t)v4 >= 0) {
        v14 = a1->f0x490_32;
        a1->f0x490_32 = v14 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v14 + 144) = v4;
    }
    return v8;
}

int32_t sub_144071500(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_f8[46];
    uint16_t local_ca;
    uint8_t local_c8;
    uint8_t local_c7[135];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144070ae0(a1, &local_c8) != 0) {
                    if (local_c8 != 34) {
                        v3 = (uint64_t)&local_c8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_f8 + strlen(&local_c8) + 47;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_c8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_c7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            sub_1440715f0(&local_ca, ((void *)(v3)));
            *(uint16_u *)(((char *)(a2)) + (v2 << 1)) = local_ca;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

void sub_1440715f0(void *a1, void *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   sub_144070bd0(a2),   &v1);
    *(uint16_u *)a1 = v1;
    return;
}

int32_t sub_144071620(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint8_t local_b7[127];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144071410(a1, &local_b8) != 0) {
                    if (local_b8 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_d8 + strlen(&local_b8) + 31;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_b7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            *(uint16_u *)(((char *)(a2)) + (v2 << 1)) = (uint16_t)sub_144071700(((void *)(v3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

uint64_t sub_144071700(void *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a1;
        if (v2 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a1)) + 1) | 0x20) != 120) {
            v3 = _strtoui64(((char *)(a1)) + (v2 == 45), 0, 10);
            v1 = v2 != 45 ? v3 : -v3;
        } else {
            v1 = _strtoui64(((char *)(a1)) + 2, 0, 16);
        }
    }
    return v1;
}

int32_t sub_144071770(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint8_t local_b7[127];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144071410(a1, &local_b8) != 0) {
                    if (local_b8 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_d8 + strlen(&local_b8) + 31;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_b7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            *(uint8_t *)(((char *)(a2)) + v2) = (uint8_t)sub_144071700(((void *)(v3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

int32_t sub_144071850(struct class_1465a03d0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint8_t local_b7[127];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_14406fa70(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406fa70(a1);
            if (__builtin_expect(!!((uint8_t)sub_14406fd20(a1, 93, 0) != 0), 1)) {
                a1->f0x4a6_8 = 0;
            } else {
                if ((uint32_t)sub_144071410(a1, &local_b8) != 0) {
                    if (local_b8 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    v4 = (uint64_t)local_d8 + strlen(&local_b8) + 31;
                    if (*(uint8_t *)v4 != 34) {
                        v3 = (uint64_t)&local_b8;
                        goto continue_b7;
                    }
                    *(uint8_t *)v4 = 0;
                    v3 = (uint64_t)local_b7;
                    goto continue_b7;
                }
                a1->f0x4a7_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_b7:
            *(uint32_u *)(((char *)(a2)) + (v2 << 2)) = (uint32_t)sub_144071700(((void *)(v3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}

void sub_144071930(struct class_1465a03d0 *a1)
{
    uint8_t local_88[136];

    sub_14406f9b0(a1, local_88);
    return;
}

void sub_144071950(struct class_1465a03d0 *a1)
{
    sub_14406faf0(a1); return;
}

void sub_144071960(struct class_1465a03d0 *a1)
{
    sub_144071950(a1);
    sub_144071980(a1); return;
}

void sub_144071980(struct class_1465a03d0 *a1)
{
    uint8_t local_218[520];

    sub_14406faf0(a1);
    if ((uint8_t)sub_14406fd20(a1, 123, 1) != 0) {
        sub_14406faf0(a1);
        sub_144071a10(a1, local_218);
        sub_14406faf0(a1);
        sub_144071a60(a1);
        sub_14406faf0(a1);
        sub_144071ad0(a1, local_218);
        sub_14406faf0(a1);
        sub_144071a60(a1);
        sub_14406fd20(a1, 125, 1);
    }
    return;
}

void sub_144071a10(struct class_1465a03d0 *a1, void *a2)
{
    sub_14406fd20(a1, 34, 1);
    sub_14406fb70(a1, a2);
    sub_14406fd20(a1, 34, 1);
    sub_14406faf0(a1);
    sub_14406fd20(a1, 58, 1); return;
}

int8_t sub_144071a60(struct class_1465a03d0 *a1)
{
    int32_t v1, v3;
    struct s_144071a60_32 *v2;
    uint64_t v4, v5;
    void *v6;

    v1 = a1->f0x490_32;
    if (v1 != 0) {
        return *(uint8_t *)(((char *)((void *)a1)) + v1 + 143);
    }
    v2 = (struct s_144071a60_32 *)a1->f0x8_64;
    v3 = v2->f0x20_32;
    if (v3 >= (int32_t)v2->f0x24_32) {
        v4 = sub_1406ab7d0(v2);
        v5 = a1->f0x490_32;
    } else {
        v6 = (void *)v2->f0x10_64;
        v2->f0x20_32 = v3 + 1;
        v5 = 0;
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + v3);
    }
    a1->f0x490_32 = v5 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)v5 + 144) = v4;
    return *(uint8_t *)(((char *)((void *)a1)) + (int32_t)a1->f0x490_32 + 143);
}

void sub_144071ad0(struct class_1465a03d0 *a1, void *a2)
{
    bool v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v5;
    uint8_t local_248[9];

    sub_144071d00(a1, a2, 0);
    sub_14406faf0(a1);
    sub_14406fd20(a1, 123, 1);
    sub_14406faf0(a1);
    if ((uint8_t)sub_14406fd20(a1, 34, 0) != 0) {
        do {
            sub_144071a10(a1, local_248);
            sub_14406faf0(a1);
            v1 = *(uint8_t *)local_248 != 36;
            if (v1 || *(uint8_t *)&local_248[1] != 48 || *(uint8_t *)&local_248[2] != 120) {
                v2 = 0;
            } else {
                v3 = strlen(local_248);
                v2 = v3 == 11;
            }
            if (v1 || v2 != 0) {
                v4 = (uint8_t)sub_144071a60(a1);
                if (v4 != 34) {
                    if (v4 == 91) {
                        sub_144072320(a1, local_248);
                        goto continue_b24;
                    }
                    if (v4 == 123) {
                        sub_144071ad0(a1, local_248);
                        goto continue_b24;
                    }
                    v5 = (int8_t)sub_144071a60(a1);
                    if ((uint8_t)sub_144071370(v5) == 0) {
                        if ((uint8_t)sub_14406fdc0(a1, ((void *)(&g_146789c40)), 0) == 0) {
                            if ((uint8_t)sub_14406fdc0(a1, ((void *)("null")), 0) == 0) {
                                if ((uint8_t)sub_14406fdc0(a1, ((void *)("true")), 0) == 0) {
                                    if ((uint8_t)sub_14406fdc0(a1, ((void *)("false")), 0) == 0) goto continue_b24;
                                }
                            }
                        }
                    }
                }
                sub_144072450(a1, local_248);
            } else if ((((uint32_t)*(uint16_u *)&local_248[4] ^ 0x61) | (*(uint32_u *)local_248 ^ 0x74616424)) == 0) {
                sub_144071e30(a1);
            } else if ((*(uint8_t *)&local_248[8] | (*(uint64_u *)local_248 ^ 0x746e65746e6f6324)) == 0) {
                sub_1440721a0(a1);
            } else {
                sub_144072250(a1, &local_248[1]);
            }
        continue_b24:
            sub_14406faf0(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406faf0(a1);
        } while ((uint8_t)sub_14406fd20(a1, 34, 0) != 0);
    }
    sub_14406faf0(a1);
    sub_14406fd20(a1, 125, 1);
    sub_14406faf0(a1);
    sub_144072490(a1->f0x48_64, a1->f0x50_64);
    return;
}

void sub_144071d00(struct class_1465a03d0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_48[36];

    *(uint16_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_48[26] = 0;
    }
    *(uint32_u *)&local_48[32] = 0;
    if (a2 != NULL) {
        if (*(uint8_t *)a2 != 36) {
            sub_144fb5b70(((struct s_14044f900_0 *)(local_48)), a2, 1);
        } else if (*(uint8_t *)(((char *)(a2)) + 1) != 48) {
            sub_144fb5b70(((struct s_14044f900_0 *)(local_48)), a2, 1);
        } else if (*(uint8_t *)(((char *)(a2)) + 2) != 120) {
            sub_144fb5b70(((struct s_14044f900_0 *)(local_48)), a2, 1);
        } else if (strlen(a2) != 11) {
            sub_144fb5b70(((struct s_14044f900_0 *)(local_48)), a2, 1);
        } else {
            v1 = _strtoui64(((char *)(a2)) + 3, 0, 16);
            sub_1440727c0(((struct s_14044f900_0 *)(local_48)), (uint32_t)v1);
        }
    }
    v2 = *(uint16_u *)&local_48[26];
    *(uint16_u *)&local_48[26] = ((-(uint32_t)a3 ^ v2) & 0x10) ^ (v2 | 8);
    v3 = a1->f0x28_64;
    v4 = a1->f0x30_64;
    if (v3 == 0) {
        ((fn_t)v4)(local_48, 1);
    } else {
        ((fn_t)v4)(v3, local_48, 1);
    }
    a1->f0x494_32 = 0;
    sub_144ed3810(((struct s_14044f900_0 *)(local_48)));
    return;
}

void sub_144071e30(struct class_1465a03d0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v7, v18, v19, v23, v24, v25, v26, v29, v30;
    uint8_t v4, v11;
    uint32_t v5, v13, v17, v20, v21, v28, v31, v32;
    int32_t v8, v10, v14, v16;
    struct s_144071e30_32 *v9, *v15;
    void *v12, *v22, *v27, *v33;
    uint8_t local_248[16];
    uint8_t local_238[512];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if ((uint8_t)sub_14406fd20(a1, 34, 0) == 0) {
        sub_14406fd20(a1, 91, 1);
        v1 = (uint64_t)((int64_t)(int32_t)a1->f0x78_32 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_248 - v1;
        sub_14406faf0(a1);
        a1->f0x4a6_8 = 1;
        do {
            v3 = sub_14406fee0(a1, ((struct s_14027aab0_32 *)(v2)), a1->f0x78_32, a1->f0x494_32);
            if (a1->f0x4a7_8 != 0) {
                return;
            }
            v4 = a1->f0x4a6_8;
            v5 = (__clobbered_r9 & 0xffffffffffffff00) | v4;
            v6 = a1->f0x58_64;
            v7 = a1->f0x60_64;
            if (v6 == 0) {
                ((fn_t)v7)(v2, (uint32_t)v3, v5, v4);
            } else {
                ((fn_t)v7)(v6, v2, (uint32_t)v3, v4);
            }
        } while (a1->f0x4a6_8 != 0);
        sub_14406faf0(a1);
        sub_14406fd20(a1, 93, 1);
    } else {
        sub_14406fd20(a1, 34, 1);
        *(ptr_u *)&local_248[8] = local_238;
        *(uint64_u *)local_248 = 512;
        for (;;) {
            v8 = a1->f0x490_32;
            if (v8 < 1) {
                v9 = (struct s_144071e30_32 *)a1->f0x8_64;
                v10 = v9->f0x20_32;
                if (v10 >= (int32_t)v9->f0x24_32) {
                    v11 = (uint8_t)sub_1406ab7d0(v9);
                } else {
                    v12 = (void *)v9->f0x10_64;
                    v9->f0x20_32 = v10 + 1;
                    v11 = *(uint8_t *)(((char *)(v12)) + v10);
                }
            } else {
                v13 = v8 - 1;
                v11 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                a1->f0x490_32 = v13;
            }
            if (__builtin_expect(!!(v11 == 92), 0)) {
                v14 = a1->f0x490_32;
                if (v14 < 1) {
                    v15 = (struct s_144071e30_32 *)a1->f0x8_64;
                    v16 = v15->f0x20_32;
                    if (v16 >= (int32_t)v15->f0x24_32) {
                        sub_1406ab7d0(v15);
                    } else {
                        v15->f0x20_32 = v16 + 1;
                    }
                } else {
                    a1->f0x490_32 = v14 - 1;
                }
            } else {
                if (__builtin_expect(!!(v11 == 34), 0)) {
                    v17 = *(uint32_u *)&local_248[4];
                    if (v17 != *(uint32_u *)local_248) {
                        v18 = v17;
                        v19 = *(uint64_u *)&local_248[8];
                    } else {
                        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                        if (v20 < 513) {
                            v21 = v17;
                            v19 = (uint64_t)local_238;
                        } else {
                            v19 = sub_144d9c140(1, v20);
                            v21 = *(uint32_u *)&local_248[4];
                        }
                        v22 = *(ptr_u *)&local_248[8];
                        if (v21 != 0) {
                            memcpy(((void *)(v19)), v22, v21);
                            v22 = *(ptr_u *)&local_248[8];
                        }
                        if (((v22 == NULL) | ((void *)local_238 == v22)) == 0) {
                            sub_144d9c130(((uint64_t)(v22)));
                        }
                        *(uint64_u *)&local_248[8] = v19;
                        *(uint32_u *)local_248 = v20;
                        v18 = *(uint32_u *)&local_248[4];
                    }
                    *(uint32_u *)&local_248[4] = v18 + 1;
                    *(uint8_t *)(v19 + (uint32_t)v18) = 0;
                    v23 = *(uint32_u *)&local_248[4];
                    v24 = *(uint64_u *)&local_248[8];
                    v25 = a1->f0x58_64;
                    v26 = a1->f0x60_64;
                    if (v25 == 0) {
                        ((fn_t)v26)(v24, v23, 0);
                    } else {
                        ((fn_t)v26)(v25, v24, v23, 0);
                    }
                    *(uint32_u *)&local_248[4] = 0;
                    v27 = *(ptr_u *)&local_248[8];
                    if (((v27 == NULL) | ((void *)local_238 == v27)) != 0) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v27)));
                    break;
                }
                v28 = *(uint32_u *)&local_248[4];
                if (v28 != *(uint32_u *)local_248) {
                    v29 = v28;
                    v30 = *(uint64_u *)&local_248[8];
                } else {
                    v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                    if (v31 < 513) {
                        v32 = v28;
                        v30 = (uint64_t)local_238;
                    } else {
                        v30 = sub_144d9c140(1, v31);
                        v32 = *(uint32_u *)&local_248[4];
                    }
                    v33 = *(ptr_u *)&local_248[8];
                    if (v32 != 0) {
                        memcpy(((void *)(v30)), v33, v32);
                        v33 = *(ptr_u *)&local_248[8];
                    }
                    if (((v33 == NULL) | ((void *)local_238 == v33)) == 0) {
                        sub_144d9c130(((uint64_t)(v33)));
                    }
                    *(uint64_u *)&local_248[8] = v30;
                    *(uint32_u *)local_248 = v31;
                    v29 = *(uint32_u *)&local_248[4];
                }
                *(uint32_u *)&local_248[4] = v29 + 1;
                *(uint8_t *)(v30 + (uint32_t)v29) = v11;
            }
        }
    }
    return;
}

void sub_1440721a0(struct class_1465a03d0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_238[18];
    uint8_t local_218[512];

    sub_14406fd20(a1, 34, 1);
    sub_1440724b0(a1, local_218);
    sub_14406fd20(a1, 34, 1);
    a1->f0x494_32 = (uint32_t)sub_1411cc510(local_218);
    *(uint128_t *)local_238 = 0;
    *(uint16_u *)&local_238[16] = 0;
    sub_145283450(((struct s_1404e0fb0_0 *)(local_238)), ((void *)("content")), 1);
    sub_1440726b0(((struct s_1404e0fb0_0 *)(local_238)), local_218);
    v1 = a1->f0x38_64;
    v2 = a1->f0x40_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_238);
    } else {
        ((fn_t)v2)(v1, local_238);
    }
    sub_144ed38e0(((struct s_141bba730_32 *)(local_238)));
    return;
}

void sub_144072250(struct class_1465a03d0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_238[18];
    uint8_t local_218;

    local_218 = 0;
    if ((uint8_t)sub_144071a60(a1) != 34) {
        sub_1440725b0(a1, &local_218);
    } else {
        sub_14406fd20(a1, 34, 1);
        if ((uint8_t)sub_14406fd20(a1, 34, 0) == 0) {
            sub_1440724b0(a1, &local_218);
        }
        sub_14406fd20(a1, 34, 1);
    }
    *(uint128_t *)local_238 = 0;
    *(uint16_u *)&local_238[16] = 0;
    sub_145283450(((struct s_1404e0fb0_0 *)(local_238)), a2, 1);
    sub_1440726b0(((struct s_1404e0fb0_0 *)(local_238)), &local_218);
    v1 = a1->f0x38_64;
    v2 = a1->f0x40_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_238);
    } else {
        ((fn_t)v2)(v1, local_238);
    }
    sub_144ed38e0(((struct s_141bba730_32 *)(local_238)));
    return;
}

void sub_144072320(struct class_1465a03d0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    sub_144071d00(a1, a2, 1);
    sub_14406faf0(a1);
    sub_14406fd20(a1, 91, 1);
    sub_14406faf0(a1);
    if ((uint8_t)sub_14406fd20(a1, 93, 0) == 0) {
        do {
            sub_14406faf0(a1);
            v1 = (uint8_t)sub_144071a60(a1);
            if (v1 != 34) {
                if (v1 == 91) {
                    sub_144072320(a1, ((void *)("Item")));
                    goto continue_b11;
                }
                if (v1 == 123) {
                    sub_144071ad0(a1, ((void *)("Item")));
                    goto continue_b11;
                }
                v2 = (int8_t)sub_144071a60(a1);
                if ((uint8_t)sub_144071370(v2) == 0) {
                    if ((uint8_t)sub_14406fdc0(a1, ((void *)("true")), 0) == 0) {
                        if ((uint8_t)sub_14406fdc0(a1, ((void *)("false")), 0) == 0) goto continue_b11;
                    }
                }
            }
            sub_144072450(a1, ((void *)("Item")));
        continue_b11:
            sub_14406faf0(a1);
            sub_14406fd20(a1, 44, 1);
            sub_14406faf0(a1);
        } while ((uint8_t)sub_14406fd20(a1, 93, 0) == 0);
    }
    sub_14406fd20(a1, 93, 1);
    sub_14406faf0(a1);
    sub_144072490(a1->f0x48_64, a1->f0x50_64); return;
}

void sub_144072450(struct class_1465a03d0 *a1, void *a2)
{
    sub_144071d00(a1, a2, 0);
    sub_144072250(a1, ((void *)("value")));
    sub_144072490(a1->f0x48_64, a1->f0x50_64); return;
}

void sub_144072490(uint64_t a1, uint64_t a2)
{
    if (a1 == 0) {
        ((fn_t)a2)(1, a2); return;
    }
    ((fn_t)a2)(a1, 1); return;
}

void sub_1440724b0(struct class_1465a03d0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v16;
    struct s_1440724b0_32 *v2, *v10;
    uint32_t v4, v6, v13;
    void *v5, *v12;
    uint64_t v7, v8, v14, v15;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_1440724b0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = (uint32_t)sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_1440727b0(v4) == 0), 0)) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(((char *)(a2)) + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 < 1) {
                v10 = (struct s_1440724b0_32 *)a1->f0x8_64;
                v11 = v10->f0x20_32;
                if (v11 >= (int32_t)v10->f0x24_32) {
                    v4 = (uint32_t)sub_1406ab7d0(v10);
                } else {
                    v12 = (void *)v10->f0x10_64;
                    v10->f0x20_32 = v11 + 1;
                    v4 = *(uint8_t *)(((char *)(v12)) + v11);
                }
            } else {
                v13 = v9 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                a1->f0x490_32 = v13;
            }
            v14 = sub_1440727b0(v4);
            v15 = v8 + 1;
            if (((uint8_t)v14 & (v8 < 510)) != 0) {
                v8 = v15;
            } else {
                break;
            }
        }
        v7 = (uint32_t)v15;
    }
    *(uint8_t *)(((char *)(a2)) + v7) = 0;
    if ((int32_t)v4 >= 0) {
        v16 = a1->f0x490_32;
        a1->f0x490_32 = v16 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v16 + 144) = v4;
    }
    return;
}

int32_t sub_1440725b0(struct class_1465a03d0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v16;
    struct s_1440725b0_32 *v2, *v10;
    uint32_t v4, v6, v13;
    void *v5, *v12;
    uint64_t v7, v8, v14, v15;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_1440725b0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = (uint32_t)sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(((char *)(v5)) + v3);
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_144072780(v4) == 0), 0)) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(((char *)(a2)) + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 < 1) {
                v10 = (struct s_1440725b0_32 *)a1->f0x8_64;
                v11 = v10->f0x20_32;
                if (v11 >= (int32_t)v10->f0x24_32) {
                    v4 = (uint32_t)sub_1406ab7d0(v10);
                } else {
                    v12 = (void *)v10->f0x10_64;
                    v10->f0x20_32 = v11 + 1;
                    v4 = *(uint8_t *)(((char *)(v12)) + v11);
                }
            } else {
                v13 = v9 - 1;
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v13 + 144);
                a1->f0x490_32 = v13;
            }
            v14 = sub_144072780(v4);
            v15 = v8 + 1;
            if (((uint8_t)v14 & (v8 < 510)) != 0) {
                v8 = v15;
            } else {
                break;
            }
        }
        v7 = (uint32_t)v15;
    }
    *(uint8_t *)(((char *)(a2)) + v7) = 0;
    if ((int32_t)v4 >= 0) {
        v16 = a1->f0x490_32;
        a1->f0x490_32 = v16 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v16 + 144) = v4;
        v7 = v16;
    }
    return v7;
}

void sub_1440726b0(struct s_1440726b0_0 *a1, void *a2)
{
    int64_t v1;
    uint8_t local_29;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a2 == NULL) {
        return;
    }
    local_29 = 0;
    local_18 = 0;
    local_28 = 0;
    local_20 = 0;
    if ((uint8_t)sub_145ea69c0(a2, &local_18) == 0) {
        if ((uint8_t)sub_14197f8c0(a2, &local_20) == 0) {
            if ((uint8_t)sub_14197f930(a2, &local_28) == 0) {
                if ((uint8_t)sub_14197f980(a2, &local_29) == 0) {
                    sub_1404e0fb0(a1, a2, 1);
                } else {
                    sub_14080ea30(((struct s_14080ea30_0 *)(a1)), local_29);
                }
            } else {
                sub_14080e7f0(a1, local_28);
            }
        } else {
            sub_14080e1e0(a1, local_20);
        }
    } else {
        v1 = local_18;
        sub_14080e1e0(a1, v1);
        if (v1 <= -1) {
            a1->f0x11_8 = a1->f0x11_8 | 8;
        }
    }
    return;
}

int8_t sub_144072780(uint32_t a1)
{
    if ((uint8_t)sub_14406fc70(a1) == 0) {
        return sub_14406cbc0(a1);
    }
    return 1;
}

int8_t sub_1440727b0(uint32_t a1)
{
    return a1 != 34;
}

void sub_1440727c0(struct s_1440727c0_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = ((uint64_t)(sub_144da8040(30, a2)));
    a1->f0x20_32 = a2;
    return;
}

void class_1465a03d0::dtor()
{
    this->vt = ((struct class_1465a03d0_vtbl *)((void *)&g_1465a03d0));
    return;
}
