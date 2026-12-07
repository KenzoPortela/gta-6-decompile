#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142baba60_0 s_142b96be0_32
#define s_142b96be0_32 s_140003fc0_0

struct s_142babc70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142babc70_0) == 40, "");

struct s_140003fc0_0;
struct s_142babc70_0;

void sub_142baba60(struct s_142baba60_0 *a1);
void sub_142babc70(struct s_142babc70_0 *a1);

#ifdef __cplusplus
}
#endif
