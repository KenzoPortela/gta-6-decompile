#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e3ba0_32 {
    uint8_t _pad_0x0[1441];
    uint8_t f0x5a1_8;
    uint8_t _pad_0x5a2[2942];
    uint32_t f0x1120_32;
    uint32_t f0x1124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3ba0_32) == 4392, "");

int32_t sub_1406e3ba0(void);
void sub_1406e3bf0(void);

#ifdef __cplusplus
}
#endif
