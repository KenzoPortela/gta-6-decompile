#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14059cdb0_0 s_140595c10_1
#define s_14059cdb0_32 s_140595c10_34
#define s_14059cdb0_34 s_140004550_0
#define s_14059cdb0_35 s_1401811e0_34

struct s_14059cdb0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            union { uint64_t f0x28_64; double f0x28_f64; };
            union { uint64_t f0x30_64; double f0x30_f64; };
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[120];
            uint32_t f0xd0_32;
            uint16_t f0xd4_16;
            uint8_t f0xd6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[213];
            uint8_t f0xd5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cdb0_1) == 215, "");
#define s_14059cdb0_33 class_14663d2d0

struct s_140595c10_1;
struct s_14059cdb0_1;

int8_t sub_14059cdb0(struct s_14059cdb0_0 *a1, struct s_14059cdb0_1 *a2);

#ifdef __cplusplus
}
#endif
