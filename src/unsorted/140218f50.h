#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140218f50_32 s_140218410_32

struct s_140218f50_16 {
    uint8_t _pad_0x0[1680];
    uint32_t f0x690_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218f50_16) == 1684, "");
struct s_140218f50_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218f50_33) == 152, "");

struct s_140218f50_16;

struct s_140218f50_16 *class_1465e3a50__vf13(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
