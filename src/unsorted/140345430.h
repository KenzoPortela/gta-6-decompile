#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403454d0_0 s_14018e5b0_0
#define s_1403454d0_33 s_140001440_32
#define s_140345810_0 s_140001440_32

struct s_1403454d0_1 {
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403454d0_1) == 492, "");
struct s_1403454d0_34 {
    uint8_t _pad_0x0[1740];
    uint32_t f0x6cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403454d0_34) == 1744, "");
struct s_140345810_32 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140345810_32) == 32, "");
struct s_140345810_33 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140345810_33) == 1608, "");
struct s_1403458d0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403458d0_32) == 112, "");
#define s_1403454d0_32 class_1465fb480

struct s_14018e5b0_0;
struct s_1403454d0_1;
struct s_140001440_32;

extern const uint8_t g_1465abd08[];
extern const uint8_t g_1465abd50[];
extern const uint8_t g_146764ed8[];
extern uint64_t g_1499fabc8;
extern uint8_t g_1499fada0[];

void sub_140345430(struct s_1403454d0_0 *a1, struct s_1403454d0_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8);
int32_t sub_1403454c0(uint32_t a1);
void sub_1403454d0(struct s_1403454d0_0 *a1, struct s_1403454d0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6);
void sub_140345810(struct s_140345810_0 *a1, uint32_t a2, void *a3);
uint64_t sub_1403458d0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
int32_t sub_140345df0(uint32_t a1);

#ifdef __cplusplus
}
#endif
