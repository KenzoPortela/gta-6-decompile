#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eafdf0_32 s_140001550_32

struct s_145eafdf0_16 {
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eafdf0_16) == 1568, "");

struct s_145eafdf0_16;

struct s_145eafdf0_16 *sub_145eafdf0(void);

#ifdef __cplusplus
}
#endif
