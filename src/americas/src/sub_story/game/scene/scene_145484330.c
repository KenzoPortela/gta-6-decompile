#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145484330.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

void sub_145484330(struct s_145484330_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29;
    uint64_t v2, v11, v12, v32;
    bool v3;
    uint32_t v6, v8, v9, v10, v14, v16, v18, v20, v22, v24, v26, v28, v30, v31;
    struct s_145484330_32 *v13;
    uint64_t local_58;

    if ((uint8_t)sub_140b89fb0(a1) == 0) {
        a1->f0x3020_8 = 1;
    } else {
        if (a1->f0x14_32 == 0) {
            return;
        }
        v1 = (void *)a1 + 32;
        v2 = 0;
        do {
            v3 = v2 == *(uint32_u *)&g_149e5813c;
            v4 = v1 + v2 * 192;
            sub_140b8a0f0(v4);
            sub_140b8a1c0(v4, v3);
            if (v2 == 0) goto continue_b60;
            v5 = v4 + 4;
            if (*(uint32_u *)v5 != 0) goto continue_b60;
            v6 = *(uint32_u *)&g_149e50e00;
            v7 = *(ptr_u *)&g_149e50e08;
            v8 = v6 << 4;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 0x13910 + (v9 & 0xf)))) break;
                    v10 = v9 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v9 = v10;
                }
            }
            v11 = (uint64_t)(v6 & 0xfffffff) * 0x13910;
            v12 = (uint64_t)(v9 >> 4) * 0x13910 + (v9 & 0xf) * 5008;
            if (v12 == v11) goto continue_b60;
            local_58 = 0;
            v13 = v7 + (v12 + 16);
            v14 = 0;
            do {
                if (v13->f0x1fc_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0x1e4_16, v13->f0x1e6_16) != 0 && v13->f0x178_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v15 = *(ptr_u *)(v4 + 8);
                            v16 = v14 + 1;
                            *(uint32_u *)v5 = v16;
                            *(ptr_u *)(v15 + ((uint64_t)v14 << 3)) = (void *)v13 + 16;
                            local_58 = v16;
                            v14 = v16;
                        }
                    }
                }
                if (v13->f0x46c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0x454_16, v13->f0x456_16) != 0 && v13->f0x3e8_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v17 = *(ptr_u *)(v4 + 8);
                            v18 = v14 + 1;
                            *(uint32_u *)v5 = v18;
                            *(ptr_u *)(v17 + ((uint64_t)v14 << 3)) = (void *)v13 + 640;
                            local_58 = v18;
                            v14 = v18;
                        }
                    }
                }
                if (v13->f0x6dc_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0x6c4_16, v13->f0x6c6_16) != 0 && v13->f0x658_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v19 = *(ptr_u *)(v4 + 8);
                            v20 = v14 + 1;
                            *(uint32_u *)v5 = v20;
                            *(ptr_u *)(v19 + ((uint64_t)v14 << 3)) = (void *)v13 + 1264;
                            local_58 = v20;
                            v14 = v20;
                        }
                    }
                }
                if (v13->f0x94c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0x934_16, v13->f0x936_16) != 0 && v13->f0x8c8_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v21 = *(ptr_u *)(v4 + 8);
                            v22 = v14 + 1;
                            *(uint32_u *)v5 = v22;
                            *(ptr_u *)(v21 + ((uint64_t)v14 << 3)) = (void *)v13 + 1888;
                            local_58 = v22;
                            v14 = v22;
                        }
                    }
                }
                if (v13->f0xbbc_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0xba4_16, v13->f0xba6_16) != 0 && v13->f0xb38_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v23 = *(ptr_u *)(v4 + 8);
                            v24 = v14 + 1;
                            *(uint32_u *)v5 = v24;
                            *(ptr_u *)(v23 + ((uint64_t)v14 << 3)) = (void *)v13 + 2512;
                            local_58 = v24;
                            v14 = v24;
                        }
                    }
                }
                if (v13->f0xe2c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0xe14_16, v13->f0xe16_16) != 0 && v13->f0xda8_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v25 = *(ptr_u *)(v4 + 8);
                            v26 = v14 + 1;
                            *(uint32_u *)v5 = v26;
                            *(ptr_u *)(v25 + ((uint64_t)v14 << 3)) = (void *)v13 + 3136;
                            local_58 = v26;
                            v14 = v26;
                        }
                    }
                }
                if (v13->f0x109c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0x1084_16, v13->f0x1086_16) != 0 && v13->f0x1018_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v27 = *(ptr_u *)(v4 + 8);
                            v28 = v14 + 1;
                            *(uint32_u *)v5 = v28;
                            *(ptr_u *)(v27 + ((uint64_t)v14 << 3)) = (void *)v13 + 3760;
                            local_58 = v28;
                            v14 = v28;
                        }
                    }
                }
                if (v13->f0x130c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v13->f0x12f4_16, v13->f0x12f6_16) != 0 && v13->f0x1288_64 == *(uint64_u *)(v4 + 16)) {
                        if (v14 != *(uint32_u *)v4) {
                            v29 = *(ptr_u *)(v4 + 8);
                            v30 = v14 + 1;
                            *(uint32_u *)v5 = v30;
                            *(ptr_u *)(v29 + ((uint64_t)v14 << 3)) = (void *)v13 + 4384;
                            local_58 = v30;
                            v14 = v30;
                        }
                    }
                }
                if (v9 == v8) {
                    v31 = v8;
                    goto continue_b12;
                }
                v31 = v9 + 1;
                for (;;) {
                    if (v31 >= v8) {
                        if (v31 == v8) {
                            v31 = v8;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v31 >> 4) * 0x13910 + (v31 & 0xf)))) break;
                    v31 = v31 + 1;
                }
            continue_b12:
                v32 = (uint64_t)(v31 & 0xf) * 5008 + ((uint64_t)(v31 >> 4) * 0x13910 + (uint64_t)v7);
                v13 = (struct s_145484330_32 *)(v32 + 16);
                v9 = v31;
            } while (v32 != *(uint64_u *)&g_149e50e08 + v11);
        continue_b60:
            v2 = v2 + 1;
        } while (v2 < a1->f0x14_32);
    }
    return;
}
