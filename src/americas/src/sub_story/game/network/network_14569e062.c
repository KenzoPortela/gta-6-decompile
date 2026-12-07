#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569e062.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

void sub_14569e062(struct s_14569e062_0 *a1, struct s_14569e062_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v16, v18, v19;
    bool v4, v6, v10, v12, v17;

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
    __unknown("unlifted adox",   v15,   0,   v12,   &v18);
    __unknown("unlifted adcx",   v18,   0,   v17,   &v19);
    a1->f0x18_64 = v16;
    a1->f0x20_64 = v19;
    return;
}
