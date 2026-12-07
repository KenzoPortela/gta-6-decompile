#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bd570_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd570_1) == 10, "");

struct s_1400bd570_1;

int8_t sub_1400bd570(void *a1, struct s_1400bd570_1 *a2);

#ifdef __cplusplus
}
#endif
