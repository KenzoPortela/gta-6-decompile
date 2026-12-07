#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c47ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754e60.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140754e80.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/physics/physics_143bb59c0.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"

void class_14665cbc0::vf33(uint64_t a2, struct s_141c47ae0_1 *a3)
{
    if ((int8_t)this->f0x130_8 > -1) {
        sub_141c47ae0(this, a3); return;
    }
    sub_141c47e00(this, a3); return;
}

void sub_141c47ae0(struct class_14665cbc0 *a1, struct s_141c47ae0_1 *a2)
{
    uint64_t v1, v6, v8, v11, v12, v13, v17, v18, v19, v21, v23, v26, v27;
    struct s_143bb59c0_0 *v2;
    int32_t v3, v5, v7, v10, v20, v22, v25;
    struct s_141c47ae0_35 *v4;
    struct s_141c47ae0_33 *v9;
    struct s_141c47ae0_34 *v14;
    uint32_t v15;
    struct s_140754e80_0 *v16;
    struct s_141c47ae0_32 *v24;
    uint8_t local_148[296];

    v1 = a1->f0x130_64;
    if (__builtin_expect(!!((v1 >> 12) & 1), 0)) {
        v1 = v1 & 0xffffffffffffefff;
        a1->f0x130_64 = v1;
    }
    v2 = (struct s_143bb59c0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v3 = a2->f0x10_32;
        if (v3 > 124) {
            if (v3 == 125) {
                v4 = (struct s_141c47ae0_35 *)a2->f0xa8_64;
                if (v4 != NULL) {
                    if ((v4->f0xd0_32 & 0x7ff) == 348 && (v4->f0x9a9_8 & 2) != 0) {
                        if ((v1 >> 24) & 1) {
                            sub_143bb59c0(v2);
                        } else {
                            a1->f0x130_64 = v1 | 0x1000000;
                            sub_143bb59c0(v2);
                        }
                    }
                }
            } else if (v3 == 295 && a2->f0xc4_8 == 1) {
                if ((~(uint32_t)v1 & 0x1000400) != 0) {
                    a1->f0x130_64 = v1 | 0x1000400;
                }
                sub_143bb59c0(v2);
                v5 = a1->f0x68_32;
                if (v5 >= 1) {
                    v6 = (int64_t)v5 + 1;
                    v7 = 0;
                    do {
                        v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
                        if (v8 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 32) = v8;
                            v7 = v7 + 1;
                        }
                        v6 = v6 - 1;
                    } while (v6 > 1);
                    if (v7 != 0) {
                        for (;;) {
                            v9 = ((struct s_141c47ae0_32 *)(*(ptr_u *)(local_148 + ((int64_t)v7 << 3) + 24)));
                            if ((v9->f0xd0_32 & 0x7ff) == 101) break;
                            v10 = v9->f0x68_32;
                            v7 = v7 - 1;
                            if (v10 < 1) goto continue_b46;
                            v11 = (int64_t)v10 + 1;
                            do {
                                v12 = *(uint64_u *)(((char *)((void *)v9)) + (v11 << 3) + 16);
                                if (v12 != 0) {
                                    *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 32) = v12;
                                    v7 = v7 + 1;
                                }
                                v11 = v11 - 1;
                            } while (v11 > 1);
                        continue_b46:
                            if (v7 == 0) goto L_b7;
                        }
                        v9->f0x100_8 = v9->f0x100_8 | 2;
                    }
                }
            }
        } else {
            if (v3 == 45) {
                v13 = 176;
            } else {
                if (v3 != 72) goto L_b7;
                v13 = 224;
            }
            v14 = ((struct s_141c47ae0_34 *)(*(ptr_u *)(((char *)((void *)a2)) + v13)));
            if (v14 != NULL) {
                v15 = v14->f0xd0_32;
                if ((v15 & 0x7ff) != 13) {
                    if ((int32_t)(v15 << 21) >> 21 != 348) goto L_b7;
                    v16 = (struct s_140754e80_0 *)v14->f0x150_64;
                    if ((uint8_t)sub_140754e60(v16) == 0) {
                        if ((uint8_t)sub_140754e70(v16) == 0) goto L_b7;
                    }
                    if (sub_14167ee90(v14->f0x1a8_32) == 0) {
                        if ((v14->f0x9a8_8 & 1) == 0) goto L_b7;
                        if (((uint32_t)v1 & 0x20000400) == 0x20000400) goto L_b7;
                        v17 = v1 | 0x20000400;
                        a1->f0x130_64 = v17;
                        goto L_b7;
                    }
                }
                if ((~(uint32_t)v1 & 0x20000400) != 0) {
                    v18 = v1 | 0x20000400;
                    a1->f0x130_64 = v18;
                }
            }
        }
    } else if (!((v1 >> 35) & 1)) {
        v19 = v1 | 0x800000000;
        a1->f0x130_64 = v19;
    }
L_b7:
    if ((a1->f0x133_8 & 0x20) == 0) {
        return;
    }
    v20 = a1->f0x68_32;
    if (v20 < 1) {
        return;
    }
    v21 = (int64_t)v20 + 1;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3) + 16);
        if (v23 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v22 << 3) + 32) = v23;
            v22 = v22 + 1;
        }
        v21 = v21 - 1;
    } while (v21 > 1);
    if (v22 == 0) {
        return;
    }
    for (;;) {
        v24 = ((struct s_141c47ae0_32 *)(*(ptr_u *)(local_148 + ((int64_t)v22 << 3) + 24)));
        if ((v24->f0xd0_32 & 0x7ff) == 101) break;
        v25 = v24->f0x68_32;
        v22 = v22 - 1;
        if (v25 < 1) goto continue_b26;
        v26 = (int64_t)v25 + 1;
        do {
            v27 = *(uint64_u *)(((char *)((void *)v24)) + (v26 << 3) + 16);
            if (v27 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v22 << 3) + 32) = v27;
                v22 = v22 + 1;
            }
            v26 = v26 - 1;
        } while (v26 > 1);
    continue_b26:
        if (v22 == 0) {
            return;
        }
    }
    v24->f0x100_8 = v24->f0x100_8 | 2;
    return;
}

void sub_141c47e00(struct class_14665cbc0 *a1, struct s_141c47e00_1 *a2)
{
    uint64_t v1, v2, v3, v7, v9, v12, v13, v15, v16, v17, v20, v21, v23, v25, v28, v29;
    int32_t v4, v6, v8, v11, v22, v24, v27;
    struct s_141c47e00_32 *v5;
    struct s_141c47e00_33 *v10;
    uint32_t v14, v18;
    struct s_140754e80_0 *v19;
    struct s_141c47e00_34 *v26;
    uint8_t local_148[304];

    v1 = a1->f0x130_64;
    if ((v1 >> 12) & 1) {
        v1 = v1 & 0xffffffffffffefff;
        a1->f0x130_64 = v1;
    }
    if (a2 == NULL) {
        if (!((v1 >> 35) & 1)) {
            v2 = 0x800000000;
            v3 = v1 | v2;
            a1->f0x130_64 = v3;
        }
    } else {
        v4 = a2->f0x10_32;
        if (__builtin_expect(!!(v4 < 45), 0)) {
            if (__builtin_expect(!!(v4 == 32), 1)) {
                if ((((uint8_t)(v1 >> 10) | ~a2->f0xb3_8 | ((a2->f0xe8_8 & 4) == 0)) & 1) != 0) {
                    v5 = NULL;
                } else {
                    v1 = v1 | 0x400;
                    a1->f0x130_64 = v1;
                    v5 = NULL;
                }
            } else if (v4 != 33) {
                v5 = NULL;
            } else if ((v1 >> 10) & 1) {
                v5 = NULL;
            } else {
                v1 = v1 | 0x400;
                a1->f0x130_64 = v1;
                v5 = NULL;
            }
        } else if (v4 == 295) {
            if (a2->f0xc4_8 != 0) {
                v5 = NULL;
                goto L_b21;
            }
            v5 = NULL;
        } else if (v4 == 125) {
            v5 = (struct s_141c47e00_32 *)a2->f0xa8_64;
        } else if (v4 != 45) {
            v5 = NULL;
        } else {
            v5 = (struct s_141c47e00_32 *)a2->f0xb0_64;
        }
        if ((v1 >> 33) & 1) {
        L_b21:
            if ((~(uint32_t)v1 & 0x1000400) != 0) {
                a1->f0x130_64 = v1 | 0x1000400;
            }
            sub_143bb59c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            v6 = a1->f0x68_32;
            if (v6 >= 1) {
                v7 = (int64_t)v6 + 1;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v9;
                        v8 = v8 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
                if (v8 != 0) {
                    for (;;) {
                        v10 = ((struct s_141c47ae0_32 *)(*(ptr_u *)(local_148 + ((int64_t)v8 << 3) + 32)));
                        if ((v10->f0xd0_32 & 0x7ff) == 101) break;
                        v11 = v10->f0x68_32;
                        v8 = v8 - 1;
                        if (v11 < 1) goto continue_b36;
                        v12 = (int64_t)v11 + 1;
                        do {
                            v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                            if (v13 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v13;
                                v8 = v8 + 1;
                            }
                            v12 = v12 - 1;
                        } while (v12 > 1);
                    continue_b36:
                        if (v8 == 0) goto L_b39;
                    }
                    v10->f0x100_8 = v10->f0x100_8 | 2;
                }
            }
        }
    L_b39:
        if (v5 != NULL) {
            v14 = v5->f0xd0_32;
            if (__builtin_expect(!!((v14 & 0x7ff) == 2), 0)) {
                v15 = a1->f0x130_64;
                if (!((v15 >> 32) & 1)) {
                    v16 = 0x100000000;
                    v17 = v15 | v16;
                    a1->f0x130_64 = v17;
                }
            } else {
                v18 = (int32_t)(v14 << 21) >> 21;
                if (v18 != 13) {
                    if (v18 != 348) goto L_b53;
                    v19 = (struct s_140754e80_0 *)v5->f0x150_64;
                    if ((uint8_t)sub_140754e60(v19) == 0) {
                        if ((uint8_t)sub_140754e70(v19) == 0) goto L_b53;
                    }
                    if (sub_14167ee90(v5->f0x1a8_32) == 0 && (v5->f0x9a8_8 & 1) == 0) goto L_b53;
                }
                v20 = a1->f0x130_64;
                if ((~(uint32_t)v20 & 0x20000400) != 0) {
                    v21 = v20 | 0x20000400;
                    a1->f0x130_64 = v21;
                }
            }
        }
    }
L_b53:
    if ((a1->f0x133_8 & 0x20) == 0) {
        sub_144667820(a1, 0); return;
    }
    v22 = a1->f0x68_32;
    if (v22 < 1) {
        return;
    }
    v23 = (int64_t)v22 + 1;
    v24 = 0;
    do {
        v25 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 16);
        if (v25 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v24 << 3) + 40) = v25;
            v24 = v24 + 1;
        }
        v23 = v23 - 1;
    } while (v23 > 1);
    if (v24 == 0) {
        return;
    }
    for (;;) {
        v26 = ((struct s_141c47ae0_32 *)(*(ptr_u *)(local_148 + ((int64_t)v24 << 3) + 32)));
        if ((v26->f0xd0_32 & 0x7ff) == 101) break;
        v27 = v26->f0x68_32;
        v24 = v24 - 1;
        if (v27 < 1) goto continue_b68;
        v28 = (int64_t)v27 + 1;
        do {
            v29 = *(uint64_u *)(((char *)((void *)v26)) + (v28 << 3) + 16);
            if (v29 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v24 << 3) + 40) = v29;
                v24 = v24 + 1;
            }
            v28 = v28 - 1;
        } while (v28 > 1);
    continue_b68:
        if (v24 == 0) {
            return;
        }
    }
    v26->f0x100_8 = v26->f0x100_8 | 2;
    return;
}
