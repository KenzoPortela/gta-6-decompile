#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5f820_35 s_1401acbb0_33
#define s_140d5f820_0 s_140d5eb60_0
#define s_140d5f820_33 s_1400189b0_35
#define s_140d5f820_37 s_1400189b0_35

struct s_140d5f820_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f820_32) == 72, "");
struct s_140d5f820_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f820_36) == 32, "");
#define s_140d5f820_34 class_14655f2f0

struct s_140d5eb60_0;

extern const v256_t g_14616b420;

int32_t sub_140d5f820(struct s_140d5f820_0 *a1);

#ifdef __cplusplus
}
#endif
