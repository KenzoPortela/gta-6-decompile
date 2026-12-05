#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140263900_32 s_14014a8e0_46

struct s_140263900_0 {
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[4];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140263900_0) == 816, "");

struct s_140263900_0;

void sub_140263900(struct s_140263900_0 *a1);

#ifdef __cplusplus
}
#endif
