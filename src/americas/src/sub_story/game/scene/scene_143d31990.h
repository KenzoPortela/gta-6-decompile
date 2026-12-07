#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d31990_16 s_14057eb70_47
#define s_143d31990_32 s_140001550_32
#define s_143d31990_34 s_140001550_33
#define s_143d31990_35 s_14057eb70_47

struct s_143d31990_0 {
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d31990_0) == 248, "");
struct s_143d31990_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d31990_33) == 24, "");

struct s_143d31990_0;

void sub_143d31990(struct s_143d31990_0 *a1);

#ifdef __cplusplus
}
#endif
