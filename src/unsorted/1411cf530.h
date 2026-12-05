#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cf7b0_1 s_140ddc690_0
#define s_1411cf890_33 s_1411cf890_32

struct s_1411cf7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf7b0_0) == 20, "");
struct s_1411cf890_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf890_32) == 20, "");

struct s_1411cf7b0_0;
struct s_140ddc690_0;

extern uint8_t g_147ed5100;
extern uint64_t g_14aa552a8;
extern uint8_t g_14aa552b0[];
extern uint16_t g_14aa552b2;

int32_t sub_1411cf530(void *a1);
void sub_1411cf7b0(struct s_1411cf7b0_0 *a1, struct s_1411cf7b0_1 *a2);
void *sub_1411cf810(uint32_t a1);
void sub_1411cf890(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
