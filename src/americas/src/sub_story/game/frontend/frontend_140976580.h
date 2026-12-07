#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140976580_32 s_140014c20_0

struct s_140976580_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140976580_0) == 76, "");

struct s_140976580_0;

int32_t sub_140976580(struct s_140976580_0 *a1);

#ifdef __cplusplus
}
#endif
