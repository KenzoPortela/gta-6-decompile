#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159cb20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"

uint64_t class_1465ec1c0::vf10()
{
    return sub_14159cf40(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t class_1465ec140::vf10()
{
    return sub_14159cd70(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t class_1465ec0c0::vf10()
{
    return sub_14159cb50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t sub_14159cb50(struct s_14159cb50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_14159cb50_32 *v9;
    struct s_14159cb50_33 *v12;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400;
    v7 = (v4 & 0xf) * 24;
    v8 = v6 + v7;
    if (v8 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return v6;
    }
    v9 = ((struct s_14159cb50_32 *)(((char *)(v2)) + (v8 + 16)));
    v10 = v3;
    v11 = v1;
    do {
        v12 = (struct s_14159cb50_33 *)v9->f0x10_64;
        if ((uint8_t)sub_140005970((v7 & 0xffffffffffffff00) | v12->f0x24a_8) == 0) {
            if (v4 == v10) {
                v10 = v4;
            } else {
                for (;;) {
                    v13 = v4 + 1;
                    if (v13 >= v10) {
                        if (v13 != v10) {
                            v4 = v13;
                            continue;
                        }
                        v4 = v10;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                        v4 = v13;
                        break;
                    }
                    v4 = v13;
                }
            }
        } else {
            if (v12->f0x4c_32 != 0) {
                v14 = 0;
                do {
                    sub_14159cd20(v12, v14, 0.0);
                    v12 = (struct s_14159cb50_33 *)v9->f0x10_64;
                    v15 = v14 + 1;
                    v14 = v15;
                } while (v14 < v12->f0x4c_32);
            }
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v16 = v4 + 1;
                    if (v10 == v16) {
                        v4 = v10;
                        break;
                    }
                    v4 = v16;
                }
            }
            sub_1401167c0(a1, v4);
            v17 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v18 = v17 << 4;
            if (v4 == v18) {
                v11 = v17;
                v10 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v11 = v17;
                        v10 = v18;
                        break;
                    }
                    v19 = v4 + 1;
                    if (v18 == v19) {
                        v10 = v18;
                        v11 = v17;
                        v4 = v10;
                        break;
                    }
                    v4 = v19;
                }
            }
        }
        v7 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v6 = (uint64_t)(v11 & 0xfffffff) * 400;
        v9 = ((struct s_14159cb50_32 *)(((char *)(v2)) + v7 + 16));
    } while (v7 != v6);
    return v6;
}

void sub_14159cd20(void *a1, uint32_t a2, uint128_t a3)
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)((uint64_t)a1 + 592)))->vf2(a2, a3); return;
}

struct s_140003340_34 *class_1465e8690::vf2(uint32_t a2, uint128_t a3)
{
    struct s_14159cd30_16 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x10_64 + (uint64_t)a2 * 48)));
    if (v1 != NULL) {
        v1->f0x10_32 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    }
    return v1;
}

uint64_t sub_14159cd70(struct s_14159cd70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_14159cd70_32 *v9;
    struct s_14159cd70_33 *v12;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400;
    v7 = (v4 & 0xf) * 24;
    v8 = v6 + v7;
    if (v8 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return v6;
    }
    v9 = ((struct s_14159cd70_32 *)(((char *)(v2)) + (v8 + 16)));
    v10 = v3;
    v11 = v1;
    do {
        v12 = (struct s_14159cd70_33 *)v9->f0x10_64;
        if ((uint8_t)sub_140005970((v7 & 0xffffffffffffff00) | v12->f0x24a_8) == 0) {
            if (v4 == v10) {
                v10 = v4;
            } else {
                for (;;) {
                    v13 = v4 + 1;
                    if (v13 >= v10) {
                        if (v13 != v10) {
                            v4 = v13;
                            continue;
                        }
                        v4 = v10;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                        v4 = v13;
                        break;
                    }
                    v4 = v13;
                }
            }
        } else {
            if (v12->f0x4c_32 != 0) {
                v14 = 0;
                do {
                    sub_14159cd20(v12, v14, 0.0);
                    v12 = (struct s_14159cd70_33 *)v9->f0x10_64;
                    v15 = v14 + 1;
                    v14 = v15;
                } while (v14 < v12->f0x4c_32);
            }
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v16 = v4 + 1;
                    if (v10 == v16) {
                        v4 = v10;
                        break;
                    }
                    v4 = v16;
                }
            }
            sub_1406d7860(a1, v4);
            v17 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v18 = v17 << 4;
            if (v4 == v18) {
                v11 = v17;
                v10 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v11 = v17;
                        v10 = v18;
                        break;
                    }
                    v19 = v4 + 1;
                    if (v18 == v19) {
                        v10 = v18;
                        v11 = v17;
                        v4 = v10;
                        break;
                    }
                    v4 = v19;
                }
            }
        }
        v7 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v6 = (uint64_t)(v11 & 0xfffffff) * 400;
        v9 = ((struct s_14159cd70_32 *)(((char *)(v2)) + v7 + 16));
    } while (v7 != v6);
    return v6;
}

uint64_t sub_14159cf40(struct s_14159cf40_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_14159cf40_32 *v9;
    struct s_14159cf40_33 *v12;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400;
    v7 = (v4 & 0xf) * 24;
    v8 = v6 + v7;
    if (v8 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return v6;
    }
    v9 = ((struct s_14159cf40_32 *)(((char *)(v2)) + (v8 + 16)));
    v10 = v3;
    v11 = v1;
    for (;;) {
        v12 = (struct s_14159cf40_33 *)v9->f0x10_64;
        if ((uint8_t)sub_140005970((v7 & 0xffffffffffffff00) | v12->f0x24a_8) == 0) {
            if (v4 == v10) {
                v10 = v4;
            } else {
                for (;;) {
                    v13 = v4 + 1;
                    if (v13 >= v10) {
                        if (v13 == v10) break;
                        v4 = v13;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                            v4 = v13;
                            goto L_b17;
                        }
                        v4 = v13;
                    }
                }
                v4 = v10;
            }
        } else {
            if (v12->f0x4c_32 != 0) {
                v14 = 0;
                do {
                    sub_14159cd20(v12, v14, 0.0);
                    v12 = (struct s_14159cf40_33 *)v9->f0x10_64;
                    v15 = v14 + 1;
                    v14 = v15;
                } while (v14 < v12->f0x4c_32);
            }
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v16 = v4 + 1;
                    if (v10 == v16) {
                        v4 = v10;
                        break;
                    }
                    v4 = v16;
                }
            }
            sub_140901a10(a1, v4);
            v17 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v18 = v17 << 4;
            if (v4 == v18) {
                v11 = v17;
                v10 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v11 = v17;
                        v10 = v18;
                        break;
                    }
                    v19 = v4 + 1;
                    if (v18 == v19) {
                        v10 = v18;
                        v11 = v17;
                        v4 = v10;
                        break;
                    }
                    v4 = v19;
                }
            }
        }
    L_b17:
        v7 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v9 = ((struct s_14159cf40_32 *)(((char *)(v2)) + v7 + 16));
        v6 = (uint64_t)(v11 & 0xfffffff) * 400;
        if (v7 == v6) break;
    }
    return v6;
}
