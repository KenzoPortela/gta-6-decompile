#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee1d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/scene/scene_14053ba50.h"
#include "americas/src/sub_story/game/peds/peds_1416ff7c0.h"
#include "americas/src/sub_story/game/scene/scene_141fdf420.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_140ee1d30(void)
{
    sub_140ee1d40();
    return 1;
}

void sub_140ee1d40(void)
{
    uint32_t v1, v5, v6, v10, v11, v15, v16, v20, v21, v25, v26, v30;
    uint64_t v2, v7, v12, v17, v22, v27;
    void *v3, *v8, *v13, *v18, *v23, *v28;
    struct s_1416ff7c0_0 *v4;
    struct s_1416ff7c0_0 *v9;
    struct s_1416ff7c0_0 *v14;
    struct s_1416ff7c0_0 *v19;
    struct s_1416ff7c0_0 *v24;
    struct s_1416ff7c0_0 *v29;

    v1 = *(uint32_u *)&g_14a4a77ac;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + (uint64_t)&g_14a4a77b0;
        v3 = (void *)&g_14a4a77b8;
        for (;;) {
            v4 = (struct s_1416ff7c0_0 *)sub_144dd0bd0(*(uint32_u *)(v3 - 8));
            v5 = *(uint32_u *)(v3 - 4);
            if (v5 == 3) {
                sub_142e27f70(v4, __noarg, __noarg);
            } else if (v5 == 2) {
                sub_1416ff7c0(v4, *(uint32_u *)v3);
            } else if (v5 == 1) {
                sub_141fdf420(v4, *(uint32_u *)v3);
            }
            if ((uint64_t)v3 + 8 != v2) {
                v3 = v3 + 16;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_14a4a77ac = 0;
    v6 = *(uint32_u *)&g_14a4a7814;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 4) + (uint64_t)&g_14a4a7818;
        v8 = (void *)&g_14a4a7820;
        for (;;) {
            v9 = (struct s_1416ff7c0_0 *)sub_144dd0bd0(*(uint32_u *)(v8 - 8));
            v10 = *(uint32_u *)(v8 - 4);
            if (v10 == 1) {
                sub_141fdf420(v9, *(uint32_u *)v8);
            } else if (v10 == 2) {
                sub_1416ff7c0(v9, *(uint32_u *)v8);
            } else if (v10 == 3) {
                sub_142e27f70(v9, __noarg, __noarg);
            }
            if ((uint64_t)v8 + 8 != v7) {
                v8 = v8 + 16;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_14a4a7814 = 0;
    v11 = *(uint32_u *)&g_14a4a787c;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + (uint64_t)&g_14a4a7880;
        v13 = (void *)&g_14a4a7888;
        for (;;) {
            v14 = (struct s_1416ff7c0_0 *)sub_144dd0bd0(*(uint32_u *)(v13 - 8));
            v15 = *(uint32_u *)(v13 - 4);
            if (v15 == 1) {
                sub_141fdf420(v14, *(uint32_u *)v13);
            } else if (v15 == 2) {
                sub_1416ff7c0(v14, *(uint32_u *)v13);
            } else if (v15 == 3) {
                sub_142e27f70(v14, __noarg, __noarg);
            }
            if ((uint64_t)v13 + 8 != v12) {
                v13 = v13 + 16;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_14a4a787c = 0;
    v16 = *(uint32_u *)&g_14a4a78e4;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 4) + (uint64_t)&g_14a4a78e8;
        v18 = (void *)&g_14a4a78f0;
        for (;;) {
            v19 = (struct s_1416ff7c0_0 *)sub_144dd0bd0(*(uint32_u *)(v18 - 8));
            v20 = *(uint32_u *)(v18 - 4);
            if (v20 == 1) {
                sub_141fdf420(v19, *(uint32_u *)v18);
            } else if (v20 == 2) {
                sub_1416ff7c0(v19, *(uint32_u *)v18);
            } else if (v20 == 3) {
                sub_142e27f70(v19, __noarg, __noarg);
            }
            if ((uint64_t)v18 + 8 != v17) {
                v18 = v18 + 16;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_14a4a78e4 = 0;
    v21 = *(uint32_u *)&g_14a4a794c;
    if (v21 != 0) {
        v22 = ((uint64_t)v21 << 4) + (uint64_t)&g_14a4a7950;
        v23 = (void *)&g_14a4a7958;
        for (;;) {
            v24 = (struct s_1416ff7c0_0 *)sub_144dd0bd0(*(uint32_u *)(v23 - 8));
            v25 = *(uint32_u *)(v23 - 4);
            if (v25 == 1) {
                sub_141fdf420(v24, *(uint32_u *)v23);
            } else if (v25 == 2) {
                sub_1416ff7c0(v24, *(uint32_u *)v23);
            } else if (v25 == 3) {
                sub_142e27f70(v24, __noarg, __noarg);
            }
            if ((uint64_t)v23 + 8 != v22) {
                v23 = v23 + 16;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_14a4a794c = 0;
    v26 = *(uint32_u *)&g_14a4a79b4;
    if (v26 == 0) {
        *(uint32_u *)&g_14a4a79b4 = 0;
        return;
    }
    v27 = ((uint64_t)v26 << 4) + (uint64_t)&g_14a4a79b8;
    v28 = (void *)&g_14a4a79c0;
    for (;;) {
        v29 = (struct s_1416ff7c0_0 *)sub_144dd0bd0(*(uint32_u *)(v28 - 8));
        v30 = *(uint32_u *)(v28 - 4);
        if (v30 == 1) {
            sub_141fdf420(v29, *(uint32_u *)v28);
        } else if (v30 == 2) {
            sub_1416ff7c0(v29, *(uint32_u *)v28);
        } else if (v30 == 3) {
            sub_142e27f70(v29, __noarg, __noarg);
        }
        if ((uint64_t)v28 + 8 != v27) {
            v28 = v28 + 16;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_14a4a79b4 = 0;
    return;
}
