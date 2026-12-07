#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4600.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/system/system_141614ed0.h"
#include "americas/src/sub_story/game/physics/physics_1416aaad0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/animation/animation_142bb1c10.h"
#include "americas/src/sub_story/game/physics/physics_142bc1800.h"
#include "americas/src/sub_story/game/animation/animation_142bc53c0.h"
#include "americas/src/sub_story/game/animation/animation_142bc60e0.h"
#include "americas/src/sub_story/game/camera/camera_142bcc420.h"
#include "americas/src/sub_story/game/camera/camera_142bcd890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/audio/audio_145467580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

int8_t sub_140abe2f0(void)
{
    sub_140abe370();
    sub_140abe3b0();
    sub_140abe330();
    sub_140abe350();
    sub_140abef30();
    sub_140abe5c0();
    sub_140abe480();
    sub_140abe520();
    return 1;
}

void sub_140abe330(void)
{
    sub_140abe9f0();
    sub_140abeb20(); return;
}

void sub_140abe350(void)
{
    sub_140abe670();
    sub_140abe3e0(); return;
}

void sub_140abe370(void)
{
    sub_140abe390();
    sub_140abf0b0();
    sub_145467580(); return;
}

void sub_140abe390(void)
{
    sub_140abe790();
    sub_145467580(); return;
}

void sub_140abe3b0(void)
{
    if (*(uint64_u *)&g_14800a0e8 == 0) {
        return;
    }
    sub_140abe8c0();
    sub_140abedd0(); return;
}

void sub_140abe3e0(void)
{
    uint16_t v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    struct s_140abe3e0_32 *v7;

    v1 = *(uint16_u *)&g_14abcdc58;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_14abcdc50;
    v4 = *(uint32_u *)&g_14abcdc08;
    for (;;) {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2) - 4);
        *(uint16_u *)&g_14abcdc58 = v5;
        if (v4 == 0) {
            v2 = v5;
            v4 = 0;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(v6 % v4) << 3));
            for (;;) {
                if (v7 == NULL) {
                    v2 = v5;
                    break;
                }
                if (v6 != v7->f0x0_32) goto continue_140abe43b;
                if (v7->f0x8_32 != 0) {
                    v2 = v5;
                    break;
                }
                sub_144fefc30((void *)v7 + 4);
                sub_142bcdf40(v6);
                v2 = *(uint16_u *)&g_14abcdc58;
                v3 = *(ptr_u *)&g_14abcdc50;
                v4 = *(uint32_u *)&g_14abcdc08;
                break;
            continue_140abe43b:
                v7 = (struct s_140abe3e0_32 *)v7->f0x10_64;
            }
        }
        if ((uint16_t)v2 == 0) break;
    }
    return;
}

void sub_140abe480(void)
{
    uint16_t v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    struct s_140abe480_32 *v7;

    v1 = *(uint16_u *)&g_14abcd9a8;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_14abcd9a0;
    v4 = *(uint32_u *)&g_14abcd958;
    for (;;) {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2) - 4);
        *(uint16_u *)&g_14abcd9a8 = v5;
        if (v4 == 0) {
            v2 = v5;
            v4 = 0;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(v6 % v4) << 3));
            for (;;) {
                if (v7 == NULL) {
                    v2 = v5;
                    break;
                }
                if (v6 != v7->f0x0_32) goto continue_140abe4db;
                if (v7->f0x8_32 != 0) {
                    v2 = v5;
                    break;
                }
                sub_144fefc30((void *)v7 + 4);
                sub_142bc53c0(v6);
                v2 = *(uint16_u *)&g_14abcd9a8;
                v3 = *(ptr_u *)&g_14abcd9a0;
                v4 = *(uint32_u *)&g_14abcd958;
                break;
            continue_140abe4db:
                v7 = (struct s_140abe480_32 *)v7->f0x10_64;
            }
        }
        if ((uint16_t)v2 == 0) break;
    }
    return;
}

void sub_140abe520(void)
{
    uint16_t v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    struct s_140abe520_32 *v7;

    v1 = *(uint16_u *)&g_14abcda48;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_14abcda40;
    v4 = *(uint32_u *)&g_14abcd9f8;
    for (;;) {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2) - 4);
        *(uint16_u *)&g_14abcda48 = v5;
        if (v4 == 0) {
            v2 = v5;
            v4 = 0;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)&g_14abcd9f0 + ((uint64_t)(v6 % v4) << 3));
            for (;;) {
                if (v7 == NULL) {
                    v2 = v5;
                    break;
                }
                if (v6 != v7->f0x0_32) goto continue_140abe57b;
                if (v7->f0x8_32 != 0) {
                    v2 = v5;
                    break;
                }
                sub_144fefc30((void *)v7 + 4);
                sub_142bc60e0(v6);
                v2 = *(uint16_u *)&g_14abcda48;
                v3 = *(ptr_u *)&g_14abcda40;
                v4 = *(uint32_u *)&g_14abcd9f8;
                break;
            continue_140abe57b:
                v7 = (struct s_140abe520_32 *)v7->f0x10_64;
            }
        }
        if ((uint16_t)v2 == 0) break;
    }
    return;
}

void sub_140abe5c0(void)
{
    void *v1, *v4, *v6;
    uint32_t v2, v8;
    uint64_t v3, v5, v7, v9;

    v1 = *(ptr_u *)&g_147bdf398;
    v2 = *(uint32_u *)&g_147bdf394;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = v1 + v3;
        v5 = v3 - 4;
        for (;;) {
            if ((uint8_t)sub_140abf3d0(v1) != 0) break;
            if (v5 == 0) {
                v1 = v4;
                goto L_b1;
            }
            v1 = v1 + 4;
            v5 = v5 - 4;
        }
        if (v5 != 0) {
            v6 = v1 + 4;
            for (;;) {
                if ((uint8_t)sub_140abf3d0(v6) == 0) {
                    *(uint32_u *)v1 = *(uint32_u *)v6;
                    v1 = v1 + 4;
                }
                v6 = v6 + 4;
                v7 = v5 - 4;
                if (v5 == 4) break;
                v5 = v7;
            }
        }
    }
L_b1:
    v8 = *(uint32_u *)&g_147bdf394;
    v9 = ((uint64_t)v8 << 2) + *(uint64_u *)&g_147bdf398;
    if ((uint64_t)v1 != v9) {
        *(uint32_u *)&g_147bdf394 = v8 - (uint32_t)((v9 - (uint64_t)v1) >> 2);
    }
    return;
}

void sub_140abe670(void)
{
    struct s_140abe670_32 *v1;
    uint16_t v2, v9;
    uint32_t v3, v4, v6, v7, v11, v12;
    struct s_140abe670_33 *v5;
    struct s_140abe670_34 *v8;
    uint64_t v10;
    void *v13;
    struct s_140abe670_35 *v14, *v15;
    struct s_140abe670_36 *v16;

    v1 = *(ptr_u *)&g_148004790;
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x28_32 == 0) {
        v1->f0x78_16 = 0;
    } else {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)v3 << 3) - 8);
            v1->f0x78_16 = v4;
            v6 = v1->f0x28_32;
            if (v6 == 0) {
                v3 = v4;
                continue;
            }
            v7 = v5->f0x30_32;
            v8 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(v7 % v6) << 3));
            for (;;) {
                if (v8 != NULL) {
                    if (v7 != v8->f0x0_32) goto continue_140abe6d5;
                    if (v8->f0x8_32 == 0) {
                        sub_1457af6e0(v5);
                        v9 = v5->f0x28_16;
                        if (v9 != 0) {
                            v10 = 0;
                            do {
                                sub_142bac3a0(*(uint32_u *)(v5->f0x20_64 + (v10 << 2)));
                                v10 = v10 + 1;
                            } while (v9 != v10);
                        }
                        v11 = v1->f0x28_32;
                        if (v11 != 0) {
                            v12 = v5->f0x30_32;
                            v13 = (void *)(v1->f0x20_64 + ((uint64_t)(v12 % v11) << 3));
                            v14 = *(ptr_u *)v13;
                            if (v14 != NULL) {
                                if (v12 != v14->f0x0_32) {
                                    for (;;) {
                                        v15 = (struct s_140abe670_35 *)v14->f0x10_64;
                                        if (v15 == NULL) goto L_b21;
                                        if (v12 == v15->f0x0_32) {
                                            v13 = (void *)v14 + 16;
                                            v14 = v15;
                                            break;
                                        }
                                        v14 = v15;
                                    }
                                }
                                *(uint64_u *)v13 = v14->f0x10_64;
                                v16 = (struct s_140abe670_36 *)v1->f0x38_64;
                                if (v16 != NULL) {
                                    v14->f0x0_64 = v16->f0x10_64;
                                    v16->f0x10_64 = (uint64_t)v14;
                                    v16->f0x8_32 = v16->f0x8_32 - 1;
                                }
                                v1->f0x30_32 = v1->f0x30_32 - 1;
                            }
                        }
                    }
                }
            L_b21:
                v3 = v1->f0x78_16;
                break;
            continue_140abe6d5:
                v8 = (struct s_140abe670_34 *)v8->f0x10_64;
            }
        } while ((uint16_t)v3 != 0);
    }
    return;
}

void sub_140abe790(void)
{
    struct s_140abe790_32 *v1;
    uint16_t v2, v9;
    uint32_t v3, v4, v6, v7, v11, v12, v13;
    struct s_140abe790_33 *v5;
    struct s_140abe790_34 *v8;
    uint64_t v10;
    void *v14;
    struct s_140abe790_35 *v15, *v16;
    struct s_140abe790_36 *v17;

    v1 = *(ptr_u *)&g_147bde280;
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x28_32 == 0) {
        v1->f0x78_16 = 0;
    } else {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)v3 << 3) - 8);
            v1->f0x78_16 = v4;
            v6 = v1->f0x28_32;
            if (v6 == 0) {
                v3 = v4;
                continue;
            }
            v7 = v5->f0x30_32;
            v8 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(v7 % v6) << 3));
            for (;;) {
                if (v8 != NULL) {
                    if (v7 != v8->f0x0_32) goto continue_140abe7f5;
                    if (v8->f0x8_32 == 0) {
                        sub_142bb1e50(v5);
                        v9 = v5->f0x28_16;
                        if (v9 != 0) {
                            v10 = 0;
                            do {
                                sub_1406c4600(*(uint32_u *)(v5->f0x20_64 + (v10 << 2)));
                                v10 = v10 + 1;
                            } while (v9 != v10);
                        }
                        v11 = v5->f0x40_32;
                        if (v11 != 0) {
                            sub_142bc1970(v11);
                        }
                        v12 = v1->f0x28_32;
                        if (v12 != 0) {
                            v13 = v5->f0x30_32;
                            v14 = (void *)(v1->f0x20_64 + ((uint64_t)(v13 % v12) << 3));
                            v15 = *(ptr_u *)v14;
                            if (v15 != NULL) {
                                if (v13 != v15->f0x0_32) {
                                    for (;;) {
                                        v16 = (struct s_140abe790_35 *)v15->f0x10_64;
                                        if (v16 == NULL) goto L_b23;
                                        if (v13 == v16->f0x0_32) {
                                            v14 = (void *)v15 + 16;
                                            v15 = v16;
                                            break;
                                        }
                                        v15 = v16;
                                    }
                                }
                                *(uint64_u *)v14 = v15->f0x10_64;
                                v17 = (struct s_140abe790_36 *)v1->f0x38_64;
                                if (v17 != NULL) {
                                    v15->f0x0_64 = v17->f0x10_64;
                                    v17->f0x10_64 = (uint64_t)v15;
                                    v17->f0x8_32 = v17->f0x8_32 - 1;
                                }
                                v1->f0x30_32 = v1->f0x30_32 - 1;
                            }
                        }
                    }
                }
            L_b23:
                v3 = v1->f0x78_16;
                break;
            continue_140abe7f5:
                v8 = (struct s_140abe790_34 *)v8->f0x10_64;
            }
        } while ((uint16_t)v3 != 0);
    }
    return;
}

void sub_140abe8c0(void)
{
    struct s_140abe8c0_32 *v1;
    uint16_t v2, v9;
    uint32_t v3, v4, v6, v7, v11, v12, v13;
    struct s_140abe8c0_33 *v5;
    struct s_140abe8c0_34 *v8;
    uint64_t v10;
    void *v14;
    struct s_140abe8c0_35 *v15, *v16;
    struct s_140abe8c0_36 *v17;

    v1 = *(ptr_u *)&g_14800a0e8;
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x28_32 == 0) {
        v1->f0x78_16 = 0;
    } else {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)v3 << 3) - 8);
            v1->f0x78_16 = v4;
            v6 = v1->f0x28_32;
            if (v6 == 0) {
                v3 = v4;
                continue;
            }
            v7 = v5->f0x30_32;
            v8 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(v7 % v6) << 3));
            for (;;) {
                if (v8 != NULL) {
                    if (v7 != v8->f0x0_32) goto continue_140abe925;
                    if (v8->f0x8_32 == 0) {
                        sub_1416aaad0(v5);
                        v9 = v5->f0x28_16;
                        if (v9 != 0) {
                            v10 = 0;
                            do {
                                sub_142bad4b0(*(uint32_u *)(v5->f0x20_64 + (v10 << 2)));
                                v10 = v10 + 1;
                            } while (v9 != v10);
                        }
                        v11 = v5->f0x40_32;
                        if (v11 != 0) {
                            sub_140019a60(v11, 0);
                        }
                        v12 = v1->f0x28_32;
                        if (v12 != 0) {
                            v13 = v5->f0x30_32;
                            v14 = (void *)(v1->f0x20_64 + ((uint64_t)(v13 % v12) << 3));
                            v15 = *(ptr_u *)v14;
                            if (v15 != NULL) {
                                if (v13 != v15->f0x0_32) {
                                    for (;;) {
                                        v16 = (struct s_140abe8c0_35 *)v15->f0x10_64;
                                        if (v16 == NULL) goto L_b23;
                                        if (v13 == v16->f0x0_32) {
                                            v14 = (void *)v15 + 16;
                                            v15 = v16;
                                            break;
                                        }
                                        v15 = v16;
                                    }
                                }
                                *(uint64_u *)v14 = v15->f0x10_64;
                                v17 = (struct s_140abe8c0_36 *)v1->f0x38_64;
                                if (v17 != NULL) {
                                    v15->f0x0_64 = v17->f0x10_64;
                                    v17->f0x10_64 = (uint64_t)v15;
                                    v17->f0x8_32 = v17->f0x8_32 - 1;
                                }
                                v1->f0x30_32 = v1->f0x30_32 - 1;
                            }
                        }
                    }
                }
            L_b23:
                v3 = v1->f0x78_16;
                break;
            continue_140abe925:
                v8 = (struct s_140abe8c0_34 *)v8->f0x10_64;
            }
        } while ((uint16_t)v3 != 0);
    }
    return;
}

void sub_140abe9f0(void)
{
    struct s_140abe9f0_32 *v1;
    uint16_t v2, v9;
    uint32_t v3, v4, v6, v7, v11, v12, v13;
    struct s_140abe9f0_33 *v5;
    struct s_140abe9f0_34 *v8;
    uint64_t v10;
    void *v14;
    struct s_140abe9f0_35 *v15, *v16;
    struct s_140abe9f0_36 *v17;

    v1 = *(ptr_u *)&g_149fefaf0;
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x28_32 == 0) {
        v1->f0x78_16 = 0;
    } else {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)v3 << 3) - 8);
            v1->f0x78_16 = v4;
            v6 = v1->f0x28_32;
            if (v6 == 0) {
                v3 = v4;
                continue;
            }
            v7 = v5->f0x30_32;
            v8 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(v7 % v6) << 3));
            for (;;) {
                if (v8 != NULL) {
                    if (v7 != v8->f0x0_32) goto continue_140abea55;
                    if (v8->f0x8_32 == 0) {
                        sub_1416aaad0(v5);
                        v9 = v5->f0x28_16;
                        if (v9 != 0) {
                            v10 = 0;
                            do {
                                sub_142badba0(*(uint32_u *)(v5->f0x20_64 + (v10 << 2)));
                                v10 = v10 + 1;
                            } while (v9 != v10);
                        }
                        v11 = v5->f0x40_32;
                        if (v11 != 0) {
                            sub_140018fc0(v11, 0);
                        }
                        v12 = v1->f0x28_32;
                        if (v12 != 0) {
                            v13 = v5->f0x30_32;
                            v14 = (void *)(v1->f0x20_64 + ((uint64_t)(v13 % v12) << 3));
                            v15 = *(ptr_u *)v14;
                            if (v15 != NULL) {
                                if (v13 != v15->f0x0_32) {
                                    for (;;) {
                                        v16 = (struct s_140abe9f0_35 *)v15->f0x10_64;
                                        if (v16 == NULL) goto L_b23;
                                        if (v13 == v16->f0x0_32) {
                                            v14 = (void *)v15 + 16;
                                            v15 = v16;
                                            break;
                                        }
                                        v15 = v16;
                                    }
                                }
                                *(uint64_u *)v14 = v15->f0x10_64;
                                v17 = (struct s_140abe9f0_36 *)v1->f0x38_64;
                                if (v17 != NULL) {
                                    v15->f0x0_64 = v17->f0x10_64;
                                    v17->f0x10_64 = (uint64_t)v15;
                                    v17->f0x8_32 = v17->f0x8_32 - 1;
                                }
                                v1->f0x30_32 = v1->f0x30_32 - 1;
                            }
                        }
                    }
                }
            L_b23:
                v3 = v1->f0x78_16;
                break;
            continue_140abea55:
                v8 = (struct s_140abe9f0_34 *)v8->f0x10_64;
            }
        } while ((uint16_t)v3 != 0);
    }
    return;
}

void sub_140abeb20(void)
{
    uint16_t v1, v4;
    uint32_t v2, v5, v6, v7, v8, v9, v12;
    uint64_t v3;
    struct s_140abeb20_32 *v10;
    void *v11, *v13;
    struct s_140abeb20_33 *v14, *v15;
    struct s_140abeb20_34 *v16;
    uint32_t local_1c;

    v1 = *(uint16_u *)&g_14abcdba0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abcdb50;
    if (v2 == 0) {
        v3 = (uint64_t)v1 - 1;
        v4 = v3;
        for (;;) {
            v3 = v3 - 1;
            if (v4 != 0) {
                v4 = v3;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14abcdba0 = 0;
    } else {
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 - 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_14abcdb98 + ((uint64_t)(uint16_t)v5 << 2) - 4);
            *(uint16_u *)&g_14abcdba0 = v7;
            local_1c = v8;
            if (v6 == 0) {
                v9 = 0;
                v5 = v7;
                goto continue_b20;
            }
            v10 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(v8 % v6) << 3));
            for (;;) {
                if (v10 != NULL) {
                    if (v8 != v10->f0x0_32) goto continue_140abec42;
                    if (v10->f0xc_32 == 0) {
                        v11 = (void *)v10 + 4;
                        sub_140abec90(&local_1c);
                        sub_140abec70(v11);
                        v12 = *(uint32_u *)&g_14abcdb50;
                        if (v12 == 0) {
                            v6 = 0;
                        } else {
                            v13 = (void *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(v8 % v12) << 3));
                            v14 = *(ptr_u *)v13;
                            if (v14 == NULL) {
                                v6 = v12;
                            } else {
                                if (v8 != v14->f0x0_32) {
                                    for (;;) {
                                        v15 = (struct s_140abeb20_33 *)v14->f0x10_64;
                                        if (v15 == NULL) {
                                            v6 = v12;
                                            goto L_b19;
                                        }
                                        if (v8 == v15->f0x0_32) {
                                            v13 = (void *)v14 + 16;
                                            v14 = v15;
                                            break;
                                        }
                                        v14 = v15;
                                    }
                                }
                                *(uint64_u *)v13 = v14->f0x10_64;
                                v16 = *(ptr_u *)&g_14abcdb60;
                                if (v16 == NULL) {
                                    v6 = v12;
                                } else {
                                    sub_144fefc30((void *)v14 + 4);
                                    v14->f0x0_64 = v16->f0x10_64;
                                    v16->f0x10_64 = (uint64_t)v14;
                                    v16->f0x8_32 = v16->f0x8_32 - 1;
                                    v6 = *(uint32_u *)&g_14abcdb50;
                                }
                                *(uint32_u *)&g_14abcdb58 = *(uint32_u *)&g_14abcdb58 - 1;
                            }
                        }
                    }
                }
            L_b19:
                v9 = v6;
                v5 = *(uint16_u *)&g_14abcdba0;
                break;
            continue_140abec42:
                v10 = (struct s_140abeb20_32 *)v10->f0x10_64;
            }
        continue_b20:
            v6 = v9;
        } while ((uint16_t)v5 != 0);
    }
    return;
}

void sub_140abec70(struct s_140abec70_0 *a1)
{
    sub_144fefc30(a1);
    a1->f0x4_8 = 0;
    return;
}

void sub_140abec90(void *a1)
{
    uint32_t v1, v2, v4, v7, v13;
    struct s_140abec90_32 *v3;
    uint64_t v5, v6, v14;
    void *v8;
    struct s_140abec90_33 *v9, *v10;
    struct s_140abec90_34 *v11;
    struct s_145376d50_0 *v12;

    v1 = *(uint32_u *)&g_147bdf6d8;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)(*(uint64_u *)&g_147bdf6d0 + ((uint64_t)(v2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v2 != v3->f0x0_32) goto continue_140abeccd;
        if (v3->f0xc_32 == 0) {
            v4 = v1;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                sub_145376d50(v3->f0x10_64 + v5);
                v6 = v6 + 1;
                v5 = v5 + 8;
            } while (v6 < v3->f0xc_32);
            v4 = *(uint32_u *)&g_147bdf6d8;
        }
        if (v4 == 0) break;
        v7 = *(uint32_u *)a1;
        v8 = (void *)(*(uint64_u *)&g_147bdf6d0 + ((uint64_t)(v7 % v4) << 3));
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) break;
        if (v7 != v9->f0x0_32) {
            for (;;) {
                v10 = (struct s_140abec90_33 *)v9->f0x18_64;
                if (v10 == NULL) {
                    return;
                }
                if (v7 != v10->f0x0_32) {
                    v9 = v10;
                } else {
                    break;
                }
            }
            v8 = (void *)v9 + 24;
            v9 = v10;
        }
        *(uint64_u *)v8 = v9->f0x18_64;
        v11 = *(ptr_u *)&g_147bdf6e8;
        if (v11 == NULL) {
            *(uint32_u *)&g_147bdf6e0 = *(uint32_u *)&g_147bdf6e0 - 1;
            return;
        }
        v12 = (struct s_145376d50_0 *)v9->f0x10_64;
        v13 = v9->f0xc_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 3;
            do {
                sub_145376d50(v12);
                v12 = (void *)v12 + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
            v12 = (struct s_145376d50_0 *)v9->f0x10_64;
        }
        v9->f0xc_32 = 0;
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v9->f0x8_32 = 0;
        v9->f0x10_64 = 0;
        v9->f0x0_64 = v11->f0x10_64;
        v11->f0x10_64 = (uint64_t)v9;
        v11->f0x8_32 = v11->f0x8_32 - 1;
        *(uint32_u *)&g_147bdf6e0 = *(uint32_u *)&g_147bdf6e0 - 1;
        return;
    continue_140abeccd:
        v3 = (struct s_140abec90_32 *)v3->f0x18_64;
    }
    return;
}

uint64_t sub_140abedd0(void)
{
    uint16_t v1, v15;
    uint32_t v2, v4, v5, v6, v7, v10;
    uint64_t v3;
    struct s_140abedd0_32 *v8;
    void *v9, *v11;
    struct s_140abedd0_33 *v12, *v13;
    struct s_140abedd0_34 *v14;
    uint32_t local_1c;

    v1 = *(uint16_u *)&g_14abcdae8;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14abcda98;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            v5 = (uint32_t)v3 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_14abcdae0 + ((uint64_t)(uint16_t)v3 << 2) - 4);
            *(uint16_u *)&g_14abcdae8 = v5;
            local_1c = v6;
            if (v4 == 0) {
                v7 = 0;
                v3 = v5;
            } else {
                v8 = *(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(v6 % v4) << 3));
                for (;;) {
                    if (v8 != NULL) {
                        if (v6 != v8->f0x0_32) goto continue_140abef1d;
                        if (v8->f0xc_32 == 0) {
                            v9 = (void *)v8 + 4;
                            sub_140abf290(&local_1c);
                            sub_140abec70(v9);
                            v10 = *(uint32_u *)&g_14abcda98;
                            if (v10 == 0) {
                                v4 = 0;
                            } else {
                                v11 = (void *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(v6 % v10) << 3));
                                v12 = *(ptr_u *)v11;
                                if (v12 == NULL) {
                                    v4 = v10;
                                } else {
                                    if (v6 != v12->f0x0_32) {
                                        for (;;) {
                                            v13 = (struct s_140abedd0_33 *)v12->f0x10_64;
                                            if (v13 == NULL) {
                                                v4 = v10;
                                                goto L_b20;
                                            }
                                            if (v6 == v13->f0x0_32) {
                                                v11 = (void *)v12 + 16;
                                                v12 = v13;
                                                break;
                                            }
                                            v12 = v13;
                                        }
                                    }
                                    *(uint64_u *)v11 = v12->f0x10_64;
                                    v14 = *(ptr_u *)&g_14abcdaa8;
                                    if (v14 == NULL) {
                                        v4 = v10;
                                    } else {
                                        sub_144fefc30((void *)v12 + 4);
                                        v12->f0x0_64 = v14->f0x10_64;
                                        v14->f0x10_64 = (uint64_t)v12;
                                        v14->f0x8_32 = v14->f0x8_32 - 1;
                                        v4 = *(uint32_u *)&g_14abcda98;
                                    }
                                    *(uint32_u *)&g_14abcdaa0 = *(uint32_u *)&g_14abcdaa0 - 1;
                                }
                            }
                        }
                    }
                L_b20:
                    v7 = v4;
                    v3 = *(uint16_u *)&g_14abcdae8;
                    break;
                continue_140abef1d:
                    v8 = (struct s_140abedd0_32 *)v8->f0x10_64;
                }
            }
            if ((uint16_t)v3 == 0) {
                return v3;
            }
            v4 = v7;
        }
    }
    v3 = (uint64_t)v1 - 1;
    v15 = v3;
    for (;;) {
        v3 = v3 - 1;
        if (v15 != 0) {
            v15 = v3;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_14abcdae8 = 0;
    return v3;
}

void sub_140abef30(void)
{
    uint16_t v1;
    int64_t v2, v4;
    uint32_t v3, v6, v9, v10, v13, v15, v16, v18, v20;
    void *v5, *v12, *v14, *v19;
    struct s_140abef30_32 *v7;
    struct s_140abef30_33 *v8;
    uint64_t v11;
    struct s_140abef30_34 *v17;

    v1 = *(uint16_u *)&g_147bdf7b8;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = *(uint32_u *)&g_147bdf760;
        v4 = v2 - 1;
        if (v3 != 0) {
            v5 = *(ptr_u *)&g_147bdf7b0;
            v6 = *(uint32_u *)(v5 + (v2 << 2) - 4);
            v7 = *(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v6 % v3) << 3));
            for (;;) {
                if (v7 == NULL) break;
                if (v6 != v7->f0x0_32) goto continue_140abef9b;
                v8 = (struct s_140abef30_33 *)v7->f0x8_64;
                if (v8 == NULL) break;
                if (v8->f0x4_32 != 0) {
                    v9 = *(uint32_u *)&g_147bdf7b8 - 1;
                    *(uint16_u *)&g_147bdf7b8 = v9;
                    *(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0xffff) << 2)) = *(uint32_u *)(v5 + ((uint64_t)(v9 & 0xffff) << 2));
                    break;
                }
                if (v8->f0x8_8 == 1) {
                    v10 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(v6 % *(uint32_u *)&g_14a02de10) << 2));
                    if (v10 == -1) {
                        v11 = 0x3fffff;
                    } else {
                        v12 = *(ptr_u *)&g_14a02ddf8;
                        v13 = v10;
                        for (;;) {
                            v14 = v12 + (uint64_t)v13 * 12;
                            if (*(uint32_u *)v14 == v6) break;
                            v15 = *(uint32_u *)(v14 + 8);
                            if (v15 == -1) {
                                v11 = 0x3fffff;
                                goto L_b21;
                            }
                            v13 = v15;
                        }
                        v16 = *(uint32_u *)(v14 + 4);
                        if (v16 == -1) {
                            v11 = 0x3fffff;
                        } else {
                            v11 = ((*(uint32_u *)&g_14a02dd84 & 0x3f) << 22) | (v16 & 0x3fffff);
                        }
                    }
                L_b21:
                    v17 = *(ptr_u *)sub_144fb5500(&g_14a02dd78, v11);
                    if (v17 != NULL) {
                        v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        if (v18 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                    }
                }
                v19 = *(ptr_u *)&g_147bdf7b0;
                v20 = *(uint32_u *)&g_147bdf7b8 - 1;
                *(uint16_u *)&g_147bdf7b8 = v20;
                *(uint32_u *)(v19 + ((uint64_t)((uint32_t)v4 & 0xffff) << 2)) = *(uint32_u *)(v19 + ((uint64_t)(v20 & 0xffff) << 2));
                sub_144fefc30(v8);
                sub_144fefc30(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 12);
                sub_142bcc420(v6);
                break;
            continue_140abef9b:
                v7 = (struct s_140abef30_32 *)v7->f0x10_64;
            }
        }
        if (v2 < 2) break;
        v2 = v4;
    }
    return;
}

void sub_140abf0b0(void)
{
    struct s_140abf0b0_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v6, v8, v11, v12, v13, v14, v18, v20, v22, v25, v26, v27;
    struct s_140abf0b0_33 *v5;
    void *v7, *v16, *v24, *v28;
    uint64_t v9, v15, v19, v21;
    struct s_140abf0b0_34 *v10;
    struct s_140abf0b0_38 *v17;
    uint8_t v23;
    struct s_140abf0b0_36 *v29, *v30;
    struct s_140abf0b0_37 *v31;

    v1 = *(ptr_u *)&g_14ab7f640;
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x28_32 == 0) {
        v1->f0x78_16 = 0;
    } else {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)v3 << 3) - 8);
            v1->f0x78_16 = v4;
            v6 = v1->f0x28_32;
            if (v6 == 0) {
                v3 = v4;
                continue;
            }
            v7 = (void *)v5 - 4;
            v8 = *(uint32_u *)v7;
            v9 = v8 % v6;
            v10 = *(ptr_u *)(v1->f0x20_64 + (v9 << 3));
            for (;;) {
                if (v10 != NULL) {
                    if (v8 != v10->f0x0_32) goto continue_140abf125;
                    if (v10->f0x8_32 == 0) {
                        v11 = v5->f0x0_32;
                        v12 = (v11 >> 23) & 0x7f;
                        if (v12 == 0) {
                            v13 = v11;
                            v14 = v8;
                        } else {
                            v15 = 0;
                            do {
                                if ((v5->f0x0_32 & 0x3f800000) < 0x1800000) {
                                    v16 = (void *)v5 + 4;
                                } else {
                                    v16 = (void *)(((uint64_t)v5->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
                                }
                                sub_1406c4600(*(uint32_u *)(v16 + (v15 << 2)));
                                v15 = v15 + 1;
                            } while (v12 != v15);
                            v13 = v5->f0x0_32;
                            v14 = *(uint32_u *)v7;
                            v9 = __clobbered_rdx;
                        }
                        if ((v13 >> 30) & 1) {
                            v17 = *(ptr_u *)&g_14ab73ae8;
                            v18 = v17->f0x30_32;
                            if (v18 != 0) {
                                if (v14 != 0) {
                                    v19 = v17->f0x38_64;
                                    v20 = v18 - 1;
                                    v21 = v20 & v14;
                                    v22 = *(uint32_u *)(v19 + (v21 << 3));
                                    v23 = v22 != 0;
                                    if (v22 != 0 && v22 != v14) {
                                        v24 = (void *)(v19 + 8);
                                        do {
                                            v21 = (uint32_t)(((uint64_t)v24 + (v21 << 3) - v19) >> 3) & v20;
                                            v25 = *(uint32_u *)(v19 + (v21 << 3));
                                            v23 = v25 != 0;
                                        } while (v25 != 0 && v25 != v14);
                                    }
                                    if (v23 != 0) {
                                        v26 = *(uint32_u *)(v19 + (v21 << 3) + 4);
                                        if (v26 != 0) {
                                            sub_140019090(v26, 0);
                                            v14 = *(uint32_u *)v7;
                                        }
                                    }
                                }
                            }
                        }
                        v27 = v1->f0x28_32;
                        if (v27 != 0) {
                            v28 = (void *)(v1->f0x20_64 + ((uint64_t)(v14 % v27) << 3));
                            v29 = *(ptr_u *)v28;
                            if (v29 != NULL) {
                                if (v14 != v29->f0x0_32) {
                                    for (;;) {
                                        v30 = (struct s_140abf0b0_36 *)v29->f0x10_64;
                                        if (v30 == NULL) goto L_b26;
                                        if (v14 == v30->f0x0_32) {
                                            v28 = (void *)v29 + 16;
                                            v29 = v30;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                *(uint64_u *)v28 = v29->f0x10_64;
                                v31 = (struct s_140abf0b0_37 *)v1->f0x38_64;
                                if (v31 != NULL) {
                                    v29->f0x0_64 = v31->f0x10_64;
                                    v31->f0x10_64 = (uint64_t)v29;
                                    v31->f0x8_32 = v31->f0x8_32 - 1;
                                }
                                v1->f0x30_32 = v1->f0x30_32 - 1;
                            }
                        }
                    }
                }
            L_b26:
                v3 = v1->f0x78_16;
                break;
            continue_140abf125:
                v10 = (struct s_140abf0b0_34 *)v10->f0x10_64;
            }
        } while ((uint16_t)v3 != 0);
    }
    return;
}

void sub_140abf290(void *a1)
{
    uint32_t v1, v2, v4, v7, v13;
    struct s_140abf290_32 *v3;
    uint64_t v5, v6, v14;
    void *v8;
    struct s_140abf290_33 *v9, *v10;
    struct s_140abf290_34 *v11;
    struct s_145376d50_0 *v12;

    v1 = *(uint32_u *)&g_147bdf568;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)(*(uint64_u *)&g_147bdf560 + ((uint64_t)(v2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v2 != v3->f0x0_32) goto continue_140abf2cd;
        if (v3->f0xc_32 == 0) {
            v4 = v1;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                sub_145376d50(v3->f0x10_64 + v5);
                v6 = v6 + 1;
                v5 = v5 + 8;
            } while (v6 < v3->f0xc_32);
            v4 = *(uint32_u *)&g_147bdf568;
        }
        if (v4 == 0) break;
        v7 = *(uint32_u *)a1;
        v8 = (void *)(*(uint64_u *)&g_147bdf560 + ((uint64_t)(v7 % v4) << 3));
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) break;
        if (v7 != v9->f0x0_32) {
            for (;;) {
                v10 = (struct s_140abf290_33 *)v9->f0x18_64;
                if (v10 == NULL) {
                    return;
                }
                if (v7 != v10->f0x0_32) {
                    v9 = v10;
                } else {
                    break;
                }
            }
            v8 = (void *)v9 + 24;
            v9 = v10;
        }
        *(uint64_u *)v8 = v9->f0x18_64;
        v11 = *(ptr_u *)&g_147bdf578;
        if (v11 == NULL) {
            *(uint32_u *)&g_147bdf570 = *(uint32_u *)&g_147bdf570 - 1;
            return;
        }
        v12 = (struct s_145376d50_0 *)v9->f0x10_64;
        v13 = v9->f0xc_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 3;
            do {
                sub_145376d50(v12);
                v12 = (void *)v12 + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
            v12 = (struct s_145376d50_0 *)v9->f0x10_64;
        }
        v9->f0xc_32 = 0;
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v9->f0x8_32 = 0;
        v9->f0x10_64 = 0;
        v9->f0x0_64 = v11->f0x10_64;
        v11->f0x10_64 = (uint64_t)v9;
        v11->f0x8_32 = v11->f0x8_32 - 1;
        *(uint32_u *)&g_147bdf570 = *(uint32_u *)&g_147bdf570 - 1;
        return;
    continue_140abf2cd:
        v3 = (struct s_140abf290_32 *)v3->f0x18_64;
    }
    return;
}

int32_t sub_140abf3d0(void *a1)
{
    uint32_t v1, v2, v7, v10, v13, v16, v19, v22, v24, v25, v26;
    struct s_140abf3d0_32 *v3;
    struct s_140abf3d0_33 *v4, *v5;
    struct s_14150de40_0 *v6;
    uint64_t v8, v11, v14, v17, v20, v23;
    struct s_140018d40_0 *v9;
    struct s_142badb70_0 *v12;
    struct s_140b2ab70_0 *v15;
    struct s_144de8220_0 *v18;
    struct s_145376d50_0 *v21;
    void *v27;
    struct s_140abf3d0_34 *v28, *v29;
    struct s_140abf3d0_35 *v30;

    v1 = *(uint32_u *)&g_147bdf348;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(v2 % v1) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v2 != v3->f0x0_32) {
        v3 = (struct s_140abf3d0_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_140abf3d0_33 *)v3->f0x8_64;
    if (v4->f0x4_32 != 0) {
        return 0;
    }
    sub_141614ed0(v4);
    v5 = (struct s_140abf3d0_33 *)v3->f0x8_64;
    if (v5 != NULL) {
        v6 = (struct s_14150de40_0 *)v5->f0x60_64;
        v7 = v5->f0x5c_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 3;
            do {
                sub_14150de40(v6);
                v6 = (void *)v6 + 8;
                v8 = v8 - 8;
            } while (v8 != 0);
            v6 = (struct s_14150de40_0 *)v5->f0x60_64;
        }
        v5->f0x5c_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        v5->f0x58_32 = 0;
        v5->f0x60_64 = 0;
        v9 = (struct s_140018d40_0 *)v5->f0x50_64;
        v10 = v5->f0x4c_32;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 4;
            do {
                sub_140018d40(v9);
                v9 = (void *)v9 + 16;
                v11 = v11 - 16;
            } while (v11 != 0);
            v9 = (struct s_140018d40_0 *)v5->f0x50_64;
        }
        v5->f0x4c_32 = 0;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v5->f0x48_32 = 0;
        v5->f0x50_64 = 0;
        v12 = (struct s_142badb70_0 *)v5->f0x40_64;
        v13 = v5->f0x3c_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 3;
            do {
                sub_142badb70(v12);
                v12 = (void *)v12 + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
            v12 = (struct s_142badb70_0 *)v5->f0x40_64;
        }
        v5->f0x3c_32 = 0;
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v5->f0x38_32 = 0;
        v5->f0x40_64 = 0;
        v15 = (struct s_140b2ab70_0 *)v5->f0x30_64;
        v16 = v5->f0x2c_32;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 3;
            do {
                sub_140b2ab70(v15);
                v15 = (void *)v15 + 8;
                v17 = v17 - 8;
            } while (v17 != 0);
            v15 = (struct s_140b2ab70_0 *)v5->f0x30_64;
        }
        v5->f0x2c_32 = 0;
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        v5->f0x28_32 = 0;
        v5->f0x30_64 = 0;
        v18 = (struct s_144de8220_0 *)v5->f0x20_64;
        v19 = v5->f0x1c_32;
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 4;
            do {
                sub_144de8220(v18);
                v18 = (void *)v18 + 16;
                v20 = v20 - 16;
            } while (v20 != 0);
            v18 = (struct s_144de8220_0 *)v5->f0x20_64;
        }
        v5->f0x1c_32 = 0;
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        v5->f0x18_32 = 0;
        v5->f0x20_64 = 0;
        v21 = (struct s_145376d50_0 *)v5->f0x10_64;
        v22 = v5->f0xc_32;
        if (v22 != 0) {
            v23 = (uint64_t)v22 << 3;
            do {
                sub_145376d50(v21);
                v21 = (void *)v21 + 8;
                v23 = v23 - 8;
            } while (v23 != 0);
            v21 = (struct s_145376d50_0 *)v5->f0x10_64;
        }
        v5->f0xc_32 = 0;
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        v5->f0x8_32 = 0;
        v5->f0x10_64 = 0;
        sub_144fefc30(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v24 = *(uint32_u *)&g_147bdf348;
    v25 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if (v24 == 0) {
        return v25;
    }
    v26 = *(uint32_u *)a1;
    v27 = (void *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(v26 % v24) << 3));
    v28 = *(ptr_u *)v27;
    if (v28 == NULL) {
        return v25;
    }
    if (v26 != v28->f0x0_32) {
        for (;;) {
            v29 = (struct s_140abf3d0_34 *)v28->f0x10_64;
            if (v29 == NULL) {
                return v25;
            }
            if (v26 != v29->f0x0_32) {
                v28 = v29;
            } else {
                break;
            }
        }
        v27 = (void *)v28 + 16;
        v28 = v29;
    }
    *(uint64_u *)v27 = v28->f0x10_64;
    v30 = *(ptr_u *)&g_147bdf358;
    if (v30 != NULL) {
        v28->f0x0_64 = v30->f0x10_64;
        v30->f0x10_64 = (uint64_t)v28;
        v30->f0x8_32 = v30->f0x8_32 - 1;
    }
    *(uint32_u *)&g_147bdf350 = *(uint32_u *)&g_147bdf350 - 1;
    return v25;
}
