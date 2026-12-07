#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425c5c00_32 s_140001550_32
#define s_1425c5c00_33 s_140003a10_33
#define s_1425c5c00_34 s_140003fc0_33

struct s_1425c5c00_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c5c00_16) == 92, "");

struct s_1425c5c00_16;

struct s_1425c5c00_16 *sub_1425c5c00(void);

#ifdef __cplusplus
}
#endif
