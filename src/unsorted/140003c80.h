#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140003ce0_33 s_140003c30_33

struct s_140003c80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[6];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[64];
            uint32_t f0x60_32;
            uint8_t f0x64_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[6];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003c80_0) == 101, "");
struct s_140003c80_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003c80_32) == 92, "");
struct s_140003ce0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003ce0_32) == 24, "");

struct s_140003c80_0;

extern uint64_t g_14ab7f638;

void sub_140003c80(struct s_140003c80_0 *a1);
void sub_140003ce0(void *a1, uint32_t a2, uint32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
