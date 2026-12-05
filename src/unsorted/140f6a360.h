#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6a360_1 s_140c3bb80_1

struct s_140f6a360_0 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[40];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint8_t f0x268_8;
    uint8_t f0x269_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a360_0) == 618, "");

struct s_140f6a360_0;
struct s_140c3bb80_1;

struct s_140f6a360_0 *sub_140f6a360(struct s_140f6a360_0 *a1, struct s_140f6a360_1 *a2);

#ifdef __cplusplus
}
#endif
