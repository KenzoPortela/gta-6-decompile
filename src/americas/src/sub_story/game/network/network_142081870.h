#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142081870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142081870_0) == 16, "");
struct s_142081870_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[130];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142081870_32) == 184, "");

struct s_142081870_0;

void sub_142081870(struct s_142081870_0 *a1);

#ifdef __cplusplus
}
#endif
