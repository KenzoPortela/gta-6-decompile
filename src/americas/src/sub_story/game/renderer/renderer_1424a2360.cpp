#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1ce0.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/scene/scene_14185a800.h"
#include "americas/src/sub_story/game/scene/scene_14185a840.h"
#include "americas/src/sub_story/game/scene/scene_14185e710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/control/control_141a1b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/animation/animation_141ddf1a0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3910.h"
#include "americas/src/sub_story/game/network/network_1458a3a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917bf0.h"
#include "americas/src/sub_story/game/audio/audio_145a3cbe0.h"

void sub_1424a2360(struct s_1424a2360_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + v4 + 8);
        if (v5 != NULL) {
            sub_140164010(((void *)(*(uint64_u *)v5)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1424a23d0(struct s_1424a23d0_0 *a1)
{
    struct s_1424a23d0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1424a23d0_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        sub_140164010(((void *)(v1->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    v2 = (void *)a1->f0xf0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0xf8_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

void sub_1424a2440(struct s_1424a2440_0 *a1)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v5, v6, v9, v10;
    uint16_t v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x1a_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = (uint64_t)v3 * 88;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        *(uint32_u *)(((char *)(v7)) + 76) = 0;
        v8 = ((char *)(v7)) + 80;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v7)) + 72) = 0;
        *(uint64_u *)v8 = 0;
        if (*(uint16_u *)(((char *)(v7)) + 66) == 0) goto continue_b12;
        v10 = *(uint64_u *)(((char *)(v7)) + 56);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    continue_b12:
        v6 = v6 + 88;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_1424a24f0(struct s_1424a24f0_0 *a1)
{
    uint16_t v1, v6, v14, v22, v30, v38, v42, v47;
    uint64_t v2, v3, v5, v8, v12, v13, v16, v20, v21, v24, v28, v29, v32, v36, v37, v44, v45, v46, v48;
    void *v4, *v10, *v18, *v26, *v34, *v40, *v43;
    struct s_1424a24f0_32 *v7, *v9;
    uint32_t v11, v19, v27, v35;
    struct s_1424a24f0_33 *v15, *v17;
    struct s_1424a24f0_34 *v23, *v25;
    struct s_1424a24f0_35 *v31, *v33;
    struct s_1424a24f0_36 *v39, *v41;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (a1->f0xd2_16 != 0) {
        v5 = a1->f0xc8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = a1->f0xba_16;
    if (v6 != 0) {
        v7 = (struct s_1424a24f0_32 *)a1->f0xb0_64;
        v8 = ((uint32_t)v6 << 5) + (uint64_t)v7;
        v9 = v7;
        do {
            v10 = (void *)v9->f0x18_64;
            v11 = v9->f0x14_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 4;
                v13 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v10)) + v13))));
                    v13 = v13 + 16;
                } while (v12 != v13);
                v10 = (void *)v9->f0x18_64;
            }
            v9->f0x14_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            v9 = ((struct s_1400277e0_0 *)(((char *)((void *)v9)) + 32));
        } while ((uint64_t)v9 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v14 = a1->f0xa2_16;
    if (v14 != 0) {
        v15 = (struct s_1424a24f0_33 *)a1->f0x98_64;
        v16 = ((uint32_t)v14 << 5) + (uint64_t)v15;
        v17 = v15;
        do {
            v18 = (void *)v17->f0x18_64;
            v19 = v17->f0x14_32;
            if (v19 != 0) {
                v20 = (uint64_t)v19 << 4;
                v21 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v18)) + v21))));
                    v21 = v21 + 16;
                } while (v20 != v21);
                v18 = (void *)v17->f0x18_64;
            }
            v17->f0x14_32 = 0;
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            v17->f0x10_32 = 0;
            v17->f0x18_64 = 0;
            v17 = ((struct s_1400277e0_0 *)(((char *)((void *)v17)) + 32));
        } while ((uint64_t)v17 != v16);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v22 = a1->f0x8a_16;
    if (v22 != 0) {
        v23 = (struct s_1424a24f0_34 *)a1->f0x80_64;
        v24 = ((uint32_t)((uint64_t)v22 * 3) << 4) + (uint64_t)v23;
        v25 = v23;
        do {
            v26 = (void *)v25->f0x28_64;
            v27 = v25->f0x24_32;
            if (v27 != 0) {
                v28 = (uint64_t)v27 << 4;
                v29 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v26)) + v29))));
                    v29 = v29 + 16;
                } while (v28 != v29);
                v26 = (void *)v25->f0x28_64;
            }
            v25->f0x24_32 = 0;
            if (v26 != NULL) {
                sub_144d9c130(((uint64_t)(v26)));
            }
            v25->f0x20_32 = 0;
            v25->f0x28_64 = 0;
            v25 = ((struct s_14016e410_0 *)(((char *)((void *)v25)) + 48));
        } while ((uint64_t)v25 != v24);
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
    }
    v30 = a1->f0x72_16;
    if (v30 != 0) {
        v31 = (struct s_1424a24f0_35 *)a1->f0x68_64;
        v32 = ((uint32_t)((uint64_t)v30 * 3) << 4) + (uint64_t)v31;
        v33 = v31;
        do {
            v34 = (void *)v33->f0x28_64;
            v35 = v33->f0x24_32;
            if (v35 != 0) {
                v36 = (uint64_t)v35 << 4;
                v37 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v34)) + v37))));
                    v37 = v37 + 16;
                } while (v36 != v37);
                v34 = (void *)v33->f0x28_64;
            }
            v33->f0x24_32 = 0;
            if (v34 != NULL) {
                sub_144d9c130(((uint64_t)(v34)));
            }
            v33->f0x20_32 = 0;
            v33->f0x28_64 = 0;
            v33 = ((struct s_14016e410_0 *)(((char *)((void *)v33)) + 48));
        } while ((uint64_t)v33 != v32);
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
    }
    v38 = a1->f0x5a_16;
    if (v38 != 0) {
        v39 = (struct s_1424a24f0_36 *)a1->f0x50_64;
        v40 = ((char *)((void *)v39)) + (uint64_t)v38 * 40;
        v41 = v39;
        do {
            v42 = v41->f0x22_16;
            if (v42 == 0) goto continue_b59;
            v43 = (void *)v41->f0x18_64;
            v44 = (uint32_t)v42 << 5;
            v45 = 0;
            do {
                sub_140164010(((void *)(*(uint64_u *)(((char *)(v43)) + v45 + 24))));
                v45 = v45 + 32;
            } while (v44 != v45);
            if (v43 != NULL) {
                sub_144d9c130(((uint64_t)(v43)));
            }
        continue_b59:
            v41 = ((struct s_141ddf1a0_32 *)(((char *)((void *)v41)) + 40));
        } while (v41 != v40);
        if (v39 != NULL) {
            sub_144d9c130(((uint64_t)(v39)));
        }
    }
    if (a1->f0x42_16 != 0) {
        v46 = a1->f0x38_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    v47 = a1->f0x2a_16;
    if (v47 != 0) {
        sub_141ddf240(((struct s_141ddf240_0 *)(a1->f0x20_64)), v47);
    }
    if (a1->f0x12_16 != 0) {
        v48 = a1->f0x8_64;
        if (v48 != 0) {
            sub_144d9c130(v48); return;
        }
    }
    return;
}

void sub_1424a2820(uint64_t a1, struct s_1424a2820_1 *a2)
{
    void *v1, *v7;
    uint32_t v2;
    uint64_t v3, v5, v8;
    struct s_1424a2820_32 *v4, *v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        v4 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 24));
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                sub_1424a28d0(v6);
                v8 = v6->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 24));
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
            v4 = ((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 400));
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_1424a28d0_0 *sub_1424a28d0(struct s_1424a28d0_0 *a1)
{
    uint32_t v1, v11, v21;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v24, *v25, *v27;
    uint64_t v3, v5, v12, v14, v22, v23, v26, v28;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b25;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 24;
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 1424 + (uint64_t)v9;
                do {
                    v13 = ((char *)(v9)) + 16;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v9)) + v14;
                        if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b19;
                        *(uint8_t *)v15 = 128;
                        v16 = ((char *)(v13)) + v14 * 88;
                        v17 = ((char *)(v16)) + 72;
                        v18 = ((char *)(v16)) + 80;
                        v19 = *(ptr_u *)v18;
                        v20 = ((char *)(v16)) + 76;
                        v21 = *(uint32_u *)v20;
                        if (v21 != 0) {
                            v22 = (uint64_t)v21 * 56;
                            v23 = 0;
                            do {
                                v24 = ((char *)(v19)) + v23;
                                *(uint32_u *)(((char *)(v24)) + 28) = 0;
                                v25 = ((char *)(v24)) + 32;
                                v26 = *(uint64_u *)v25;
                                if (v26 != 0) {
                                    sub_144d9c130(v26);
                                }
                                *(uint32_u *)(((char *)(v24)) + 24) = 0;
                                *(uint64_u *)v25 = 0;
                                *(uint32_u *)(((char *)(v24)) + 12) = 0;
                                v27 = ((char *)(v24)) + 16;
                                v28 = *(uint64_u *)v27;
                                if (v28 != 0) {
                                    sub_144d9c130(v28);
                                }
                                *(uint32_u *)(((char *)(v24)) + 8) = 0;
                                *(uint64_u *)v27 = 0;
                                v23 = v23 + 56;
                            } while (v22 != v23);
                            v19 = *(ptr_u *)v18;
                        }
                        *(uint32_u *)v20 = 0;
                        if (v19 != NULL) {
                            sub_144d9c130(((uint64_t)(v19)));
                        }
                        *(uint32_u *)v17 = 0;
                        *(uint64_u *)v18 = 0;
                    continue_b19:
                        v14 = v14 + 1;
                    } while (v14 != 16);
                    v9 = ((char *)(v9)) + 1424;
                } while ((uint64_t)v9 != v12);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b25:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1424a2aa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f530));
}

void sub_1424a2ab0(uint64_t a1, struct s_1424a2ab0_1 *a2)
{
    uint64_t v1;

    sub_1424a28d0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1424a2ae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f440));
}

void sub_1424a2af0(uint64_t a1, struct s_1424a2af0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15, *v16, *v18;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14, v17, v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 1424 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 88;
                v8 = ((char *)(v7)) + 72;
                v9 = ((char *)(v7)) + 80;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 76;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 56;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v10)) + v14;
                        *(uint32_u *)(((char *)(v15)) + 28) = 0;
                        v16 = ((char *)(v15)) + 32;
                        v17 = *(uint64_u *)v16;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        *(uint32_u *)(((char *)(v15)) + 24) = 0;
                        *(uint64_u *)v16 = 0;
                        *(uint32_u *)(((char *)(v15)) + 12) = 0;
                        v18 = ((char *)(v15)) + 16;
                        v19 = *(uint64_u *)v18;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        *(uint32_u *)(((char *)(v15)) + 8) = 0;
                        *(uint64_u *)v18 = 0;
                        v14 = v14 + 56;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1424;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1424a2c20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f318));
}

struct s_145917c00_0 *sub_1424a2c30(void)
{
    struct s_145917c00_0 *v1;

    v1 = (struct s_145917c00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145917c00(v1);
    }
    return v1;
}

void sub_1424a2c60(uint64_t a1, struct s_1424a2c60_1 *a2)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v8 = ((char *)(v5)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 56;
        } while (v3 != v4);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    return;
}

struct class_14659e650 *sub_1424a2d00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689efc0));
}

struct s_14185a810_0 *sub_1424a2d10(void)
{
    struct s_14185a810_0 *v1;

    v1 = (struct s_14185a810_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_14185a810(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1424a2d40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689eeb0));
}

struct s_14185a840_0 *sub_1424a2d50(void)
{
    struct s_14185a840_0 *v1;

    v1 = (struct s_14185a840_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_14185a840(v1);
    }
    return v1;
}

void sub_1424a2d80(uint64_t a1, struct s_14185a840_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14185a840(a2); return;
}

void sub_1424a2d90(uint64_t a1, struct s_1424a2d90_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_1424a2de0(uint64_t a1, struct s_1424a2de0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a2e30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ec60));
}

void *sub_1424a2e40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145741480(v1);
    }
    return v1;
}

void sub_1424a2e70(uint64_t a1, struct s_1424a2360_0 *a2)
{
    sub_1424a2360(a2); return;
}

void sub_1424a2e80(uint64_t a1, struct class_1461f5d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461f5d70 *)(a2))->ctor(); return;
}

struct class_1463cf700 *sub_1424a2e90(struct class_1463cf700 *a1, uint32_t a2)
{
    ((struct class_1463cf700 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14659e650 *class_1461f5d70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ea98));
}

void *class_1461f5d70::vf3(void *a2)
{
    if (this->f0x18_64 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1424a2f00(a2);
    }
    return a2;
}

void sub_1424a2f00(void *a1)
{
    sub_1408490d0(a1); return;
}

uint64_t sub_1424a2f10(uint32_t a1)
{
    return sub_1424a2f20(a1);
}

uint64_t sub_1424a2f20(uint32_t a1)
{
    uint16_t v1;
    struct s_1424a2f20_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1476139b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1476139a8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424a2f20_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = v4->f0x8_64;
        if (v8 != 0) {
            return v8;
        }
    }
    return 0;
}

struct class_14659e650 *sub_1424a2f90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ea18));
}

struct s_1424a2fa0_16 *sub_1424a2fa0(void)
{
    struct s_1424a2fa0_16 *v1;

    v1 = (struct s_1424a2fa0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
    }
    return v1;
}

void sub_1424a2fe0(uint64_t a1, struct s_1424a2fe0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
    }
    return;
}

void sub_1424a3000(uint64_t a1, struct s_1424a3000_1 *a2)
{
    uint16_t v1, v5, v9, v13;
    struct s_1424a3000_32 *v2, *v4;
    uint64_t v3, v6, v7, v8, v11, v15, v16;
    struct s_1424a3000_33 *v10, *v12;
    void *v14;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (struct s_1424a3000_32 *)a2->f0x20_64;
        v3 = (uint64_t)v1 * 24 + (uint64_t)v2;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b7;
            v6 = v4->f0x8_64;
            v7 = (uint32_t)v5 << 8;
            v8 = 0;
            do {
                sub_1424a23d0(((struct s_1424a23d0_0 *)(v6 + v8)));
                v8 = v8 + 256;
            } while (v7 != v8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = ((struct s_1416aa870_32 *)(((char *)((void *)v4)) + 24));
        } while ((uint64_t)v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v9 = a2->f0x12_16;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_1424a3000_33 *)a2->f0x8_64;
    v11 = (uint64_t)v9 * 24 + (uint64_t)v10;
    v12 = v10;
    do {
        v13 = v12->f0x12_16;
        if (v13 == 0) goto continue_b17;
        v14 = (void *)v12->f0x8_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v14)) + v16 + 8))));
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    continue_b17:
        v12 = ((struct s_1412db420_34 *)(((char *)((void *)v12)) + 24));
    } while ((uint64_t)v12 != v11);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e6f0));
}

void sub_1424a3110(uint64_t a1, struct s_1424a3110_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e628));
}

struct class_14659e650 *sub_1424a3170(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e578));
}

void sub_1424a3180(uint64_t a1, struct s_1424a3180_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint32_t)v1 << 8;
    v4 = 0;
    do {
        sub_1424a23d0(((struct s_1424a23d0_0 *)(v2 + v4)));
        v4 = v4 + 256;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a31d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e490));
}

void *sub_1424a31e0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        sub_1413e1c90(v1);
    }
    return v1;
}

void sub_1424a3210(uint64_t a1, struct s_1424a23d0_0 *a2)
{
    sub_1424a23d0(a2); return;
}

struct class_14659e650 *sub_1424a3220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e190));
}

void sub_1424a3230(uint64_t a1, struct s_141a1b660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a1b660(a2); return;
}

struct class_14659e650 *sub_1424a3240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689df20));
}

struct s_1413e1ce0_0 *sub_1424a3250(void)
{
    struct s_1413e1ce0_0 *v1;

    v1 = (struct s_1413e1ce0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1413e1ce0(v1);
    }
    return v1;
}

void sub_1424a3280(uint64_t a1, struct s_1413e1ce0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413e1ce0(a2); return;
}

void sub_1424a3290(uint64_t a1, struct s_1424a3290_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint32_t)v1 << 7;
    v4 = 8;
    for (;;) {
        sub_140ce8180(((struct s_140ce7fb0_0 *)(v2 + v4)));
        if (v4 - v3 != -120) {
            v4 = v4 + 128;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a32f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689dc10));
}

struct s_1424a3340_0 *sub_1424a3300(void)
{
    struct s_1424a3340_0 *v1;

    v1 = (struct s_1424a3340_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1424a3340(v1);
    }
    return v1;
}

void sub_1424a3330(uint64_t a1, struct s_1424a3340_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1424a3340(a2); return;
}

struct s_1424a3340_0 *sub_1424a3340(struct s_1424a3340_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_8 = 0;
    return a1;
}

void sub_1424a3360(uint64_t a1, struct s_1424a3360_1 *a2)
{
    uint64_t v1, v4, v7, v8, v9;
    uint16_t v2, v6;
    struct s_1424a3360_32 *v3, *v5;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1424a3360_32 *)a2->f0x8_64;
    v4 = (uint64_t)v2 * 24 + (uint64_t)v3;
    v5 = v3;
    do {
        v6 = v5->f0x12_16;
        if (v6 == 0) goto continue_b10;
        v7 = v5->f0x8_64;
        v8 = (uint64_t)v6 * 48;
        v9 = 0;
        do {
            sub_1424a2440(((struct s_1424a2440_0 *)(v7 + v9)));
            v9 = v9 + 48;
        } while (v8 != v9);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b10:
        v5 = ((struct s_1416aa870_32 *)(((char *)((void *)v5)) + 24));
    } while ((uint64_t)v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d990));
}

void sub_1424a3420(uint64_t a1, struct s_1424a3420_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 48;
    v4 = 0;
    do {
        sub_1424a2440(((struct s_1424a2440_0 *)(v2 + v4)));
        v4 = v4 + 48;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3470(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d8c0));
}

struct s_1414d8740_0 *sub_1424a3480(void)
{
    struct s_1414d8740_0 *v1;

    v1 = (struct s_1414d8740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1414d8740(v1);
    }
    return v1;
}

void sub_1424a34b0(uint64_t a1, struct s_1424a2440_0 *a2)
{
    sub_1424a2440(a2); return;
}

void sub_1424a34c0(uint64_t a1, struct s_1424a34c0_1 *a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)v2 * 72;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint16_u *)(((char *)(v6)) + 18) == 0) goto continue_b8;
        v7 = *(uint64_u *)(((char *)(v6)) + 8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v5 = v5 + 72;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

struct class_1465a1960 *sub_1424a3530(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_14689d580));
}

struct s_14185e720_0 *sub_1424a3540(void)
{
    struct s_14185e720_0 *v1;

    v1 = (struct s_14185e720_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_14185e720(v1);
    }
    return v1;
}

void sub_1424a3570(uint64_t a1, struct s_1424a3570_1 *a2)
{
    uint16_t v1, v5, v11, v15;
    struct s_1424a3570_32 *v2, *v4;
    uint64_t v3, v7, v8, v10, v13, v17, v18, v20;
    void *v6, *v9, *v16, *v19;
    struct s_1424a3570_33 *v12, *v14;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (struct s_1424a3570_32 *)a2->f0x20_64;
        v3 = (uint64_t)v1 * 24 + (uint64_t)v2;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x8_64;
            v7 = (uint64_t)v5 * 24;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b7;
                v10 = *(uint64_u *)(((char *)(v9)) + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b7:
                v8 = v8 + 24;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        continue_b10:
            v4 = ((struct s_1412db420_34 *)(((char *)((void *)v4)) + 24));
        } while ((uint64_t)v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v11 = a2->f0x12_16;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_1424a3570_33 *)a2->f0x8_64;
    v13 = (uint64_t)v11 * 24 + (uint64_t)v12;
    v14 = v12;
    do {
        v15 = v14->f0x12_16;
        if (v15 == 0) goto continue_b23;
        v16 = (void *)v14->f0x8_64;
        v17 = (uint64_t)v15 * 24;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 18) == 0) goto continue_b20;
            v20 = *(uint64_u *)(((char *)(v19)) + 8);
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b20:
            v18 = v18 + 24;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    continue_b23:
        v14 = ((struct s_1412db420_34 *)(((char *)((void *)v14)) + 24));
    } while ((uint64_t)v14 != v13);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12))); return;
    }
    return;
}

void sub_1424a3690(uint64_t a1, struct s_1458a3a40_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458a3a40(a2); return;
    }
    return;
}

void sub_1424a36a0(uint64_t a1, struct s_1424a36a0_1 *a2)
{
    sub_140164010(((void *)(a2->f0x20_64))); return;
}

struct class_14659e650 *sub_1424a36b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689cec8));
}

struct class_14659e650 *sub_1424a36c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689cdd8));
}

void *sub_1424a36d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_145450140(v1);
    }
    return v1;
}

void sub_1424a3700(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145450140(a2); return;
}

struct s_145a3cbe0_0 *sub_1424a3710(void)
{
    struct s_145a3cbe0_0 *v1;

    v1 = (struct s_145a3cbe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3cbe0(v1);
    }
    return v1;
}

void sub_1424a3740(uint64_t a1, struct s_145a3cbe0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a3cbe0(a2); return;
    }
    return;
}

void sub_1424a3750(uint64_t a1, struct s_1424a24f0_0 *a2)
{
    sub_1424a24f0(a2); return;
}
