#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420cb510_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2456];
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[12];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cb510_0) == 2504, "");
#define s_1420cb510_1 class_146696f80

struct s_1420cb510_0;
#define s_1420cb510_1 class_146696f80
struct class_146696f80;

uint64_t sub_1420cb510(struct s_1420cb510_0 *a1, struct s_1420cb510_1 *a2);

#ifdef __cplusplus
}
#endif
