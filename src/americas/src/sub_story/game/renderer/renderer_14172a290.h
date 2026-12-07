#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172a290_37 s_14002cd70_0
#define s_14172a290_38 s_140038650_32
#define s_14172a290_35 s_140fe1740_33
#define s_14172a290_32 s_140049ac0_32
#define s_14172a290_33 s_14004a9e0_33
#define s_14172a290_36 s_140096f50_129
#define s_14172a290_39 s_140001440_32
#define s_14172a290_40 s_140007210_32

struct s_14172a290_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1624];
            uint8_t f0x668_8;
            uint8_t _pad_0x669[75];
            union { uint32_t f0x6b4_32; float f0x6b4_f32; };
            union { uint32_t f0x6b8_32; float f0x6b8_f32; };
            uint8_t _pad_0x6bc[300];
            uint8_t f0x7e8_8;
            uint8_t _pad_0x7e9[279];
            uint32_t f0x900_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1716];
            uint64_t f0x6b4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172a290_0) == 2308, "");
struct s_14172a290_34 {
    uint8_t _pad_0x0[544];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[31];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[40];
    union { uint32_t f0x270_32; float f0x270_f32; };
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    union { uint32_t f0x280_32; float f0x280_f32; };
    union { uint32_t f0x284_32; float f0x284_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172a290_34) == 648, "");

struct s_14172a290_0;

void sub_14172a290(struct s_14172a290_0 *a1);

#ifdef __cplusplus
}
#endif
