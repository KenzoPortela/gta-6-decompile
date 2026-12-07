#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092ffd0_32 s_1405c9a70_37

struct s_14092ffd0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ffd0_0) == 73, "");

struct s_14092ffd0_0;

void sub_14092ffc0(struct s_14092ffd0_0 *a1);
void sub_14092ffd0(struct s_14092ffd0_0 *a1);

#ifdef __cplusplus
}
#endif
