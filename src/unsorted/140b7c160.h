#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7c190_0 s_140082520_32

struct s_140b7c160_32 {
    uint8_t _pad_0x0[2528];
    uint64_t f0x9e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c160_32) == 2536, "");

struct s_140082520_32;

void sub_140b7c160(uint32_t a1, uint32_t a2);
void sub_140b7c190(struct s_140b7c190_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
