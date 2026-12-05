#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14079f520_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5888];
    uint32_t f0x1710_32;
    uint8_t _pad_0x1714[36];
    uint32_t f0x1738_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f520_0) == 5948, "");

struct s_14079f520_0;

extern const uint8_t g_14634b2b4[];

void sub_14079f520(struct s_14079f520_0 *a1);
void sub_14079f5a0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
