#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140038520.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_140038520(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v13, v14, v19;
    uint64_t v2, v3, v4, v9, v10, v15, v16;
    float v5, v6, v11, v12, v17, v18;

    v1 = *(uint32_u *)a1;
    v2 = sub_144e40400(*(uint32_u *)a2);
    v3 = sub_144e40400(v1);
    v4 = a4;
    if (v2 == 0) {
        v5 = 3.4028235e38f;
    } else {
        v5 = *(float_u *)(v2 + v4 * 480 + 3616);
    }
    if (v3 == 0) {
        v6 = 3.4028235e38f;
    } else {
        v6 = *(float_u *)(v3 + v4 * 480 + 3616);
    }
    if (v6 > v5) {
        v7 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        *(uint32_u *)a1 = v7;
    }
    v8 = *(uint32_u *)a2;
    v9 = sub_144e40400(*(uint32_u *)a3);
    v10 = sub_144e40400(v8);
    if (v9 == 0) {
        v11 = 3.4028235e38f;
    } else {
        v11 = *(float_u *)(v9 + v4 * 480 + 3616);
    }
    if (v10 == 0) {
        v12 = 3.4028235e38f;
    } else {
        v12 = *(float_u *)(v10 + v4 * 480 + 3616);
    }
    if (!(v12 > v11)) {
        return;
    }
    v13 = *(uint32_u *)a3;
    *(uint32_u *)a3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v13;
    v14 = *(uint32_u *)a1;
    v15 = sub_144e40400(v13);
    v16 = sub_144e40400(v14);
    if (v15 == 0) {
        v17 = 3.4028235e38f;
    } else {
        v17 = *(float_u *)(v15 + v4 * 480 + 3616);
    }
    if (v16 == 0) {
        v18 = 3.4028235e38f;
    } else {
        v18 = *(float_u *)(v16 + v4 * 480 + 3616);
    }
    if (v18 > v17) {
        v19 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        *(uint32_u *)a1 = v19;
    }
    return;
}
