#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a9810_2 s_140005a50_0
#define s_1402a9810_32 s_14002cd70_41

struct s_1402a9810_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[12];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[12];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[128];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[1];
            uint16_t f0x112_16;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[20];
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[124];
            uint32_t f0x1bc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
            uint64_t f0x114_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9810_0) == 448, "");
struct s_1402a9810_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9810_1) == 16, "");

struct s_1402a9810_0;
struct s_1402a9810_1;
struct s_140005a50_0;

void sub_1402a9810(struct s_1402a9810_0 *a1, struct s_1402a9810_1 *a2, struct s_1402a9810_2 *a3, void *a4, uint64_t a5, uint16_t a6);

#ifdef __cplusplus
}
#endif
