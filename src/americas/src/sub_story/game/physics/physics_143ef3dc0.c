#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ef3dc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/peds/peds_1404b6540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ef3dc0(uint64_t a1, void *a2, struct class_14655e4e0 *a3)
{
    uint64_t v1, v8, v11, v14;
    void *v2, *v3, *v4, *v6, *v9, *v12, *v16;
    uint32_t v5, v10, v13, v15, v17, v18;
    bool v7;
    uint64_t local_30;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint64_u *)v2 == 0) {
            v1 = v1 + 1;
            if ((uint32_t)a1 == v1) {
                return;
            }
            v2 = v2 + 128;
        }
    }
    if ((uint32_t)v1 == (uint32_t)a1) {
        return;
    }
    for (;;) {
        v3 = a2 + ((uint64_t)(uint32_t)v1 << 7);
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        v6 = *(ptr_u *)(v3 + 16);
        v7 = v5 == 0;
        if (v7) {
            v8 = 0;
        } else {
            v8 = 0;
            while (*(uint64_u *)(v6 + (v8 << 3)) == 0) {
                v8 = v8 + 1;
                if (v5 == v8) goto L_b21;
            }
        }
        if (__builtin_expect(!!((uint32_t)v8 != v5), 0)) {
            v9 = *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v8 << 3));
            for (;;) {
                if (__builtin_expect(!!(v9 == a3), 1)) {
                    if ((uint32_t)v8 == v5) break;
                    if (*(uint8_t *)(v3 + 120) == 0) {
                        v10 = a1;
                        if (v7) {
                            v11 = 0;
                        } else {
                            v11 = 0;
                            while (*(uint64_u *)(v6 + (v11 << 3)) == 0) {
                                v11 = v11 + 1;
                                if (v5 == v11) {
                                    sub_1404b6530(a3);
                                    a1 = v10;
                                    goto L_b21;
                                }
                            }
                        }
                        if ((uint32_t)v11 == v5) {
                            sub_1404b6530(a3);
                            a1 = v10;
                            break;
                        }
                        v12 = *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v11 << 3));
                        for (; v12 != a3; v11 = v13) {
                            for (;;) {
                                v13 = (uint32_t)v11 + 1;
                                if (__builtin_expect(!!(v13 >= v5), 1)) {
                                    if (v5 == v13) {
                                        sub_1404b6530(a3);
                                        a1 = v10;
                                        goto L_b21;
                                    }
                                    v11 = v13;
                                } else {
                                    v12 = *(ptr_u *)(v6 + ((uint64_t)v13 << 3));
                                    if (v12 != NULL) break;
                                    v11 = v13;
                                }
                            }
                        }
                        if ((uint32_t)v11 == v5) {
                            sub_1404b6530(a3);
                            a1 = v10;
                            break;
                        }
                        for (;;) {
                            v14 = (uint32_t)v11;
                            if (*(uint64_u *)(v6 + (v14 << 3)) != 0) break;
                            v15 = (uint32_t)v11 + 1;
                            if (__builtin_expect(!!(v5 == v15), 1)) {
                                v14 = v5;
                                break;
                            }
                            v11 = v15;
                        }
                        sub_1404b6540(v4, v6 + (v14 << 3));
                    } else {
                        v16 = v3 + 88;
                        local_30 = (uint64_t)a3;
                        sub_143ef3f40(v16, &local_30);
                        v10 = a1;
                    }
                    sub_1404b6530(a3);
                    a1 = v10;
                    break;
                }
                for (;;) {
                    v17 = (uint32_t)v8 + 1;
                    if (v17 >= v5) {
                        if (v5 == v17) goto L_b21;
                        v8 = v17;
                    } else {
                        v9 = *(ptr_u *)(v6 + ((uint64_t)v17 << 3));
                        if (v9 != NULL) break;
                        v8 = v17;
                    }
                }
                v8 = v17;
            }
        }
        for (;;) {
        L_b21:
            v18 = (uint32_t)v1 + 1;
            if (v18 >= (uint32_t)a1) {
                if (v18 == (uint32_t)a1) {
                    return;
                }
                v1 = v18;
            } else {
                if (*(uint64_u *)(a2 + ((uint64_t)v18 << 7)) != 0) break;
                v1 = v18;
            }
        }
        v1 = v18;
    }
}

void sub_143ef3f40(struct s_143ef3f40_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    void *v3, *v6, *v9, *v10, *v12, *v13, *v14;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 3) {
            v5 = v1;
            v3 = (void *)a1 + 16;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = v3 + v8;
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v13 = (void *)a1->f0x8_64;
        if (((v13 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v13)) == 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v14 = *(ptr_u *)a2;
        *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = v14;
        if (v14 != NULL) {
            VCALL(v14, 1)(v14); return;
        }
    }
    return;
}
