#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f44d30_0 s_140f44c40_0
#define s_140f44c40_32 s_140001550_32
#define s_140f44c40_33 s_140003a10_33
#define s_140f44c40_34 s_140003a10_33
#define s_140f44d30_33 s_140001440_34

struct s_140f44c40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c40_0) == 82, "");
struct s_140f44d30_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint16_t f0x13_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44d30_1) == 21, "");
struct s_140f44d30_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint16_t f0x13_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44d30_32) == 26, "");

struct s_140f44c40_0;
struct s_140f44c40_0;
struct s_140f44d30_1;

int8_t sub_140f44c20(void);
void sub_140f44c40(struct s_140f44c40_0 *a1);
void sub_140f44d30(struct s_140f44d30_0 *a1, struct s_140f44d30_1 *a2);

#ifdef __cplusplus
}
#endif
