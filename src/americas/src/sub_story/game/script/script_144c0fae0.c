#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0fae0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"
#include "americas/src/sub_story/game/script/script_144c0fa40.h"

int32_t sub_144c0fae0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14485cc00_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    struct s_144c0fae0_32 *v18;
    struct s_144c0fae0_33 *v20;
    struct s_1417bb0c0_0 *v21;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14485cc00_0 *)sub_141ade3c0();
    v2 = *(uint32_u *)&g_14aa53018;
    *(ptr_u *)&g_14aad3d08 = v1;
    if (v2 != a2) {
        v3 = *(uint32_u *)&g_14aa53098;
        if (v3 != a2) {
            v4 = *(uint32_u *)&g_14aa53118;
            if (v4 != a2) {
                v5 = *(uint32_u *)&g_14aa53198;
                if (v5 != a2) {
                    v6 = *(uint32_u *)&g_14aa53218;
                    if (v6 != a2) {
                        v7 = *(uint32_u *)&g_14aa53298;
                        if (v7 != a2) {
                            v8 = *(uint32_u *)&g_14aa53318;
                            if (v8 != a2) {
                                v9 = *(uint32_u *)&g_14aa53398;
                                if (v9 != a2) {
                                    v10 = *(uint32_u *)&g_14aa53418;
                                    if (v10 != a2) {
                                        v11 = *(uint32_u *)&g_14aa53498;
                                        if (v11 != a2) {
                                            v12 = *(uint32_u *)&g_14aa53518;
                                            if (v12 != a2) {
                                                local_44 = v12;
                                                v13 = *(uint32_u *)&g_14aa53598;
                                                local_48 = v13;
                                                if (v13 != a2) {
                                                    v14 = *(uint32_u *)&g_14aa53618;
                                                    if (v14 != a2) {
                                                        local_4c = v14;
                                                        v15 = *(uint32_u *)&g_14aa53698;
                                                        local_50 = v15;
                                                        if (v15 != a2) {
                                                            v16 = *(uint32_u *)&g_14aa53718;
                                                            local_54 = v16;
                                                            if (v16 != a2) {
                                                                v17 = *(uint32_u *)&g_14aa53798;
                                                                local_58 = v17;
                                                                if (v17 != a2) {
                                                                    if (v2 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)g_14aa53008;
                                                                        v19 = 0;
                                                                    } else if (v3 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53088;
                                                                        v19 = 1;
                                                                    } else if (v4 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53108;
                                                                        v19 = 2;
                                                                    } else if (v5 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53188;
                                                                        v19 = 3;
                                                                    } else if (v6 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53208;
                                                                        v19 = 4;
                                                                    } else if (v7 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53288;
                                                                        v19 = 5;
                                                                    } else if (v8 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53308;
                                                                        v19 = 6;
                                                                    } else if (v9 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53388;
                                                                        v19 = 7;
                                                                    } else if (v10 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53408;
                                                                        v19 = 8;
                                                                    } else if (v11 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53488;
                                                                        v19 = 9;
                                                                    } else if (v12 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53508;
                                                                        v19 = 10;
                                                                    } else if (v13 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53588;
                                                                        v19 = 11;
                                                                    } else if (v14 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53608;
                                                                        v19 = 12;
                                                                    } else if (v15 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53688;
                                                                        v19 = 13;
                                                                    } else if (v16 == 0) {
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53708;
                                                                        v19 = 14;
                                                                    } else {
                                                                        if (v17 != 0) {
                                                                            v20 = (struct s_144c0fae0_33 *)&g_14aa53808;
                                                                            v19 = 0xffffffff;
                                                                            goto L_b70;
                                                                        }
                                                                        v18 = (struct s_144c0fae0_32 *)&g_14aa53788;
                                                                        v19 = 15;
                                                                    }
                                                                    v18->f0x8_64 = (uint64_t)v1;
                                                                    if (v1 != NULL) {
                                                                        sub_14485cc00(v1, v18);
                                                                    }
                                                                    v20 = (void *)g_14aa53008 + (v19 << 7);
                                                                L_b70:
                                                                    v20->f0x28_32 = a1;
                                                                    v20->f0x78_8 = a3;
                                                                    sub_14485cca0(v20, a2, 0);
                                                                    return v19;
                                                                }
                                                                v21 = (struct s_1417bb0c0_0 *)&g_14aa53788;
                                                                v19 = 15;
                                                            } else {
                                                                v21 = (struct s_1417bb0c0_0 *)&g_14aa53708;
                                                                v19 = 14;
                                                            }
                                                        } else {
                                                            v21 = (struct s_1417bb0c0_0 *)&g_14aa53688;
                                                            v19 = 13;
                                                        }
                                                    } else {
                                                        v21 = (struct s_1417bb0c0_0 *)&g_14aa53608;
                                                        v19 = 12;
                                                    }
                                                } else {
                                                    v21 = (struct s_1417bb0c0_0 *)&g_14aa53588;
                                                    v19 = 11;
                                                }
                                            } else {
                                                v21 = (struct s_1417bb0c0_0 *)&g_14aa53508;
                                                v19 = 10;
                                            }
                                        } else {
                                            v21 = (struct s_1417bb0c0_0 *)&g_14aa53488;
                                            v19 = 9;
                                        }
                                    } else {
                                        v21 = (struct s_1417bb0c0_0 *)&g_14aa53408;
                                        v19 = 8;
                                    }
                                } else {
                                    v21 = (struct s_1417bb0c0_0 *)&g_14aa53388;
                                    v19 = 7;
                                }
                            } else {
                                v21 = (struct s_1417bb0c0_0 *)&g_14aa53308;
                                v19 = 6;
                            }
                        } else {
                            v21 = (struct s_1417bb0c0_0 *)&g_14aa53288;
                            v19 = 5;
                        }
                    } else {
                        v21 = (struct s_1417bb0c0_0 *)&g_14aa53208;
                        v19 = 4;
                    }
                } else {
                    v21 = (struct s_1417bb0c0_0 *)&g_14aa53188;
                    v19 = 3;
                }
            } else {
                v21 = (struct s_1417bb0c0_0 *)&g_14aa53108;
                v19 = 2;
            }
        } else {
            v21 = (struct s_1417bb0c0_0 *)&g_14aa53088;
            v19 = 1;
        }
    } else {
        v21 = (struct s_1417bb0c0_0 *)g_14aa53008;
        v19 = 0;
    }
    sub_1417bb0c0(v21);
    return v19;
}
