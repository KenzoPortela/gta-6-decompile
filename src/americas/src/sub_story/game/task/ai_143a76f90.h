#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a76f90_32 s_14005c700_36
#define s_143a76f90_33 s_14005c700_37

struct s_143a76f90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[8356];
            uint32_t f0x20d0_32;
            uint8_t _pad_0x20d4[8204];
            uint32_t f0x40e0_32;
            uint8_t _pad_0x40e4[1036];
            uint32_t f0x44f0_32;
            uint8_t _pad_0x44f4[4];
            uint32_t f0x44f8_32;
            uint8_t f0x44fc_8;
            uint8_t _pad_0x44fd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17660];
            uint32_t f0x44fc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a76f90_0) == 17664, "");
struct s_143a76f90_34 {
    uint8_t _pad_0x0[16608];
    uint32_t f0x40e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a76f90_34) == 16612, "");
struct s_143a76f90_35 {
    uint8_t _pad_0x0[8400];
    uint32_t f0x20d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a76f90_35) == 8404, "");
struct s_143a76f90_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a76f90_36) == 40, "");

struct s_143a76f90_0;

extern const uint8_t g_146526340[];

uint64_t sub_143a76f90(struct s_143a76f90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
