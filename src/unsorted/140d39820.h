#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d39820_3 s_140014c20_0

struct s_140d39820_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39820_0) == 30, "");

struct s_140d39820_0;
struct s_140014c20_0;

int8_t sub_140d39820(struct s_140d39820_0 *a1, void *a2, void *a3, struct s_140d39820_3 *a4);

#ifdef __cplusplus
}
#endif
