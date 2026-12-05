#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e3aa0_32 s_140001440_34
#define s_1402e3b70_1 s_1402e3aa0_33
#define s_1402e3b70_32 s_140002320_36

struct s_1402e3aa0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[1604];
    uint32_t f0x68c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3aa0_0) == 1680, "");
struct s_1402e3aa0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[86];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[64];
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3aa0_33) == 176, "");

struct class_1465a8b10;
struct s_1402e3aa0_33;

extern uint64_t g_14ab5cff8;

void sub_1402e3aa0(struct class_1465a8b10 *a1, uint32_t a2);
void sub_1402e3b70(void *a1, struct s_1402e3b70_1 *a2);

#ifdef __cplusplus
}
#endif
