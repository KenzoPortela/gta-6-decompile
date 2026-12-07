#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0ea10.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_142146870.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"
#include "americas/src/sub_story/game/task/ai_144bf02b0.h"

int32_t sub_144c0ea10(uint32_t a1, uint8_t a2)
{
    struct s_14485cc00_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v43;
    struct s_144c0ea10_32 *v42;
    void *v44;
    struct s_1417bb0c0_0 *v45;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14485cc00_0 *)sub_141ade3c0();
    v2 = *(uint32_u *)&g_14aa4d780;
    *(ptr_u *)&g_14aad3ce8 = v1;
    if (v2 != a1) {
        v3 = *(uint32_u *)&g_14aa4d7e8;
        if (v3 != a1) {
            v4 = *(uint32_u *)&g_14aa4d850;
            if (v4 != a1) {
                v5 = *(uint32_u *)&g_14aa4d8b8;
                if (v5 != a1) {
                    v6 = *(uint32_u *)&g_14aa4d920;
                    if (v6 != a1) {
                        v7 = *(uint32_u *)&g_14aa4d988;
                        if (v7 != a1) {
                            v8 = *(uint32_u *)&g_14aa4d9f0;
                            if (v8 != a1) {
                                v9 = *(uint32_u *)&g_14aa4da58;
                                if (v9 != a1) {
                                    v10 = *(uint32_u *)&g_14aa4dac0;
                                    if (v10 != a1) {
                                        v11 = *(uint32_u *)&g_14aa4db28;
                                        if (v11 != a1) {
                                            v12 = *(uint32_u *)&g_14aa4db90;
                                            if (v12 != a1) {
                                                v13 = *(uint32_u *)&g_14aa4dbf8;
                                                if (v13 != a1) {
                                                    local_48 = v13;
                                                    v14 = *(uint32_u *)&g_14aa4dc60;
                                                    local_44 = v14;
                                                    if (v14 != a1) {
                                                        v15 = *(uint32_u *)&g_14aa4dcc8;
                                                        local_4c = v15;
                                                        if (v15 != a1) {
                                                            v16 = *(uint32_u *)&g_14aa4dd30;
                                                            local_50 = v16;
                                                            if (v16 != a1) {
                                                                v17 = *(uint32_u *)&g_14aa4dd98;
                                                                local_54 = v17;
                                                                if (v17 != a1) {
                                                                    v18 = *(uint32_u *)&g_14aa4de00;
                                                                    local_58 = v18;
                                                                    if (v18 != a1) {
                                                                        v19 = *(uint32_u *)&g_14aa4de68;
                                                                        local_5c = v19;
                                                                        if (v19 != a1) {
                                                                            v20 = *(uint32_u *)&g_14aa4ded0;
                                                                            local_60 = v20;
                                                                            if (v20 != a1) {
                                                                                v21 = *(uint32_u *)&g_14aa4df38;
                                                                                local_64 = v21;
                                                                                if (v21 != a1) {
                                                                                    v22 = *(uint32_u *)&g_14aa4dfa0;
                                                                                    local_68 = v22;
                                                                                    if (v22 != a1) {
                                                                                        v23 = *(uint32_u *)&g_14aa4e008;
                                                                                        local_6c = v23;
                                                                                        if (v23 != a1) {
                                                                                            v24 = *(uint32_u *)&g_14aa4e070;
                                                                                            local_70 = v24;
                                                                                            if (v24 != a1) {
                                                                                                v25 = *(uint32_u *)&g_14aa4e0d8;
                                                                                                local_74 = v25;
                                                                                                if (v25 != a1) {
                                                                                                    v26 = *(uint32_u *)&g_14aa4e140;
                                                                                                    local_78 = v26;
                                                                                                    if (v26 != a1) {
                                                                                                        v27 = *(uint32_u *)&g_14aa4e1a8;
                                                                                                        local_7c = v27;
                                                                                                        if (v27 != a1) {
                                                                                                            v28 = *(uint32_u *)&g_14aa4e210;
                                                                                                            local_80 = v28;
                                                                                                            if (v28 != a1) {
                                                                                                                v29 = *(uint32_u *)&g_14aa4e278;
                                                                                                                local_84 = v29;
                                                                                                                if (v29 != a1) {
                                                                                                                    v30 = *(uint32_u *)&g_14aa4e2e0;
                                                                                                                    local_88 = v30;
                                                                                                                    if (v30 != a1) {
                                                                                                                        v31 = *(uint32_u *)&g_14aa4e348;
                                                                                                                        local_8c = v31;
                                                                                                                        if (v31 != a1) {
                                                                                                                            v32 = *(uint32_u *)&g_14aa4e3b0;
                                                                                                                            local_90 = v32;
                                                                                                                            if (v32 != a1) {
                                                                                                                                v33 = *(uint32_u *)&g_14aa4e418;
                                                                                                                                local_94 = v33;
                                                                                                                                if (v33 != a1) {
                                                                                                                                    v34 = *(uint32_u *)&g_14aa4e480;
                                                                                                                                    local_98 = v34;
                                                                                                                                    if (v34 != a1) {
                                                                                                                                        v35 = *(uint32_u *)&g_14aa4e4e8;
                                                                                                                                        local_9c = v35;
                                                                                                                                        if (v35 != a1) {
                                                                                                                                            v36 = *(uint32_u *)&g_14aa4e550;
                                                                                                                                            local_a0 = v36;
                                                                                                                                            if (v36 != a1) {
                                                                                                                                                v37 = *(uint32_u *)&g_14aa4e5b8;
                                                                                                                                                local_a4 = v37;
                                                                                                                                                if (v37 != a1) {
                                                                                                                                                    v38 = *(uint32_u *)&g_14aa4e620;
                                                                                                                                                    local_a8 = v38;
                                                                                                                                                    if (v38 != a1) {
                                                                                                                                                        v39 = *(uint32_u *)&g_14aa4e688;
                                                                                                                                                        local_ac = v39;
                                                                                                                                                        if (v39 != a1) {
                                                                                                                                                            v40 = *(uint32_u *)&g_14aa4e6f0;
                                                                                                                                                            local_b0 = v40;
                                                                                                                                                            if (v40 != a1) {
                                                                                                                                                                v41 = *(uint32_u *)&g_14aa4e758;
                                                                                                                                                                if (v41 != a1) {
                                                                                                                                                                    if (v2 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)g_14aa4d770;
                                                                                                                                                                        v43 = 0;
                                                                                                                                                                    } else if (v3 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4d7d8;
                                                                                                                                                                        v43 = 1;
                                                                                                                                                                    } else if (v4 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4d840;
                                                                                                                                                                        v43 = 2;
                                                                                                                                                                    } else if (v5 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4d8a8;
                                                                                                                                                                        v43 = 3;
                                                                                                                                                                    } else if (v6 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4d910;
                                                                                                                                                                        v43 = 4;
                                                                                                                                                                    } else if (v7 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4d978;
                                                                                                                                                                        v43 = 5;
                                                                                                                                                                    } else if (v8 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4d9e0;
                                                                                                                                                                        v43 = 6;
                                                                                                                                                                    } else if (v9 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4da48;
                                                                                                                                                                        v43 = 7;
                                                                                                                                                                    } else if (v10 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dab0;
                                                                                                                                                                        v43 = 8;
                                                                                                                                                                    } else if (v11 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4db18;
                                                                                                                                                                        v43 = 9;
                                                                                                                                                                    } else if (v12 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4db80;
                                                                                                                                                                        v43 = 10;
                                                                                                                                                                    } else if (v13 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dbe8;
                                                                                                                                                                        v43 = 11;
                                                                                                                                                                    } else if (v14 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dc50;
                                                                                                                                                                        v43 = 12;
                                                                                                                                                                    } else if (v15 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dcb8;
                                                                                                                                                                        v43 = 13;
                                                                                                                                                                    } else if (v16 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dd20;
                                                                                                                                                                        v43 = 14;
                                                                                                                                                                    } else if (v17 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dd88;
                                                                                                                                                                        v43 = 15;
                                                                                                                                                                    } else if (v18 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4ddf0;
                                                                                                                                                                        v43 = 16;
                                                                                                                                                                    } else if (v19 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4de58;
                                                                                                                                                                        v43 = 17;
                                                                                                                                                                    } else if (v20 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dec0;
                                                                                                                                                                        v43 = 18;
                                                                                                                                                                    } else if (v21 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4df28;
                                                                                                                                                                        v43 = 19;
                                                                                                                                                                    } else if (v22 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4df90;
                                                                                                                                                                        v43 = 20;
                                                                                                                                                                    } else if (v23 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4dff8;
                                                                                                                                                                        v43 = 21;
                                                                                                                                                                    } else if (v24 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e060;
                                                                                                                                                                        v43 = 22;
                                                                                                                                                                    } else if (v25 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e0c8;
                                                                                                                                                                        v43 = 23;
                                                                                                                                                                    } else if (v26 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e130;
                                                                                                                                                                        v43 = 24;
                                                                                                                                                                    } else if (v27 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e198;
                                                                                                                                                                        v43 = 25;
                                                                                                                                                                    } else if (v28 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e200;
                                                                                                                                                                        v43 = 26;
                                                                                                                                                                    } else if (v29 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e268;
                                                                                                                                                                        v43 = 27;
                                                                                                                                                                    } else if (v30 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e2d0;
                                                                                                                                                                        v43 = 28;
                                                                                                                                                                    } else if (v31 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e338;
                                                                                                                                                                        v43 = 29;
                                                                                                                                                                    } else if (v32 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e3a0;
                                                                                                                                                                        v43 = 30;
                                                                                                                                                                    } else if (v33 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e408;
                                                                                                                                                                        v43 = 31;
                                                                                                                                                                    } else if (v34 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e470;
                                                                                                                                                                        v43 = 32;
                                                                                                                                                                    } else if (v35 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e4d8;
                                                                                                                                                                        v43 = 33;
                                                                                                                                                                    } else if (v36 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e540;
                                                                                                                                                                        v43 = 34;
                                                                                                                                                                    } else if (v37 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e5a8;
                                                                                                                                                                        v43 = 35;
                                                                                                                                                                    } else if (v38 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e610;
                                                                                                                                                                        v43 = 36;
                                                                                                                                                                    } else if (v39 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e678;
                                                                                                                                                                        v43 = 37;
                                                                                                                                                                    } else if (v40 == 0) {
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e6e0;
                                                                                                                                                                        v43 = 38;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (v41 != 0) {
                                                                                                                                                                            v43 = 0xffffffff;
                                                                                                                                                                            goto L_b164;
                                                                                                                                                                        }
                                                                                                                                                                        v42 = (struct s_144c0ea10_32 *)&g_14aa4e748;
                                                                                                                                                                        v43 = 39;
                                                                                                                                                                    }
                                                                                                                                                                    v42->f0x8_64 = (uint64_t)v1;
                                                                                                                                                                    if (v1 != NULL) {
                                                                                                                                                                        sub_14485cc00(v1, v42);
                                                                                                                                                                    }
                                                                                                                                                                L_b164:
                                                                                                                                                                    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
                                                                                                                                                                    v44 = (void *)(v43 < 40 ? (int64_t)(int32_t)v43 * 104 + (uint64_t)g_14aa4d770 : (uint64_t)&g_14aa4e7b0);
                                                                                                                                                                    *(uint8_t *)(v44 + 65) = a2;
                                                                                                                                                                    sub_14485cca0(v44, a1, 0);
                                                                                                                                                                    return v43;
                                                                                                                                                                }
                                                                                                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4e748;
                                                                                                                                                                v43 = 39;
                                                                                                                                                            } else {
                                                                                                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4e6e0;
                                                                                                                                                                v43 = 38;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4e678;
                                                                                                                                                            v43 = 37;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4e610;
                                                                                                                                                        v43 = 36;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4e5a8;
                                                                                                                                                    v43 = 35;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4e540;
                                                                                                                                                v43 = 34;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4e4d8;
                                                                                                                                            v43 = 33;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4e470;
                                                                                                                                        v43 = 32;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4e408;
                                                                                                                                    v43 = 31;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4e3a0;
                                                                                                                                v43 = 30;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4e338;
                                                                                                                            v43 = 29;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4e2d0;
                                                                                                                        v43 = 28;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4e268;
                                                                                                                    v43 = 27;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4e200;
                                                                                                                v43 = 26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4e198;
                                                                                                            v43 = 25;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4e130;
                                                                                                        v43 = 24;
                                                                                                    }
                                                                                                } else {
                                                                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4e0c8;
                                                                                                    v43 = 23;
                                                                                                }
                                                                                            } else {
                                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4e060;
                                                                                                v43 = 22;
                                                                                            }
                                                                                        } else {
                                                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4dff8;
                                                                                            v43 = 21;
                                                                                        }
                                                                                    } else {
                                                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4df90;
                                                                                        v43 = 20;
                                                                                    }
                                                                                } else {
                                                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4df28;
                                                                                    v43 = 19;
                                                                                }
                                                                            } else {
                                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4dec0;
                                                                                v43 = 18;
                                                                            }
                                                                        } else {
                                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4de58;
                                                                            v43 = 17;
                                                                        }
                                                                    } else {
                                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4ddf0;
                                                                        v43 = 16;
                                                                    }
                                                                } else {
                                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4dd88;
                                                                    v43 = 15;
                                                                }
                                                            } else {
                                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4dd20;
                                                                v43 = 14;
                                                            }
                                                        } else {
                                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4dcb8;
                                                            v43 = 13;
                                                        }
                                                    } else {
                                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4dc50;
                                                        v43 = 12;
                                                    }
                                                } else {
                                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4dbe8;
                                                    v43 = 11;
                                                }
                                            } else {
                                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4db80;
                                                v43 = 10;
                                            }
                                        } else {
                                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4db18;
                                            v43 = 9;
                                        }
                                    } else {
                                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4dab0;
                                        v43 = 8;
                                    }
                                } else {
                                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4da48;
                                    v43 = 7;
                                }
                            } else {
                                v45 = (struct s_1417bb0c0_0 *)&g_14aa4d9e0;
                                v43 = 6;
                            }
                        } else {
                            v45 = (struct s_1417bb0c0_0 *)&g_14aa4d978;
                            v43 = 5;
                        }
                    } else {
                        v45 = (struct s_1417bb0c0_0 *)&g_14aa4d910;
                        v43 = 4;
                    }
                } else {
                    v45 = (struct s_1417bb0c0_0 *)&g_14aa4d8a8;
                    v43 = 3;
                }
            } else {
                v45 = (struct s_1417bb0c0_0 *)&g_14aa4d840;
                v43 = 2;
            }
        } else {
            v45 = (struct s_1417bb0c0_0 *)&g_14aa4d7d8;
            v43 = 1;
        }
    } else {
        v45 = (struct s_1417bb0c0_0 *)g_14aa4d770;
        v43 = 0;
    }
    sub_1417bb0c0(v45);
    return v43;
}
