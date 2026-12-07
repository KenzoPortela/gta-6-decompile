#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145efbe10_0 s_141025250_38
#define s_141025250_38 s_140003fc0_0

struct s_145efbe10_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efbe10_1) == 34, "");

struct s_140003fc0_0;
struct s_145efbe10_1;

void sub_145efbe10(struct s_145efbe10_0 *a1, struct s_145efbe10_1 *a2);

#ifdef __cplusplus
}
#endif
