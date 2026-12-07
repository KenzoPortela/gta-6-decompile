#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d04460.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_144d04460(uint64_t a1, struct s_144d04460_1 *a2, struct s_144d04460_2 *a3, struct s_144d04460_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d04460_37 *v1;
    uint32_t v2, v3, v6, v8, v9, v17, v19, v20, v22, v25, v28, v29, v30, v32, v33, v35, v37, v39, v41,
        v42;
    struct s_144d04460_32 *v4, *v11, *v13;
    struct s_144d04460_33 *v5;
    struct s_144d04460_38 *v7;
    struct s_144d04460_36 *v10;
    uint8_t v12, v31, v40;
    uint64_t v14, v18, v26;
    struct s_144d04460_39 *v15;
    struct s_144d04460_40 *v16;
    void *v21, *v23, *v38;
    struct s_144d04460_42 *v24;
    struct s_144d04460_43 *v27;
    struct s_144d04460_41 *v34;
    struct s_144d04460_34 *v36;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint8_t local_34[4];

    if (a5 == 0) {
        sub_1417f52e0(local_50, 1063, *(uint64_u *)(a2->f0x10_64 + 536));
        sub_1445daf30(a2, local_50);
        v1 = *(ptr_u *)&local_50[8];
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a3->f0x0_32;
        v4 = (struct s_144d04460_32 *)a3->f0x10_64;
        v5 = (struct s_144d04460_33 *)a6;
        v6 = v3 & 0x1f;
        if (((v4 == NULL) | (v6 != 12)) == 0) {
            v7 = (struct s_144d04460_38 *)sub_1453f0c50(a2, v3, v4);
            if (v7->f0x90_32 == 7 && (v7->f0x88_8 & 0x20) == 0) {
                v8 = v5->f0x0_32 & 0x1f;
                if (v8 - 2 > 2) {
                    if (v8 != 10) goto L_b25;
                    sub_1445fc960(local_50, v5->f0x10_64, local_34);
                    if (*(uint8_t *)local_50 != 1) goto L_b25;
                }
                v9 = a4->f0x0_32;
                if ((v9 & 0x1e) >= 10) {
                    if ((v9 >> 9) & 1) {
                        sub_141a1bbd0(a4);
                    } else {
                        sub_145282af0(a4);
                    }
                }
                a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
                a4->f0x10_8 = 1;
                return;
            }
        L_b25:
            v10 = *(ptr_u *)(a2->f0x10_64 + 536);
            *(ptr_u *)local_50 = (void *)v10 + 72;
            v10->f0x60_32 = v10->f0x60_32 + 1;
            sub_141126550(v5, local_40, local_50);
            if (*(uint8_t *)local_40 != 1) {
                v11 = (struct s_144d04460_32 *)__clobbered_rdx;
                v12 = 0;
            } else {
                *(uint64_u *)local_40 = 0;
                v13 = (struct s_144d04460_32 *)a3->f0x10_64;
                v14 = sub_141126350(v13->f0x28_64, local_50, a2->f0x1d8_64, local_40, v13);
                if (v14 == 0) {
                    v11 = (struct s_144d04460_32 *)a3->f0x10_64;
                    v15 = *(ptr_u *)local_50;
                    v16 = (struct s_144d04460_40 *)v11->f0x30_64;
                    v17 = v15->f0x18_32;
                    if (v16->f0x8_32 == 0) {
                        v18 = 0xffffffffffffffff;
                    } else {
                        v19 = v16->f0x30_32;
                        v20 = v15->f0x1c_32 & 0xffffff;
                        v21 = (void *)v16->f0x38_64;
                        v22 = v19 & v20;
                        v18 = *(uint64_u *)(v21 + (v22 << 4));
                        if (v18 != -1) {
                            v23 = (void *)v16->f0x20_64;
                            v24 = *(ptr_u *)(v23 + (v18 << 4) + 8);
                            v25 = v24->f0x1c_32 & 0xffffff;
                            if (v22 != (v19 & v25)) {
                                v11 = (struct s_144d04460_32 *)(uint64_t)v20;
                                v18 = 0xffffffffffffffff;
                            } else if (((v25 == v20) & ((void *)v24 == v15)) != 0) {
                                v11 = (struct s_144d04460_32 *)(uint64_t)v20;
                            } else {
                                v26 = v22;
                                for (;;) {
                                    v26 = *(uint64_u *)(v21 + (v26 << 4) + 8);
                                    if (v26 == -1) {
                                        v11 = (struct s_144d04460_32 *)(uint64_t)v20;
                                        v18 = 0xffffffffffffffff;
                                        break;
                                    }
                                    v18 = *(uint64_u *)(v21 + (v26 << 4));
                                    v27 = *(ptr_u *)(v23 + (v18 << 4) + 8);
                                    if ((((void *)v27 != v15) | ((v27->f0x1c_32 & 0xffffff) != v20)) == 0) {
                                        v11 = (struct s_144d04460_32 *)(uint64_t)v20;
                                        break;
                                    }
                                }
                            }
                        } else {
                            v11 = (struct s_144d04460_32 *)(uint64_t)v20;
                            v18 = 0xffffffffffffffff;
                        }
                    }
                    if (v17 == 0) {
                        sub_140d0a190(v15, v11);
                        v11 = (struct s_144d04460_32 *)__clobbered_rdx;
                    }
                    if (v18 == -1) {
                        v12 = 1;
                        goto L_b43;
                    }
                    v28 = *(uint32_u *)(v16->f0x20_64 + (v18 << 4));
                    v29 = a4->f0x0_32;
                    if ((v29 & 0x1e) >= 10) {
                        if ((v29 >> 9) & 1) {
                            sub_141a1bbd0(a4);
                            v11 = (struct s_144d04460_32 *)__clobbered_rdx;
                        } else {
                            sub_145282af0(a4);
                            v11 = (struct s_144d04460_32 *)__clobbered_rdx;
                        }
                    }
                    v30 = a4->f0x0_32;
                    v31 = ~(uint8_t)v28 & 1;
                } else {
                    v32 = *(uint32_u *)v14;
                    v33 = a4->f0x0_32;
                    if ((v33 & 0x1e) >= 10) {
                        if ((v33 >> 9) & 1) {
                            sub_141a1bbd0(a4);
                        } else {
                            sub_145282af0(a4);
                        }
                    }
                    v30 = a4->f0x0_32;
                    v31 = ((uint8_t)v32 & 0xc) == 0;
                    v11 = (struct s_144d04460_32 *)__clobbered_rdx;
                }
                a4->f0x0_32 = (v30 & 0xffffffe0) + 1;
                a4->f0x10_8 = v31;
                v12 = 0;
            }
        L_b43:
            v34 = *(ptr_u *)local_50;
            v35 = v34->f0x18_32;
            v34->f0x18_32 = v35 - 1;
            if (v35 == 1) {
                sub_140d0a190(v34, v11);
            }
            if (v12 == 0) {
                return;
            }
        } else if (v6 == 11) {
            if ((v5->f0x0_32 & 0x1f) == 10) {
                v36 = (struct s_144d04460_34 *)v5->f0x10_64;
                v37 = v36->f0x18_32;
                v36->f0x18_32 = v37 + 1;
                v38 = (void *)v36->f0x0_64;
                if ((uint32_t)strcmp(v38, "prefix") != 0) {
                    if ((uint32_t)strcmp(v38, "uri") != 0) {
                        v39 = v37;
                        v40 = 1;
                        goto L_b10;
                    }
                }
                v41 = a4->f0x0_32;
                if ((v41 & 0x1e) >= 10) {
                    if ((v41 >> 9) & 1) {
                        sub_141a1bbd0(a4);
                    } else {
                        sub_145282af0(a4);
                    }
                }
                a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
                a4->f0x10_8 = 1;
                v39 = v36->f0x18_32 - 1;
                v40 = 0;
            L_b10:
                v36->f0x18_32 = v39;
                if (v39 == 0) {
                    sub_140d0a190(v36, __noarg);
                }
                if (v40 == 0) {
                    return;
                }
            }
        }
        v42 = a4->f0x0_32;
        if ((v42 & 0x1e) >= 10) {
            if ((v42 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
        a4->f0x10_8 = 0;
    }
    return;
}
