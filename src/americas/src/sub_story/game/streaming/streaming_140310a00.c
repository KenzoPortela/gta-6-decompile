#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_140310a00(uint32_t a1, void *a2)
{
    struct s_140310a00_32 *v1;
    int32_t v2, v24;
    void *v3, *v11, *v18, *v21, *v25;
    uint64_t v4, v12, v26;
    struct s_140310a00_38 *v5;
    struct s_140310a00_37 *v6;
    uint32_t v7, v9, v10, v15, v17, v19, v20, v22, v28, v29, v30, v31;
    struct s_140310a00_39 *v8;
    uint8_t v13;
    struct s_140310a00_33 *v14;
    struct s_140310a00_34 *v16;
    struct s_140310a00_35 *v23;
    struct s_140310a00_36 *v27;

    v1 = (struct s_140310a00_32 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        v2 = v1->f0xd98_32;
        if (v2 > 0) {
            v3 = (void *)v1 + 3440;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)v3;
                if (v5 != NULL) {
                    v6 = (struct s_140310a00_37 *)sub_144f03110(v5->f0x9c_32);
                    if (v6 != NULL) {
                        v7 = v6->f0x50_32;
                        if (v7 != 0x1ffff) {
                            v8 = *(ptr_u *)&g_14abb6918;
                            v9 = v7 & 0x1ffff;
                            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                            if ((~v10 & v8->f0x30_32) == 0) {
                                if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                                    v6 = (struct s_140310a00_37 *)(uint64_t)v9;
                                } else {
                                    v11 = (void *)v8->f0x0_64;
                                    if (v11 != NULL) {
                                        v12 = v9 * v8->f0x8_32;
                                        v13 = 1;
                                        if ((uint64_t)v11 + v12 == (uint64_t)a2) {
                                            return v13;
                                        }
                                        if (v5 != a2) goto L_b28;
                                        return v13;
                                    }
                                    v6 = (struct s_140310a00_37 *)(uint64_t)v9;
                                }
                            } else {
                                v6 = (struct s_140310a00_37 *)(uint64_t)v9;
                            }
                        }
                    }
                    if (v5 == a2) {
                        return 1;
                    }
                }
            L_b28:
                v4 = v4 + 1;
                v3 = v3 + 16;
                if (v4 >= (uint64_t)v2) break;
            }
        }
    }
    v14 = (struct s_140310a00_33 *)sub_144f03110(a1);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x50_32;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = *(ptr_u *)&g_14abb6918;
    v17 = v15 & 0x1ffff;
    v18 = (void *)v16->f0x28_64;
    v19 = v16->f0x30_32;
    v20 = *(uint32_u *)(v18 + ((uint64_t)v17 << 2));
    if ((~v20 & v19) != 0) {
        return 0;
    }
    if ((v20 & 0x7fe0000) != (v15 & 0xfffe0000)) {
        return 0;
    }
    v21 = (void *)v16->f0x0_64;
    if (v21 == NULL) {
        return 0;
    }
    v22 = v16->f0x8_32;
    v23 = (struct s_140310a00_35 *)sub_144fdf400(*(uint32_u *)(v21 + v17 * v22 + 156));
    if (v23 == NULL) {
        return 0;
    }
    v24 = v23->f0xd98_32;
    if (v24 < 1) {
        return 0;
    }
    v25 = (void *)v23 + 3440;
    v26 = 0;
    do {
        v27 = *(ptr_u *)v25;
        if (v27 == NULL) goto continue_b20;
        v6 = (struct s_140310a00_37 *)sub_144f03110(v27->f0x9c_32);
        if (v6 != NULL) {
            v28 = v6->f0x50_32;
            if (v28 == 0x1ffff) {
                v6 = (struct s_140310a00_37 *)(uint64_t)v28;
            } else {
                v29 = v28 & 0x1ffff;
                v30 = *(uint32_u *)(v18 + ((uint64_t)v29 << 2));
                if ((~v30 & v19) == 0) {
                    v31 = v28 & 0xfffe0000;
                    v13 = 1;
                    if ((((v30 & 0x7fe0000) == v31) & (v29 * v22 + (uint64_t)v21 == (uint64_t)a2)) != 0) {
                        return v13;
                    }
                    if (v27 != a2) goto continue_b20;
                    return v13;
                }
                v6 = (struct s_140310a00_37 *)(uint64_t)v28;
            }
        }
        if (v27 == a2) {
            return 1;
        }
    continue_b20:
        v26 = v26 + 1;
        v25 = v25 + 16;
    } while (v26 < (uint64_t)v24);
    return 0;
}
