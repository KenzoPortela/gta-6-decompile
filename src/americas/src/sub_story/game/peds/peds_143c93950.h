#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c93950_1 s_140341340_1

struct s_143c93950_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5656];
    uint8_t f0x1628_8;
    uint8_t _pad_0x1629[3];
    union { uint32_t f0x162c_32; float f0x162c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93950_0) == 5680, "");

struct s_143c93950_0;
struct s_140341340_1;

void sub_143c93950(struct s_143c93950_0 *a1, struct s_143c93950_1 *a2);

#ifdef __cplusplus
}
#endif
