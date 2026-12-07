#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ea770_32 s_1409358a0_32

struct s_1450ea770_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ea770_0) == 24, "");

struct class_14619bb68;
struct s_1450ea770_0;

struct class_14619bb68 *sub_1450ea770(struct s_1450ea770_0 *a1);

#ifdef __cplusplus
}
#endif
