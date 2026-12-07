#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df8670_33 s_1400065c0_32

struct s_143df8670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df8670_0) == 16, "");
struct s_143df8670_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df8670_32) == 12, "");

struct s_143df8670_0;

int8_t sub_143df8650(void *a1, uint64_t a2);
int8_t sub_143df8670(struct s_143df8670_0 *a1);

#ifdef __cplusplus
}
#endif
