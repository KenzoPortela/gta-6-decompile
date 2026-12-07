#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140465a70_0 s_14000e2a0_37
#define s_140465c20_32 s_140001550_32
#define s_140465c20_33 s_140003a10_33
#define s_140465cd0_0 s_1400155c0_1
#define s_140788c00_1 s_140788a60_1
#define s_1409dfd80_0 s_140107cf0_0

struct s_140465aa0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465aa0_0) == 16, "");
struct s_140465c20_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[23];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[72];
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint8_t _pad_0x7a[1];
            uint32_t f0x7b_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[104];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[1];
            uint16_t f0x7d_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[121];
            uint32_t f0x79_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465c20_3) == 127, "");

struct class_146209118;
struct s_14000e2a0_37;
struct s_140465aa0_0;
struct s_140465c20_3;
struct s_1400155c0_1;
struct s_140788a60_1;
struct s_140107cf0_0;

extern uint8_t g_147528c48[];
extern uint32_t g_147528c4c;
extern uint64_t g_147528c50;
extern uint64_t g_147528c58;

void sub_140465a70(struct s_140465a70_0 *a1);
void sub_140465aa0(struct s_140465aa0_0 *a1, uint8_t a2);
uint64_t sub_140465ad0(uint32_t a1, void *a2);
void sub_140465c20(struct s_1409dfd80_0 *a1, void *a2, struct s_140788c00_1 *a3, struct s_140465c20_3 *a4);
void sub_140465cd0(struct s_140465cd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
