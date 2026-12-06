#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d6a900_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a900_0) == 80, "");

struct s_140d6a900_0;

struct s_140d6a900_0 *sub_140d6a8d0(void);
struct s_140d6a900_0 *sub_140d6a900(struct s_140d6a900_0 *a1);

#ifdef __cplusplus
}
#endif
