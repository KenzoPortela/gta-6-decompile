#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2c830_0 s_140001440_32

struct s_140a2c830_16 {
    uint8_t _pad_0x0[1120];
    uint64_t f0x460_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c830_16) == 1128, "");
struct s_140a2c830_32 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c830_32) == 568, "");

struct s_140001440_32;
struct s_140a2c830_16;

struct s_140a2c830_16 *sub_140a2c830(struct s_140a2c830_0 *a1);

#ifdef __cplusplus
}
#endif
