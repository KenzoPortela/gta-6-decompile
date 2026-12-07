#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443417e0_0 s_1443416b0_32
#define s_1443417e0_32 s_14001a900_38
#define s_1443419d0_32 s_14134bc10_33

struct s_1443416b0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint64_t f0x3c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[30];
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443416b0_32) == 68, "");
struct s_1443417b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[30];
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443417b0_0) == 44, "");
struct s_1443417e0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443417e0_33) == 32, "");
struct s_1443419d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[1];
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443419d0_0) == 44, "");

struct s_1443417b0_0;
struct s_1443416b0_32;
struct s_1443419d0_0;

extern const uint8_t g_1465cfde8[];

void sub_144341690(void);
void sub_1443416b0(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
void sub_1443417b0(struct s_1443417b0_0 *a1);
void sub_1443417e0(struct s_1443417e0_0 *a1);
void sub_1443419d0(struct s_1443419d0_0 *a1);

#ifdef __cplusplus
}
#endif
