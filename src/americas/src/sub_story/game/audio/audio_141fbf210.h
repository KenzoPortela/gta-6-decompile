#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fbf210_33 s_140038110_0

struct s_141fbf210_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbf210_0) == 16, "");
struct s_141fbf210_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbf210_32) == 10, "");

struct s_141fbf210_0;

void sub_141fbf210(struct s_141fbf210_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
