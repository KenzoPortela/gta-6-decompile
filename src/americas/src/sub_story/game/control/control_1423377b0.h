#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423377b0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423377b0_0) == 112, "");

struct class_1461a9ca0;
struct s_1423377b0_0;

struct class_1461a9ca0 *sub_1423377b0(struct s_1423377b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
