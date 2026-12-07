#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ff3b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_141b39710.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed450.h"

int32_t sub_1437ff3b0(uint32_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_140019da0(a1, &local_14);
    return sub_1432ed450(local_14, a2);
}

int32_t sub_1437ff3e0(struct s_1437ff3e0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 88 - 88;
    v3 = 0;
    for (;;) {
        v4 = sub_1437ff430(*(uint64_u *)((void *)a1 + v3 + 8));
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        if (v2 != v3) {
            v3 = v3 + 88;
        } else {
            break;
        }
    }
    return v4;
}

int8_t sub_1437ff430(struct s_1437ff430_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x30_8 == 3) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1437ff440(struct s_1437ff440_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 88 - 88;
    v3 = 0;
    for (;;) {
        v4 = sub_14303f3f0(*(uint64_u *)((void *)a1 + v3 + 8));
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        if (v2 != v3) {
            v3 = v3 + 88;
        } else {
            break;
        }
    }
    return v4;
}

int32_t sub_1437ff490(struct s_1437ff490_0 *a1)
{
    struct s_1437ff490_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_1437ff490_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 * 88 - 88;
    v4 = 0;
    for (;;) {
        v5 = (void *)v1 + v4;
        v6 = sub_141b39710(*(uint64_u *)(v5 + 8), *(uint32_u *)(v5 + 28));
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        if (v3 != v4) {
            v4 = v4 + 88;
        } else {
            break;
        }
    }
    return v6;
}

int32_t sub_1437ff4e0(struct s_1437ff4f0_0 *a1)
{
    return sub_1437ff4f0(a1, 8, 0);
}

int32_t sub_1437ff4f0(struct s_1437ff4f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1437ff4f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v18, v19, v20, v23, v24, v25, v28, v29,
        v30, v34, v35, v36, v40, v41, v45;
    void *v6, *v13, *v17, *v21, *v26, *v31, *v37, *v42;
    uint32_t v11, v27, v33, v39, v44;
    struct s_14303f3f0_0 *v22;
    struct s_141b39710_0 *v32;
    struct s_141b39710_0 *v38;
    struct s_141b39710_0 *v43;

    v1 = (struct s_1437ff4f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = a2;
    if (__builtin_expect(!!(((uint8_t)a2 & 0x10) == 0), 1)) {
        v4 = (int64_t)v2 * 88;
        v5 = 0;
        for (;;) {
            if (((uint8_t)a2 & 0xa) != 0) {
                v6 = (void *)v1 + v5;
                if ((uint8_t)sub_141b39710(*(uint64_u *)(v6 + 8), *(uint32_u *)(v6 + 28)) != 0) break;
            }
            if (((uint8_t)a2 & 9) != 0) {
                if ((uint8_t)sub_1437ff430(*(uint64_u *)((void *)v1 + v5 + 8)) != 0) break;
            }
            if (((uint8_t)a2 & 0xc) != 0) {
                if ((uint8_t)sub_14303f3f0(*(uint64_u *)((void *)v1 + v5 + 8)) != 0) break;
            }
            v5 = v5 + 88;
            if (v4 == v5) {
                return 0;
            }
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (((uint8_t)a2 & 0xa) == 0) {
        if (((uint8_t)a2 & 9) == 0) {
            v7 = (int64_t)v2 * 88;
            if (((uint8_t)a2 & 0xc) == 0) {
                v8 = v7 - 88;
                v9 = 0;
                for (;;) {
                    v10 = sub_1437ff3b0(*(uint32_u *)((void *)v1 + v9 + 28), a3);
                    v11 = v10;
                    if ((uint8_t)v10 != 0) {
                        return v11;
                    }
                    if (v8 != v9) {
                        v9 = v9 + 88;
                    } else {
                        break;
                    }
                }
                return v11;
            }
            v12 = 0;
            do {
                v13 = (void *)v1 + v12;
                v14 = sub_14303f3f0(*(uint64_u *)(v13 + 8));
                v11 = (v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v14 != 0) {
                    return v11;
                }
                if ((uint8_t)sub_1437ff3b0(*(uint32_u *)(v13 + 28), a3) != 0) {
                    return v11;
                }
                v12 = v12 + 88;
                v3 = 0;
            } while (v7 != v12);
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)a2 & 0xc) == 0), 0)) {
            v15 = (int64_t)v2 * 88;
            v16 = 0;
            do {
                v17 = (void *)v1 + v16;
                v18 = sub_1437ff430(*(uint64_u *)(v17 + 8));
                v11 = (v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v18 != 0) {
                    return v11;
                }
                if ((uint8_t)sub_1437ff3b0(*(uint32_u *)(v17 + 28), a3) != 0) {
                    return v11;
                }
                v16 = v16 + 88;
                v3 = 0;
            } while (v15 != v16);
            return 0;
        }
        v19 = (int64_t)v2 * 88;
        v20 = 0;
        do {
            v21 = (void *)v1 + v20;
            v22 = *(ptr_u *)(v21 + 8);
            v23 = sub_1437ff430(v22);
            v11 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v23 != 0) {
                return v11;
            }
            if ((uint8_t)sub_14303f3f0(v22) != 0) {
                return v11;
            }
            if ((uint8_t)sub_1437ff3b0(*(uint32_u *)(v21 + 28), a3) != 0) {
                return v11;
            }
            v20 = v20 + 88;
            v3 = 0;
        } while (v19 != v20);
        return 0;
    }
    if (((uint8_t)a2 & 9) == 0) {
        if (((uint8_t)a2 & 0xc) == 0) {
            v24 = (int64_t)v2 * 88;
            v25 = 0;
            do {
                v26 = (void *)v1 + v25;
                v27 = *(uint32_u *)(v26 + 28);
                v28 = sub_141b39710(*(uint64_u *)(v26 + 8), v27);
                v11 = (v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v28 != 0) {
                    return v11;
                }
                if ((uint8_t)sub_1437ff3b0(v27, a3) != 0) {
                    return v11;
                }
                v25 = v25 + 88;
                v3 = 0;
            } while (v24 != v25);
            return 0;
        }
        v29 = (int64_t)v2 * 88;
        v30 = 0;
        do {
            v31 = (void *)v1 + v30;
            v32 = *(ptr_u *)(v31 + 8);
            v33 = *(uint32_u *)(v31 + 28);
            v34 = sub_141b39710(v32, v33);
            v11 = (v3 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v34 != 0), 1)) {
                return v11;
            }
            if ((uint8_t)sub_14303f3f0(v32) != 0) {
                return v11;
            }
            if ((uint8_t)sub_1437ff3b0(v33, a3) != 0) {
                return v11;
            }
            v30 = v30 + 88;
            v3 = 0;
        } while (v29 != v30);
        return 0;
    }
    v35 = (int64_t)v2 * 88;
    if (__builtin_expect(!!(((uint8_t)a2 & 0xc) == 0), 0)) {
        v36 = 0;
        for (;;) {
            v37 = (void *)v1 + v36;
            v38 = *(ptr_u *)(v37 + 8);
            v39 = *(uint32_u *)(v37 + 28);
            v40 = sub_141b39710(v38, v39);
            v11 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v40 != 0) break;
            if ((uint8_t)sub_1437ff430(v38) != 0) {
                return v11;
            }
            if ((uint8_t)sub_1437ff3b0(v39, a3) != 0) {
                return v11;
            }
            v36 = v36 + 88;
            if (v35 == v36) {
                return 0;
            }
            v3 = 0;
        }
        return v11;
    }
    v41 = 0;
    do {
        v42 = (void *)v1 + v41;
        v43 = *(ptr_u *)(v42 + 8);
        v44 = *(uint32_u *)(v42 + 28);
        v45 = sub_141b39710(v43, v44);
        v11 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v45 != 0) {
            return v11;
        }
        if ((uint8_t)sub_1437ff430(v43) != 0) {
            return v11;
        }
        if ((uint8_t)sub_14303f3f0(v43) != 0) {
            return v11;
        }
        if ((uint8_t)sub_1437ff3b0(v44, a3) != 0) {
            return v11;
        }
        v41 = v41 + 88;
        v3 = 0;
    } while (v35 != v41);
    return 0;
}
