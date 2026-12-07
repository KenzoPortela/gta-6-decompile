#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140218f80_32 s_140218410_32

struct s_140218f80_16 {
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[973];
    uint8_t f0x911_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218f80_16) == 2322, "");
struct s_140218f80_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218f80_33) == 152, "");

struct s_140218f80_16;

struct s_140218f80_16 *class_1465e3ad0__vf13(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
