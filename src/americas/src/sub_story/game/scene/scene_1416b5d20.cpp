#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416b5d20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140fa2b00.h"
#include "americas/src/sub_story/game/scene/scene_14159cb20.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcc10.h"

uint64_t class_1465ec140::vf9(uint8_t a2)
{
    return sub_1416b6140(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t class_1465ec0c0::vf9(uint8_t a2)
{
    return sub_1416b5d50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t class_1465ec240::vf9(uint8_t a2)
{
    return sub_1416b6530(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t sub_1416b5d50(struct s_1416b5d50_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v14, v15, v18, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31;
    void *v2;
    uint64_t v6, v7, v13, v16, v20, v32;
    struct s_1416b5d50_34 *v17;
    struct s_1416b5d50_35 *v19;
    uint128_t v28;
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
        do {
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
                sub_1401167c0(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v10 = a1->f0x0_32 << 4;
                if (v4 == v10) {
                    v8 = v4;
                } else {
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
                }
            } else if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v8) {
                        if (v12 == v8) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto continue_b24;
                        }
                        v4 = v12;
                    }
                }
                v4 = v8;
            }
        continue_b24:
            v13 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
            v6 = v13 + 16;
        } while (v13 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    } else {
        if (v3 != 0) {
            v14 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                v15 = v14 + 1;
                if (v3 == v15) {
                    v14 = v3;
                    break;
                }
                v14 = v15;
            }
        } else {
            v14 = 0;
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 400;
        v16 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
        if (v16 == v6) {
            return v6;
        }
        v17 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v16 + 16)));
        v18 = v3;
        for (;;) {
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)(v17->f0x10_64 + 32))), &local_44);
            if (local_44 == 0) {
                v19 = (struct s_1416b5d50_35 *)v17->f0x10_64;
                v20 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v19->f0x3f_8);
                v21 = v19->f0x4c_32;
                if ((uint8_t)v20 == 0) {
                    if (v21 != 0) {
                        v22 = 0;
                        do {
                            sub_14159cd20(v19, v22, 0.0);
                            v19 = (struct s_1416b5d50_35 *)v17->f0x10_64;
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v22 < v19->f0x4c_32);
                    }
                    if (v14 != v18) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                            v24 = v14 + 1;
                            if (v18 == v24) {
                                v14 = v18;
                                break;
                            }
                            v14 = v24;
                        }
                    }
                    sub_1401167c0(a1, v14);
                    v2 = (void *)a1->f0x8_64;
                    v25 = a1->f0x0_32 << 4;
                    if (v14 == v25) {
                        v18 = v14;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) {
                                v18 = v25;
                                break;
                            }
                            v26 = v14 + 1;
                            if (v25 == v26) {
                                v18 = v25;
                                v14 = v18;
                                break;
                            }
                            v14 = v26;
                        }
                    }
                } else {
                    if (v21 != 0) {
                        v27 = 0;
                        do {
                            v19->f0x1c_32 = 1;
                            v28 = sub_144eb7db0(v19, v27);
                            sub_14159cd20(((void *)(v17->f0x10_64)), v27, v28);
                            v19 = (struct s_1416b5d50_35 *)v17->f0x10_64;
                            v29 = v27 + 1;
                            v27 = v29;
                        } while (v27 < v19->f0x4c_32);
                    }
                    if (v14 == v18) {
                        v18 = v14;
                    } else {
                        for (;;) {
                            v30 = v14 + 1;
                            if (v30 >= v18) {
                                if (v30 == v18) break;
                                v14 = v30;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                    v14 = v30;
                                    goto L_b37;
                                }
                                v14 = v30;
                            }
                        }
                        v14 = v18;
                    }
                }
            } else if (v14 != v18) {
                for (;;) {
                    v31 = v14 + 1;
                    if (v31 >= v18) {
                        if (v31 == v18) break;
                        v14 = v31;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) {
                            v14 = v31;
                            goto L_b37;
                        }
                        v14 = v31;
                    }
                }
                v14 = v18;
            } else {
                v18 = v14;
            }
        L_b37:
            v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
            v32 = (uint64_t)(v14 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v14 & 0xf) * 24;
            v17 = (struct s_1416b5d50_34 *)(v32 + 16);
            if (v32 == v6) break;
        }
    }
    return v6;
}

uint64_t sub_1416b6140(struct s_1416b6140_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v14, v15, v18, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31;
    void *v2;
    uint64_t v6, v7, v13, v16, v20, v32;
    struct s_1416b6140_34 *v17;
    struct s_1416b6140_35 *v19;
    uint128_t v28;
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
        do {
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
                sub_1406d7860(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v10 = a1->f0x0_32 << 4;
                if (v4 == v10) {
                    v8 = v4;
                } else {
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
                }
            } else if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v8) {
                        if (v12 == v8) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto continue_b24;
                        }
                        v4 = v12;
                    }
                }
                v4 = v8;
            }
        continue_b24:
            v13 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
            v6 = v13 + 16;
        } while (v13 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    } else {
        if (v3 != 0) {
            v14 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                v15 = v14 + 1;
                if (v3 == v15) {
                    v14 = v3;
                    break;
                }
                v14 = v15;
            }
        } else {
            v14 = 0;
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 400;
        v16 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
        if (v16 == v6) {
            return v6;
        }
        v17 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v16 + 16)));
        v18 = v3;
        for (;;) {
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)(v17->f0x10_64 + 32))), &local_44);
            if (local_44 == 0) {
                v19 = (struct s_1416b6140_35 *)v17->f0x10_64;
                v20 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v19->f0x3f_8);
                v21 = v19->f0x4c_32;
                if ((uint8_t)v20 == 0) {
                    if (v21 != 0) {
                        v22 = 0;
                        do {
                            sub_14159cd20(v19, v22, 0.0);
                            v19 = (struct s_1416b6140_35 *)v17->f0x10_64;
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v22 < v19->f0x4c_32);
                    }
                    if (v14 != v18) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                            v24 = v14 + 1;
                            if (v18 == v24) {
                                v14 = v18;
                                break;
                            }
                            v14 = v24;
                        }
                    }
                    sub_1406d7860(a1, v14);
                    v2 = (void *)a1->f0x8_64;
                    v25 = a1->f0x0_32 << 4;
                    if (v14 == v25) {
                        v18 = v14;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) {
                                v18 = v25;
                                break;
                            }
                            v26 = v14 + 1;
                            if (v25 == v26) {
                                v18 = v25;
                                v14 = v18;
                                break;
                            }
                            v14 = v26;
                        }
                    }
                } else {
                    if (v21 != 0) {
                        v27 = 0;
                        do {
                            v19->f0x1c_32 = 1;
                            v28 = sub_144eb7db0(v19, v27);
                            sub_14159cd20(((void *)(v17->f0x10_64)), v27, v28);
                            v19 = (struct s_1416b6140_35 *)v17->f0x10_64;
                            v29 = v27 + 1;
                            v27 = v29;
                        } while (v27 < v19->f0x4c_32);
                    }
                    if (v14 == v18) {
                        v18 = v14;
                    } else {
                        for (;;) {
                            v30 = v14 + 1;
                            if (v30 >= v18) {
                                if (v30 == v18) break;
                                v14 = v30;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                    v14 = v30;
                                    goto L_b37;
                                }
                                v14 = v30;
                            }
                        }
                        v14 = v18;
                    }
                }
            } else if (v14 != v18) {
                for (;;) {
                    v31 = v14 + 1;
                    if (v31 >= v18) {
                        if (v31 == v18) break;
                        v14 = v31;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) {
                            v14 = v31;
                            goto L_b37;
                        }
                        v14 = v31;
                    }
                }
                v14 = v18;
            } else {
                v18 = v14;
            }
        L_b37:
            v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
            v32 = (uint64_t)(v14 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v14 & 0xf) * 24;
            v17 = (struct s_1416b6140_34 *)(v32 + 16);
            if (v32 == v6) break;
        }
    }
    return v6;
}

uint64_t sub_1416b6530(struct s_1416b6530_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v14, v15, v18, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31;
    void *v2;
    uint64_t v6, v7, v13, v16, v20, v32;
    struct s_1416b6530_34 *v17;
    struct s_1416b6530_35 *v19;
    uint128_t v28;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (a2 == 0) {
        if (v3 != 0) {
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
        } else {
            v4 = 0;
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
                sub_1456dcc10(a1, v4);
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
            } else if (v4 != v8) {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v8) {
                        if (v12 == v8) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto L_b10;
                        }
                        v4 = v12;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        L_b10:
            v13 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
            v6 = v13 + 16;
            if (v13 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        }
    } else {
        if (v3 != 0) {
            v14 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                v15 = v14 + 1;
                if (v3 == v15) {
                    v14 = v3;
                    break;
                }
                v14 = v15;
            }
        } else {
            v14 = 0;
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 400;
        v16 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
        if (v16 == v6) {
            return v6;
        }
        v17 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v16 + 16)));
        v18 = v3;
        for (;;) {
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)(v17->f0x10_64 + 32))), &local_44);
            if (local_44 == 0) {
                v19 = (struct s_1416b6530_35 *)v17->f0x10_64;
                v20 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v19->f0x3f_8);
                v21 = v19->f0x4c_32;
                if ((uint8_t)v20 == 0) {
                    if (v21 != 0) {
                        v22 = 0;
                        do {
                            sub_14159cd20(v19, v22, 0.0);
                            v19 = (struct s_1416b6530_35 *)v17->f0x10_64;
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v22 < v19->f0x4c_32);
                    }
                    if (v14 != v18) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                            v24 = v14 + 1;
                            if (v18 == v24) {
                                v14 = v18;
                                break;
                            }
                            v14 = v24;
                        }
                    }
                    sub_1456dcc10(a1, v14);
                    v2 = (void *)a1->f0x8_64;
                    v25 = a1->f0x0_32 << 4;
                    if (v14 != v25) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) {
                                v18 = v25;
                                break;
                            }
                            v26 = v14 + 1;
                            if (v25 == v26) {
                                v18 = v25;
                                v14 = v18;
                                break;
                            }
                            v14 = v26;
                        }
                    } else {
                        v18 = v14;
                    }
                } else {
                    if (v21 != 0) {
                        v27 = 0;
                        do {
                            v19->f0x1c_32 = 1;
                            v28 = sub_144eb7db0(v19, v27);
                            sub_14159cd20(((void *)(v17->f0x10_64)), v27, v28);
                            v19 = (struct s_1416b6530_35 *)v17->f0x10_64;
                            v29 = v27 + 1;
                            v27 = v29;
                        } while (v27 < v19->f0x4c_32);
                    }
                    if (v14 == v18) {
                        v18 = v14;
                    } else {
                        for (;;) {
                            v30 = v14 + 1;
                            if (v30 >= v18) {
                                if (v30 == v18) break;
                                v14 = v30;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                    v14 = v30;
                                    goto L_b31;
                                }
                                v14 = v30;
                            }
                        }
                        v14 = v18;
                    }
                }
            } else if (v14 != v18) {
                for (;;) {
                    v31 = v14 + 1;
                    if (v31 >= v18) {
                        if (v31 == v18) break;
                        v14 = v31;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) {
                            v14 = v31;
                            goto L_b31;
                        }
                        v14 = v31;
                    }
                }
                v14 = v18;
            } else {
                v18 = v14;
            }
        L_b31:
            v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
            v32 = (uint64_t)(v14 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v14 & 0xf) * 24;
            v17 = (struct s_1416b6530_34 *)(v32 + 16);
            if (v32 == v6) break;
        }
    }
    return v6;
}
