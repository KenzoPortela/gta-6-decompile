#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ab410_32 s_14034f950_34
#define s_1409ab410_33 s_140014c20_0

struct s_1409ab410_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ab410_0) == 28, "");

struct s_1409ab410_0;

int32_t sub_1409ab410(struct s_1409ab410_0 *a1);

#ifdef __cplusplus
}
#endif
