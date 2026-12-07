#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f50.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/system/system_141c05d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_1446fb300.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/task/ai_145ecb230.h"

void sub_145c79e80(struct s_145c79e80_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v5, v25;
    struct s_145c79e80_32 *v2;
    uint8_t v3, v9, v14;
    struct s_145ecb230_0 *v4;
    uint64_t v6, v11, v15, v17, v19, v21, v23, v26, v28, v34, v35, v40, v43;
    struct class_1463bbf80 *v7;
    struct s_145c79e80_33 *v8;
    uint128_t v10, v33;
    struct s_145c79e80_34 *v12;
    struct s_145c79e80_35 *v13;
    struct s_145c79e80_36 *v16;
    struct s_145c79e80_37 *v18;
    struct s_145c79e80_38 *v20;
    struct s_145c79e80_39 *v22;
    struct s_145c79e80_40 *v24;
    struct s_145c79e80_44 *v27;
    struct class_146216120 *v29, *v37, *v38;
    struct class_1463fa7c0 *v30;
    struct s_145c79e80_45 *v31, *v39;
    struct class_1463bbf80 *v32, *v36;
    struct s_145c79e80_41 *v41;
    struct s_145c79e80_42 *v42;
    struct s_145c79e80_43 *v44;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8;
    uint8_t local_1b0;
    uint8_t local_1a8;
    uint64_t local_198;
    uint8_t local_190[60];
    uint8_t local_150[272];

    v1 = a1->f0x9c_32;
    v2 = (struct s_145c79e80_32 *)sub_144da10f0(v1);
    if (a2 == 0) {
        v3 = v2 != NULL;
    } else {
        v4 = (struct s_145ecb230_0 *)sub_145311f50(v1);
        if (v4 != NULL) {
            sub_145ecb230(v4);
        }
        if (v2 == NULL) {
            return;
        }
        v5 = a1->f0x9c_32;
        v6 = sub_144eb3780(v5);
        if (v6 != 0) {
            if (sub_144eb37f0(((void *)(v6 + 64))) != 0) {
                v7 = (struct class_1463bbf80 *)sub_14130ca10();
                if (v7 == NULL) goto L_b8;
                ((struct class_146666c90 *)((struct class_146666c90 *)v7))->ctor();
                goto L_b8;
            }
        }
        v8 = (struct s_145c79e80_33 *)sub_144dd7540(v5);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = (v8->f0x898_64 != 0) & (v8->f0x10_8 >> 5);
        }
        v7 = (struct class_1463bbf80 *)sub_14130ca10();
        if (v7 != NULL) {
            ((struct class_1463bbf80 *)(v7))->ctor(0, v9, 1, 0);
        }
    L_b8:
        sub_145541130();
        v10 = *(uint128_u *)&g_14ab767a0;
        v11 = *(uint64_u *)&g_14ab767b0;
        *(ptr_u *)local_190 = local_190;
        *(uint32_u *)&local_190[8] = 0;
        *(uint32_u *)&local_190[24] = 0;
        *(uint8_t *)&local_190[28] = 0;
        *(uint64_u *)&local_190[16] = 0xffffffff00000000;
        *(uint64_u *)&local_190[48] = v11;
        *(uint128_u *)&local_190[32] = v10;
        *(uint32_u *)&local_190[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_190)));
        ((struct class_146216120 *)((struct class_146216120 *)local_150))->ctor(3, ((struct s_1400016d0_33 *)(v7)), 0, 405, ((uint64_t)(local_190)), 0, 0, 0);
        v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
        v13 = (struct s_145c79e80_35 *)v12->f0x20_64;
        if (v13 != NULL) {
            if ((v13->f0xc0_8 & 4) != 0) {
                sub_141121d40(v12, 0);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                v14 = 0;
            } else {
                v15 = VCALL(v13, 6)(v13, 0, local_150, local_190);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                if ((uint8_t)v15 == 0) {
                    v14 = 1;
                } else {
                    sub_141121d40(v12, 0);
                    v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                    v14 = 0;
                }
            }
        } else {
            v14 = 0;
        }
        v16 = (struct s_145c79e80_36 *)v12->f0x28_64;
        if (v16 != NULL) {
            if ((v16->f0xc0_8 & 4) != 0) {
                sub_141121d40(v12, 1);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
            } else {
                v17 = VCALL(v16, 6)(v16, 0, local_150, local_190);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                if ((uint8_t)v17 == 0) {
                    v14 = 1;
                } else {
                    sub_141121d40(v12, 1);
                    v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                }
            }
        }
        v18 = (struct s_145c79e80_37 *)v12->f0x30_64;
        if (v18 != NULL) {
            if ((v18->f0xc0_8 & 4) != 0) {
                sub_141121d40(v12, 2);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
            } else {
                v19 = VCALL(v18, 6)(v18, 0, local_150, local_190);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                if ((uint8_t)v19 == 0) {
                    v14 = 1;
                } else {
                    sub_141121d40(v12, 2);
                    v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                }
            }
        }
        v20 = (struct s_145c79e80_38 *)v12->f0x38_64;
        if (v20 != NULL) {
            if ((v20->f0xc0_8 & 4) != 0) {
                sub_141121d40(v12, 3);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
            } else {
                v21 = VCALL(v20, 6)(v20, 0, local_150, local_190);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                if ((uint8_t)v21 == 0) {
                    v14 = 1;
                } else {
                    sub_141121d40(v12, 3);
                    v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                }
            }
        }
        v22 = (struct s_145c79e80_39 *)v12->f0x40_64;
        if (v22 != NULL) {
            if ((v22->f0xc0_8 & 4) == 0) {
                v23 = VCALL(v22, 6)(v22, 0, local_150, local_190);
                v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
                if ((uint8_t)v23 == 0) {
                    v24 = (struct s_145c79e80_40 *)v12->f0x48_64;
                    if (v24 == NULL) {
                        v14 = 1;
                        goto L_b14;
                    }
                    v14 = 1;
                    goto L_b77;
                }
            }
            sub_141121d40(v12, 4);
            v12 = (struct s_145c79e80_34 *)v2->f0x650_64;
        }
        v24 = (struct s_145c79e80_40 *)v12->f0x48_64;
        if (v24 != NULL) {
        L_b77:
            if ((v24->f0xc0_8 & 4) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 6))(v24, 0, local_150, local_190)   == 0) {
                    v14 = 1;
                }
            }
        }
    L_b14:
        if (v14 != 0) {
            v25 = a1->f0x9c_32;
            v26 = ((uint64_t)(sub_144fdf400(v25)));
            if (v26 != 0) {
                v27 = (struct s_145c79e80_44 *)sub_144dd7540(v25);
                if (v27 == NULL || (v27->f0x10_8 & 0x20) == 0 || v27->f0x898_64 == 0) {
                    if ((uint8_t)sub_141c05f50(((struct s_14018f440_16 *)(v26 + 432)), 33) == 0) {
                        v28 = ((uint64_t)(sub_14130ca10()));
                        local_198 = v28;
                        if (v28 == 0) {
                            v29 = (struct class_146216120 *)sub_140871a00();
                            if (v29 == NULL) goto L_b15;
                        } else {
                            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)local_198))->ctor(0, 0, 1, 0);
                            v29 = (struct class_146216120 *)sub_140871a00();
                            if (v29 == NULL) {
                                v30 = (struct class_1463fa7c0 *)local_198;
                                sub_141425f50(v30);
                                v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                sub_1455060a0(v31, v30);
                                if (v31->f0x18_64 == 0) goto L_b15;
                                v32 = (struct class_1463bbf80 *)local_198;
                                sub_140189080(v31, v32);
                                goto L_b15;
                            }
                        }
                        sub_145541130();
                        v33 = *(uint128_u *)&g_14ab767a0;
                        v34 = *(uint64_u *)&g_14ab767b0;
                        *(ptr_u *)local_190 = local_190;
                        *(uint32_u *)&local_190[8] = 0;
                        *(uint32_u *)&local_190[24] = 0;
                        *(uint8_t *)&local_190[28] = 0;
                        *(uint64_u *)&local_190[16] = 0xffffffff00000000;
                        *(uint64_u *)&local_190[48] = v34;
                        *(uint128_u *)&local_190[32] = v33;
                        *(uint32_u *)&local_190[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_190)));
                        ((struct class_146216120 *)(v29))->ctor(3, ((struct s_1400016d0_33 *)(local_198)), 0, 405, ((uint64_t)(local_190)), 0, 0, 0);
                        v35 = a1->f0x9c_32;
                        sub_140871790(v35, v29);
                    }
                } else if ((uint8_t)sub_141c05f50(((struct s_14018f440_16 *)(v26 + 432)), 153) == 0) {
                    v36 = (struct class_1463bbf80 *)sub_14130ca10();
                    if (v36 == NULL) {
                        v37 = (struct class_146216120 *)sub_140871a00();
                        if (v37 == NULL) goto L_b15;
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_190)));
                        local_1c0 = (uint64_t)local_190;
                        local_1c8 = 405;
                        local_1a8 = 0;
                        local_1b0 = 0;
                        local_1b8 = 0;
                        v36 = NULL;
                        v38 = v37;
                    } else {
                        ((struct class_1463bbf80 *)(v36))->ctor(0, 1, 1, 0);
                        v37 = (struct class_146216120 *)sub_140871a00();
                        if (v37 == NULL) {
                            sub_141425f50(((struct class_1463fa7c0 *)(v36)));
                            v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            sub_1455060a0(v39, v36);
                            if (v39->f0x18_64 == 0) goto L_b15;
                            sub_140189080(v39, v36);
                            goto L_b15;
                        }
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_190)));
                        local_1c0 = (uint64_t)local_190;
                        local_1c8 = 405;
                        local_1a8 = 0;
                        local_1b0 = 0;
                        local_1b8 = 0;
                        v38 = v37;
                    }
                    ((struct class_146216120 *)(v37))->ctor(3, ((struct s_1400016d0_33 *)(v36)), 0, local_1c8, local_1c0, local_1b8, local_1b0, local_1a8);
                    v40 = a1->f0x9c_32;
                    sub_140871790(v40, v38);
                }
            }
        }
    L_b15:
        sub_141ec84f0(a1);
        ((struct class_146216120 *)((struct class_146216120 *)local_150))->dtor(__noarg);
        v3 = 1;
    }
    if (v3 == 0 || a3 == 0) {
        return;
    }
    v41 = (struct s_145c79e80_41 *)v2->f0x658_64;
    v42 = (struct s_145c79e80_42 *)v41->f0x20_64;
    if (v42 != NULL) {
        if ((v42->f0xc0_8 & 4) == 0) {
            v43 = VCALL(v42, 6)(v42, 0, 0, local_150);
            v41 = (struct s_145c79e80_41 *)v2->f0x658_64;
            if ((uint8_t)v43 == 0) goto L_b19;
        }
        VCALL(v41, 8)(v41, 0, 0);
        VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
        v41 = (struct s_145c79e80_41 *)v2->f0x658_64;
    }
L_b19:
    v44 = (struct s_145c79e80_43 *)v41->f0x28_64;
    if (v44 == NULL) {
        return;
    }
    if ((v44->f0xc0_8 & 4) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 6))(v44, 0, 0, local_150)   == 0) {
            return;
        }
        v41 = (struct s_145c79e80_41 *)v2->f0x658_64;
    }
    VCALL(v41, 8)(v41, 0, 1);
    VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
    return;
}
