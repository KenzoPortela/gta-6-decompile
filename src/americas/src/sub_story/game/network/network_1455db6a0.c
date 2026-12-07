#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455db6a0.h"

int32_t sub_1455db6a0(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = a1 + ((uint32_t)a1 << 10) + 0x10c43;
    v2 = (v1 >> 6) ^ v1;
    v3 = v2 + (uint64_t)(v2 << 10) + 0x1344d;
    v4 = (v3 >> 6) ^ v3;
    v5 = v4 + (uint64_t)(v4 << 10) + 0x1b06c;
    v6 = (v5 >> 6) ^ v5;
    v7 = v6 + (uint64_t)(v6 << 10) + 0x1bc6f;
    v8 = (v7 >> 6) ^ v7;
    v9 = v8 + (uint64_t)(v8 << 10) + 0x12449;
    v10 = (v9 >> 6) ^ v9;
    v11 = v10 + (uint64_t)(v10 << 10) + 0x1b86e;
    v12 = (v11 >> 6) ^ v11;
    v13 = v12 + (uint64_t)(v12 << 10) + 0x1cc73;
    v14 = (v13 >> 6) ^ v13;
    v15 = v14 + (uint64_t)(v14 << 10) + 0x1d074;
    v16 = (v15 >> 6) ^ v15;
    v17 = v16 + (uint64_t)(v16 << 10) + 0x18461;
    v18 = (v17 >> 6) ^ v17;
    v19 = v18 + (uint64_t)(v18 << 10) + 0x1b86e;
    v20 = (v19 >> 6) ^ v19;
    v21 = v20 + (uint64_t)(v20 << 10) + 0x18c63;
    v22 = (v21 >> 6) ^ v21;
    v23 = v22 + (uint64_t)(v22 << 10) + 0x19465;
    v24 = (v23 >> 6) ^ v23;
    v25 = v24 + (uint64_t)(v24 << 10) + 0x11044;
    v26 = (v25 >> 6) ^ v25;
    v27 = v26 + (uint64_t)(v26 << 10) + 0x19465;
    v28 = (v27 >> 6) ^ v27;
    v29 = v28 + (uint64_t)(v28 << 10) + 0x19866;
    v30 = ((v29 >> 6) ^ v29) * 9;
    return ((v30 >> 11) ^ v30) * 0x8001;
}
