#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141855840.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/scene/scene_14159cb20.h"
#include "americas/src/sub_story/game/scene/scene_1416b5d20.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec1c0::vf9(uint8_t a2)
{
    return sub_141855850(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t sub_141855850(struct s_141855850_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v13, v14, v17, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    void *v2;
    uint64_t v6, v7, v12, v15, v19, v31;
    struct s_141855850_34 *v16;
    struct s_141855850_35 *v18;
    uint128_t v27;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (a2 == 0) {
        if (v3 == 0) {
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
        v6 = (uint64_t)(v1 & 0xfffffff) * 400;
        v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
        if (v7 == v6) {
            return v6;
        }
        v6 = v7 + 16 + (uint64_t)v2;
        v8 = v3;
        for (;;) {
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)(v6 + 16) + 32))), &local_48);
            if (local_48 == 0) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v9 = v4 + 1;
                        if (v8 == v9) {
                            v4 = v8;
                            break;
                        }
                        v4 = v9;
                    }
                }
                sub_140901a10(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v10 = a1->f0x0_32 << 4;
                if (v4 != v10) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v8 = v10;
                            break;
                        }
                        v11 = v4 + 1;
                        if (v10 == v11) {
                            v8 = v10;
                            v4 = v8;
                            break;
                        }
                        v4 = v11;
                    }
                } else {
                    v8 = v4;
                }
            } else if (v4 == v8) {
                v8 = v4;
            } else {
                v4 = v4 + 1;
                for (;;) {
                    if (v4 >= v8) {
                        if (v4 != v8) goto continue_141855980;
                        v4 = v8;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                continue_141855980:
                    v4 = v4 + 1;
                }
            }
            v12 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
            v6 = v12 + 16;
            if (v12 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        }
    } else {
        if (v3 != 0) {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v3 == v14) {
                    v13 = v3;
                    break;
                }
                v13 = v14;
            }
        } else {
            v13 = 0;
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 400;
        v15 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
        if (v15 == v6) {
            return v6;
        }
        v16 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v15 + 16)));
        v17 = v3;
        for (;;) {
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)(v16->f0x10_64 + 32))), &local_44);
            if (local_44 == 0) {
                v18 = (struct s_141855850_35 *)v16->f0x10_64;
                v19 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v18->f0x3f_8);
                v20 = v18->f0x4c_32;
                if ((uint8_t)v19 == 0) {
                    if (v20 != 0) {
                        v21 = 0;
                        do {
                            sub_14159cd20(v18, v21, 0.0);
                            v18 = (struct s_141855850_35 *)v16->f0x10_64;
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v21 < v18->f0x4c_32);
                    }
                    if (v13 != v17) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
                            v23 = v13 + 1;
                            if (v17 == v23) {
                                v13 = v17;
                                break;
                            }
                            v13 = v23;
                        }
                    }
                    sub_140901a10(a1, v13);
                    v2 = (void *)a1->f0x8_64;
                    v24 = a1->f0x0_32 << 4;
                    if (v13 == v24) {
                        v17 = v13;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                                v17 = v24;
                                break;
                            }
                            v25 = v13 + 1;
                            if (v24 == v25) {
                                v17 = v24;
                                v13 = v17;
                                break;
                            }
                            v13 = v25;
                        }
                    }
                } else {
                    if (v20 != 0) {
                        v26 = 0;
                        do {
                            v18->f0x1c_32 = 1;
                            v27 = sub_144eb7db0(v18, v26);
                            sub_14159cd20(((void *)(v16->f0x10_64)), v26, v27);
                            v18 = (struct s_141855850_35 *)v16->f0x10_64;
                            v28 = v26 + 1;
                            v26 = v28;
                        } while (v26 < v18->f0x4c_32);
                    }
                    if (v13 == v17) {
                        v17 = v13;
                    } else {
                        for (;;) {
                            v29 = v13 + 1;
                            if (v29 >= v17) {
                                if (v29 == v17) break;
                                v13 = v29;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                                    v13 = v29;
                                    goto L_b39;
                                }
                                v13 = v29;
                            }
                        }
                        v13 = v17;
                    }
                }
            } else if (v13 != v17) {
                for (;;) {
                    v30 = v13 + 1;
                    if (v30 >= v17) {
                        if (v30 == v17) break;
                        v13 = v30;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                            v13 = v30;
                            goto L_b39;
                        }
                        v13 = v30;
                    }
                }
                v13 = v17;
            } else {
                v17 = v13;
            }
        L_b39:
            v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
            v31 = (uint64_t)(v13 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 24;
            v16 = (struct s_141855850_34 *)(v31 + 16);
            if (v31 == v6) break;
        }
    }
    return v6;
}
