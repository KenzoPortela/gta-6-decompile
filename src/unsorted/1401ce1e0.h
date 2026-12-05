#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401ce1e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ce1e0_32) == 88, "");

struct class_1465a1bc0;

void sub_1401ce1e0(void *a1, void *a2, struct class_1465a1bc0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
