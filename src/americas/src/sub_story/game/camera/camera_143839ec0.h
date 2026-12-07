#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143839ec0_0 s_14001b020_1
#define s_143839ec0_34 s_141aeaad0_37

struct s_143839ec0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143839ec0_32) == 138, "");
struct s_143839ec0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143839ec0_33) == 16, "");

struct s_14001b020_1;

void sub_143839ec0(struct s_143839ec0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
