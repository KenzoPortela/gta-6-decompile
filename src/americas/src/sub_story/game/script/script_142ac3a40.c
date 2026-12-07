#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac3a40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac3a40(struct s_142ac3a40_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v9, v12, v13, v14;
    void *v5, *v8, *v10, *v11;
    uint32_t v6;

    if (a1->f0x4a_16 != 0) {
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_142ac3ba0((void *)a1 + 48);
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    sub_142ac3db0((void *)a1 + 32);
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_142ac3ec0((void *)a1 + 16);
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x0_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 1168 + (uint64_t)v5;
        v8 = v5 + 66;
        do {
            v9 = 0;
            v10 = v8;
            do {
                v11 = v5 + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b22;
                *(uint8_t *)v11 = 128;
                if (*(uint16_u *)v10 != 0) {
                    v12 = *(uint64_u *)(v10 - 10);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
                if (*(uint16_u *)(v10 - 16) != 0) {
                    v13 = *(uint64_u *)(v10 - 26);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                }
                if (*(uint16_u *)(v10 - 32) == 0) goto continue_b22;
                v14 = *(uint64_u *)(v10 - 42);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b22:
                v9 = v9 + 1;
                v10 = v10 + 72;
            } while (v9 != 16);
            v5 = v5 + 1168;
            v8 = v8 + 1168;
        } while ((uint64_t)v5 != v7);
        v5 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ac3ba0(struct s_142ac3ba0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1168;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142ac41b0(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142ac41b0(v5 + 96);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142ac41b0(v5 + 168);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142ac41b0(v5 + 240);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142ac41b0(v5 + 312);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142ac41b0(v5 + 384);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142ac41b0(v5 + 456);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142ac41b0(v5 + 528);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142ac41b0(v5 + 600);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142ac41b0(v5 + 672);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142ac41b0(v5 + 744);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142ac41b0(v5 + 816);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142ac41b0(v5 + 888);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142ac41b0(v5 + 960);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142ac41b0(v5 + 1032);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142ac41b0(v5 + 1104);
            }
            v4 = v4 + 1168;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_142ac3db0_0 *sub_142ac3db0(struct s_142ac3db0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v12;
    uint64_t v3, v5, v10, v11, v13, v14, v15;
    uint16_t v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b18;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 48;
            v8 = *(uint16_u *)(v7 + 34);
            if (v8 == 0) goto continue_b18;
            v9 = *(ptr_u *)(v7 + 24);
            v10 = (uint64_t)((uint32_t)v8 << 4) * 3;
            v11 = 0;
            do {
                v12 = v9 + v11;
                if (*(uint16_u *)(v12 + 42) != 0) {
                    v13 = *(uint64_u *)(v12 + 32);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                }
                if (*(uint16_u *)(v12 + 26) != 0) {
                    v14 = *(uint64_u *)(v12 + 16);
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
                if (*(uint16_u *)(v12 + 10) == 0) goto continue_b15;
                v15 = *(uint64_u *)v12;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            continue_b15:
                v11 = v11 + 48;
            } while (v10 != v11);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        continue_b18:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 784;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_142ac3ec0(struct s_142ac3ec0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1296;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(v5 + 42) != 0) {
                v6 = *(uint64_u *)(v5 + 32);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(v5 + 122) != 0) {
                v8 = *(uint64_u *)(v5 + 112);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(v5 + 202) != 0) {
                v10 = *(uint64_u *)(v5 + 192);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(v5 + 282) != 0) {
                v12 = *(uint64_u *)(v5 + 272);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(v5 + 362) != 0) {
                v14 = *(uint64_u *)(v5 + 352);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(v5 + 442) != 0) {
                v16 = *(uint64_u *)(v5 + 432);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(v5 + 522) != 0) {
                v18 = *(uint64_u *)(v5 + 512);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(v5 + 602) != 0) {
                v20 = *(uint64_u *)(v5 + 592);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(v5 + 682) != 0) {
                v22 = *(uint64_u *)(v5 + 672);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(v5 + 762) != 0) {
                v24 = *(uint64_u *)(v5 + 752);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(v5 + 842) != 0) {
                v26 = *(uint64_u *)(v5 + 832);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(v5 + 922) != 0) {
                v28 = *(uint64_u *)(v5 + 912);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(v5 + 1002) != 0) {
                v30 = *(uint64_u *)(v5 + 992);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(v5 + 1082) != 0) {
                v32 = *(uint64_u *)(v5 + 1072);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(v5 + 1162) != 0) {
                v34 = *(uint64_u *)(v5 + 1152);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(v5 + 1242) == 0) goto continue_b66;
        v36 = *(uint64_u *)(v5 + 1232);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 1296;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_142ac41b0(struct s_142ac41b0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7, v8;
    void *v4;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x38_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xa_16 != 0) {
        v8 = a1->f0x0_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ac4250(void)
{
    return *(ptr_u *)&g_1469add60;
}

void sub_142ac4260(uint64_t a1, struct s_142ac41b0_0 *a2)
{
    sub_142ac41b0(a2); return;
}
