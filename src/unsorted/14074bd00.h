#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074bd00_32 s_140086830_43

struct s_14074bd00_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bd00_2) == 40, "");

struct s_14074bd00_2;

void sub_14074bd00(void *a1, uint32_t a2, struct s_14074bd00_2 *a3);

#ifdef __cplusplus
}
#endif
