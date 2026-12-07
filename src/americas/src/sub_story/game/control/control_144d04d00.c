#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d04d00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d04d00(uint64_t a1, struct s_144d04d00_1 *a2, struct s_141126550_0 *a3, struct s_144d04d00_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v8, v12, v16, v18, v19, v20, v21, v22, v24;
    uint64_t v3, v10, v11, v13, v17;
    struct s_144d04d00_33 *v4, *v5;
    struct s_141126550_0 *v6;
    struct s_144d04d00_34 *v7;
    void *v9;
    int32_t v14, v15;
    struct s_144d04d00_35 *v23;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a5;
    if (v1 == 0) {
        v2 = a4->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
        a4->f0x10_32 = 0xffffffff;
    } else {
        v3 = a2->f0x10_64 + 536;
        v4 = *(ptr_u *)v3;
        local_58 = (uint64_t)v4 + 72;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        sub_141126550(a3, local_48, &local_58);
        if (*(uint8_t *)local_48 == 1) {
            v5 = *(ptr_u *)v3;
            v6 = (struct s_141126550_0 *)a6;
            *(ptr_u *)local_48 = (void *)v5 + 72;
            v5->f0x60_32 = v5->f0x60_32 + 1;
            sub_141126550(v6, local_60, local_48);
            v7 = *(ptr_u *)local_48;
            if (*(uint8_t *)local_60 == 1) {
                if ((uint32_t)sub_140d42760(v7) == 0) {
                    v8 = a4->f0x0_32;
                    if ((v8 & 0x1e) >= 10) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(a4);
                        } else {
                            sub_145282af0(a4);
                        }
                    }
                    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
                    a4->f0x10_32 = 0;
                } else {
                    v9 = (void *)local_58;
                    *(uint64_u *)local_60 = v7->f0x0_64;
                    v10 = *(uint64_u *)v9;
                    local_7c = 0;
                    local_68 = v10;
                    if (v1 != 1) {
                        sub_140d3fc30((void *)v6 + 32, local_78, &local_7c);
                        if (*(uint8_t *)local_78 != 1) goto L_b31;
                    }
                    v11 = sub_140d42820(local_60);
                    v12 = local_7c;
                    v13 = *(uint64_u *)local_60 - ((uint32_t)v11 == 0);
                    *(uint32_u *)&local_78[12] = v12;
                    v14 = 0;
                    v15 = v12;
                    for (;;) {
                        v16 = (uint32_t)sub_140d42820(&local_68);
                        if (v16 == 0) break;
                        if (v16 != (uint32_t)v11 || v14 < v15) goto continue_b17;
                        v17 = local_68;
                        local_50 = v13;
                        *(uint64_u *)local_78 = v17;
                        do {
                            v18 = (uint32_t)sub_140d42820(local_78);
                            if (v18 == 0) {
                                *(uint64_u *)local_78 = *(uint64_u *)local_78 - 1;
                            }
                            v19 = (uint32_t)sub_140d42820(&local_50);
                            if (v19 != 0) continue;
                            v20 = a4->f0x0_32;
                        L_b23:
                            if ((v20 & 0x1e) >= 10) {
                                if ((v20 >> 9) & 1) {
                                    sub_141a1bbd0(a4);
                                } else {
                                    sub_145282af0(a4);
                                }
                            }
                            a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
                            a4->f0x10_32 = v14;
                            goto L_b31;
                        } while (v18 == v19);
                        if (v18 == 0) {
                            v20 = a4->f0x0_32;
                            v14 = 0xffffffff;
                            goto L_b23;
                        }
                        v15 = *(uint32_u *)&local_78[12];
                    continue_b17:
                        v14 = v14 + 1;
                    }
                    v21 = a4->f0x0_32;
                    if ((v21 & 0x1e) >= 10) {
                        if ((v21 >> 9) & 1) {
                            sub_141a1bbd0(a4);
                        } else {
                            sub_145282af0(a4);
                        }
                    }
                    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
                    a4->f0x10_32 = 0xffffffff;
                }
            }
        L_b31:
            v22 = v7->f0x18_32;
            v7->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_140d0a190(v7, __noarg);
            }
        }
        v23 = (struct s_144d04d00_35 *)local_58;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_140d0a190(v23, __noarg);
        }
    }
    return;
}
