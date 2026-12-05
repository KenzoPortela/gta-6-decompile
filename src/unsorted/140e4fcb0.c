#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4fcb0.h"
#include "unsorted/140358c00.h"

float sub_140e4fcb0(uint8_t a1)
{
    float v1;

    v1 = (float)(int32_t)sub_140e4fcd0(a1) * 1.6666667e-5f;
    return v1;
}

int32_t sub_140e4fcd0(uint8_t a1)
{
    if ((a1 & 1) == 0) {
        return sub_1403639b0();
    }
    return 5000;
}
