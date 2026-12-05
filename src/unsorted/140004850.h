#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140004850_32 s_140004850_16

struct s_140004850_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004850_1) == 40, "");
struct s_140004850_16 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004850_16) == 96, "");

struct s_140004850_1;
struct s_140004850_16;

struct s_140004850_16 *class_14646f1b0__vf4(uint64_t a1, struct s_140004850_1 *a2);

#ifdef __cplusplus
}
#endif
