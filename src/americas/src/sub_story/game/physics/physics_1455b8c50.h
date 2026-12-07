#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b8c50_1 s_140151410_33
#define s_1455b8c50_34 s_140052c00_37

struct s_1455b8c50_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b8c50_32) == 312, "");
struct s_1455b8c50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b8c50_33) == 37, "");

struct s_140151410_33;

int8_t class_1463ac740__vf4(uint64_t a1, struct s_1455b8c50_1 *a2);

#ifdef __cplusplus
}
#endif
