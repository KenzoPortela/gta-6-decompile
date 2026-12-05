#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140322b60_0 s_1402abbd0_0
#define s_140322b60_1 s_1402abbd0_1
#define s_140322b60_32 s_140001550_32
#define s_140322b60_35 s_1400c4de0_33
#define s_140322b60_37 s_1400095a0_32
#define s_140322b60_39 s_140166af0_37

struct s_140322b60_33 {
    uint8_t _pad_0x0[4829];
    uint8_t f0x12dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322b60_33) == 4830, "");
struct s_140322b60_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[128];
            uint16_t f0x8c_16;
            uint16_t f0x8e_16;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
            uint8_t _pad_0x93[5];
            uint64_t f0x98_64;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[180];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint16_t f0x164_16;
            uint16_t f0x166_16;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint8_t f0x184_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[376];
            uint64_t f0x178_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322b60_34) == 389, "");
struct s_140322b60_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322b60_36) == 80, "");
struct s_140322b60_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322b60_38) == 40, "");

struct s_1402abbd0_0;
struct s_1402abbd0_1;

void sub_140322b60(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2);

#ifdef __cplusplus
}
#endif
