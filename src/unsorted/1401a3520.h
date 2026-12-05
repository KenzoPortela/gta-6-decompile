#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401a3520_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[24];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a3520_0) == 284, "");

struct s_1401a3520_0;
struct s_1401a35e0_2;

void *sub_1401a3520(struct s_1401a3520_0 *a1, struct s_1401a35e0_2 *a2);

#ifdef __cplusplus
}
#endif
