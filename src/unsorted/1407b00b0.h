#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b00b0_16 s_140004ce0_1

struct s_1407b00b0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[380];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b00b0_32) == 408, "");
struct s_1407b00b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[156];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b00b0_33) == 408, "");
struct s_1407b00b0_34 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[32];
    union { uint32_t f0x25_32; float f0x25_f32; };
    uint8_t _pad_0x29[183];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b00b0_34) == 236, "");
struct s_1407b00b0_35 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[32];
    union { uint32_t f0x25_32; float f0x25_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b00b0_35) == 41, "");

extern uint8_t g_149e58408[];
extern uint32_t g_149e5840c;
extern uint64_t g_149e58410;

void sub_1407b00b0(void);

#ifdef __cplusplus
}
#endif
