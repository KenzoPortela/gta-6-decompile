#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403a8080_32 {
    uint8_t _pad_0x0[4396];
    uint32_t f0x112c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8080_32) == 4400, "");

void sub_1403a8080(void);
void sub_1403a80b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
