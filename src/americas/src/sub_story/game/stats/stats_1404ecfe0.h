#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ecfe0_0 s_14014bac0_33

struct s_1404ecfe0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ecfe0_1) == 24, "");
struct s_1404ecfe0_3 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ecfe0_3) == 24, "");

struct s_14014bac0_33;
struct s_1404ecfe0_1;
struct s_1404ecfe0_3;
struct s_1416fe280_0;

extern uint32_t g_14856810c;
extern uint64_t g_148568110;

void sub_1404ecfe0(struct s_1404ecfe0_0 *a1, struct s_1404ecfe0_1 *a2, uint32_t a3, struct s_1404ecfe0_3 *a4, uint32_t a5);
void sub_1404ed080(struct s_1416fe280_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
