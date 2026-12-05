#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d833b0_32 s_140004850_16
#define s_140d833d0_33 s_140592830_32

struct s_140d833d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[184];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[19];
            uint8_t f0xe7_8;
            uint8_t f0xe8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[231];
            uint16_t f0xe7_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d833d0_0) == 233, "");
struct s_140d833d0_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[29];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[29];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[17];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[18];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d833d0_32) == 153, "");

struct s_140d833d0_0;

extern uint8_t g_148fe3d70[];
extern uint32_t g_148fe3d74;
extern uint64_t g_148fe3d78;
extern uint64_t g_148fe3d80;

void sub_140d833b0(uint64_t a1, struct s_140d833d0_0 *a2);
void sub_140d833d0(struct s_140d833d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
