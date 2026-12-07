#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"
#include "americas/src/sub_story/game/scene/scene_144862c40.h"

int32_t sub_1448634d0(struct s_1448634d0_0 *a1, uint64_t a2)
{
    struct s_14485cc00_0 *v1;
    uint32_t v2, v3, v6, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;
    struct s_1448634d0_32 *v4;
    struct s_1417bb0c0_0 *v5;
    struct s_1448634d0_33 *v8;
    struct s_1448634d0_34 *v10;
    struct s_1448634d0_35 *v12;
    struct s_1448634d0_36 *v14;
    struct s_1448634d0_37 *v16;
    struct s_1448634d0_38 *v18;
    struct s_1448634d0_39 *v20;
    struct s_1448634d0_40 *v22;
    struct s_1448634d0_41 *v24;
    struct s_1448634d0_42 *v26;
    struct s_1448634d0_43 *v28;
    struct s_1448634d0_44 *v30;
    struct s_1448634d0_45 *v32;
    struct s_1448634d0_46 *v34;
    struct s_1448634d0_47 *v36;
    struct s_1448634d0_48 *v37;
    struct s_14485cca0_0 *v38;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14485cc00_0 *)a1->f0x8_64;
    v2 = *(uint32_u *)&g_14aa52818;
    *(ptr_u *)&g_14aad3d00 = v1;
    v3 = a1->f0x10_32;
    if (v2 == (uint32_t)a2) {
        v4 = *(ptr_u *)&g_14aa52820;
        if (v4 != NULL && v4->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)g_14aa52808;
            v6 = 0;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v7 = *(uint32_u *)&g_14aa52898;
    if (v7 == (uint32_t)a2) {
        v8 = *(ptr_u *)&g_14aa528a0;
        if (v8 != NULL && v8->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52888;
            v6 = 1;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v9 = *(uint32_u *)&g_14aa52918;
    if (v9 == (uint32_t)a2) {
        v10 = *(ptr_u *)&g_14aa52920;
        if (v10 != NULL && v10->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52908;
            v6 = 2;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v11 = *(uint32_u *)&g_14aa52998;
    if (v11 == (uint32_t)a2) {
        v12 = *(ptr_u *)&g_14aa529a0;
        if (v12 != NULL && v12->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52988;
            v6 = 3;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v13 = *(uint32_u *)&g_14aa52a18;
    if (v13 == (uint32_t)a2) {
        v14 = *(ptr_u *)&g_14aa52a20;
        if (v14 != NULL && v14->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52a08;
            v6 = 4;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v15 = *(uint32_u *)&g_14aa52a98;
    if (v15 == (uint32_t)a2) {
        v16 = *(ptr_u *)&g_14aa52aa0;
        if (v16 != NULL && v16->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52a88;
            v6 = 5;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v17 = *(uint32_u *)&g_14aa52b18;
    if (v17 == (uint32_t)a2) {
        v18 = *(ptr_u *)&g_14aa52b20;
        if (v18 != NULL && v18->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52b08;
            v6 = 6;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v19 = *(uint32_u *)&g_14aa52b98;
    if (v19 == (uint32_t)a2) {
        v20 = *(ptr_u *)&g_14aa52ba0;
        if (v20 != NULL && v20->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52b88;
            v6 = 7;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v21 = *(uint32_u *)&g_14aa52c18;
    if (v21 == (uint32_t)a2) {
        v22 = *(ptr_u *)&g_14aa52c20;
        if (v22 != NULL && v22->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52c08;
            v6 = 8;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v23 = *(uint32_u *)&g_14aa52c98;
    if (v23 == (uint32_t)a2) {
        v24 = *(ptr_u *)&g_14aa52ca0;
        if (v24 != NULL && v24->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52c88;
            v6 = 9;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v25 = *(uint32_u *)&g_14aa52d18;
    local_44 = v25;
    if (v25 == (uint32_t)a2) {
        v26 = *(ptr_u *)&g_14aa52d20;
        if (v26 != NULL && v26->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52d08;
            v6 = 10;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v27 = *(uint32_u *)&g_14aa52d98;
    local_48 = v27;
    if (v27 == (uint32_t)a2) {
        v28 = *(ptr_u *)&g_14aa52da0;
        if (v28 != NULL && v28->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52d88;
            v6 = 11;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v29 = *(uint32_u *)&g_14aa52e18;
    local_4c = v29;
    if (v29 == (uint32_t)a2) {
        v30 = *(ptr_u *)&g_14aa52e20;
        if (v30 != NULL && v30->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52e08;
            v6 = 12;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v31 = *(uint32_u *)&g_14aa52e98;
    local_50 = v31;
    if (v31 == (uint32_t)a2) {
        v32 = *(ptr_u *)&g_14aa52ea0;
        if (v32 != NULL && v32->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52e88;
            v6 = 13;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v33 = *(uint32_u *)&g_14aa52f18;
    local_54 = v33;
    if (v33 == (uint32_t)a2) {
        v34 = *(ptr_u *)&g_14aa52f20;
        if (v34 != NULL && v34->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52f08;
            v6 = 14;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    v35 = *(uint32_u *)&g_14aa52f98;
    local_58 = v35;
    if (v35 == (uint32_t)a2) {
        v36 = *(ptr_u *)&g_14aa52fa0;
        if (v36 != NULL && v36->f0x10_32 == v3) {
            v5 = (struct s_1417bb0c0_0 *)&g_14aa52f88;
            v6 = 15;
            sub_1417bb0c0(v5);
            return v6;
        }
    }
    if (v2 == 0) {
        v37 = (struct s_1448634d0_48 *)g_14aa52808;
        v6 = 0;
    } else if (v7 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52888;
        v6 = 1;
    } else if (v9 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52908;
        v6 = 2;
    } else if (v11 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52988;
        v6 = 3;
    } else if (v13 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52a08;
        v6 = 4;
    } else if (v15 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52a88;
        v6 = 5;
    } else if (v17 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52b08;
        v6 = 6;
    } else if (v19 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52b88;
        v6 = 7;
    } else if (v21 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52c08;
        v6 = 8;
    } else if (v23 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52c88;
        v6 = 9;
    } else if (v25 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52d08;
        v6 = 10;
    } else if (v27 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52d88;
        v6 = 11;
    } else if (v29 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52e08;
        v6 = 12;
    } else if (v31 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52e88;
        v6 = 13;
    } else if (v33 == 0) {
        v37 = (struct s_1448634d0_48 *)&g_14aa52f08;
        v6 = 14;
    } else {
        if (v35 != 0) {
            v38 = (struct s_14485cca0_0 *)&g_14aa4d4f0;
            v6 = 0xffffffff;
            sub_14485cca0(v38, a2, a1);
            return v6;
        }
        v37 = (struct s_1448634d0_48 *)&g_14aa52f88;
        v6 = 15;
    }
    v37->f0x8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_14485cc00(v1, v37);
        a2 = (uint32_t)a2;
    }
    v38 = (void *)g_14aa52808 + (v6 << 7);
    sub_14485cca0(v38, a2, a1);
    return v6;
}
