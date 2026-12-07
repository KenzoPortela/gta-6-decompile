#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14225fc70_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225fc70_0) == 96, "");

struct s_14225fc70_0;

void sub_14225fc60(struct s_14225fc70_0 *a1, uint32_t a2);
void sub_14225fc70(struct s_14225fc70_0 *a1);

#ifdef __cplusplus
}
#endif
