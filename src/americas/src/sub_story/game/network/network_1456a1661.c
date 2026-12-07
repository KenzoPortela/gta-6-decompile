#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1661.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/scene/scene_142e5d590.h"

void sub_1456a1661(struct s_1456a1661_0 *a1, struct s_1456a1661_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v17, v19, v20, v21, v23, v25, v26, v27, v28,
        v30, v31;
    bool v4, v6, v10, v12, v16, v18, v22, v24, v29;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = a3 * v1;
    v2 = a2->f0x8_64;
    v3 = mulhi_u64(a3, v2);
    __unknown("unlifted adcx",   a3 * v2,   mulhi_u64(a3, v1),   0,   &v4,   &v5);
    __unknown("unlifted adox",   v3,   0,   0,   &v6,   &v7);
    a1->f0x8_64 = v5;
    v8 = a2->f0x10_64;
    v9 = mulhi_u64(a3, v8);
    __unknown("unlifted adcx",   a3 * v8,   v7,   v4,   &v10,   &v11);
    __unknown("unlifted adox",   v9,   0,   v6,   &v12,   &v13);
    a1->f0x10_64 = v11;
    v14 = a2->f0x18_64;
    v15 = mulhi_u64(a3, v14);
    __unknown("unlifted adcx",   a3 * v14,   v13,   v10,   &v16,   &v17);
    __unknown("unlifted adox",   v15,   0,   v12,   &v18,   &v19);
    a1->f0x18_64 = v17;
    v20 = a2->f0x20_64;
    v21 = mulhi_u64(a3, v20);
    __unknown("unlifted adcx",   a3 * v20,   v19,   v16,   &v22,   &v23);
    __unknown("unlifted adox",   v21,   0,   v18,   &v24,   &v25);
    a1->f0x20_64 = v23;
    v26 = a2->f0x28_64;
    v27 = mulhi_u64(a3, v26);
    __unknown("unlifted adcx",   a3 * v26,   v25,   v22,   &v28,   &v29);
    __unknown("unlifted adox",   v27,   0,   v24,   &v30);
    __unknown("unlifted adcx",   v30,   0,   v29,   &v31);
    a1->f0x28_64 = v28;
    a1->f0x30_64 = v31;
    return;
}
