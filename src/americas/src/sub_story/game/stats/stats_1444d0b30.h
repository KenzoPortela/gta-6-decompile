#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d0b60_33 s_140003340_34

struct s_1444d0b60_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d0b60_32) == 12, "");

uint64_t sub_1444d0b30(uint32_t a1, uint8_t a2);
uint64_t sub_1444d0b60(void *a1);

#ifdef __cplusplus
}
#endif
