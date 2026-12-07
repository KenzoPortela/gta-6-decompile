#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145462180_33 s_140a9a070_1
#define s_145462180_35 s_140036ff0_33
#define s_145462180_36 s_144880e20_16

struct s_145462180_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145462180_32) == 64, "");
struct s_145462180_34 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145462180_34) == 280, "");

void sub_145462180(void);

#ifdef __cplusplus
}
#endif
