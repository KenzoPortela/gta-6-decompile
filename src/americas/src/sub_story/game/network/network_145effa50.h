#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145effa50_32 s_140001550_32

struct s_145effa50_16 {
    uint8_t _pad_0x0[4024];
    uint32_t f0xfb8_32;
    uint32_t f0xfbc_32;
    uint64_t f0xfc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145effa50_16) == 4040, "");

struct s_145effa50_16;

struct s_145effa50_16 *sub_145effa50(void);

#ifdef __cplusplus
}
#endif
