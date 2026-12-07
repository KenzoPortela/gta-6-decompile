#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adae20_32 s_140264220_34
#define s_144adad50_1 s_144988ef0_0

struct s_144adae20_1 {
    uint8_t _pad_0x0[688];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[13];
    uint8_t f0x2c1_8;
    uint8_t _pad_0x2c2[1];
    uint8_t f0x2c3_8;
    uint8_t _pad_0x2c4[199];
    uint8_t f0x38b_8;
    uint8_t _pad_0x38c[2224];
    union { uint32_t f0xc3c_32; float f0xc3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adae20_1) == 3136, "");
#define s_144adad50_0 class_1466d0d20
#define s_144adae20_0 class_1466d0d20

#define s_144adad50_0 class_1466d0d20
struct class_1466d0d20;
struct s_144988ef0_0;
#define s_144adae20_0 class_1466d0d20
struct class_1466d0d20;
struct s_144adae20_1;

uint64_t sub_144adad50(struct s_144adad50_0 *a1, struct s_144adad50_1 *a2, uint64_t a3, uint128_t a4);
void sub_144adae20(struct s_144adae20_0 *a1, struct s_144adae20_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
