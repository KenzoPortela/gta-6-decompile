#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141303e60_1 s_1400016d0_33
#define s_141303f80_0 s_1400016d0_33
#define s_141303fe0_1 s_1400016d0_33
#define s_141303e60_32 s_14014da20_64
#define s_141303e60_33 s_140001440_34
#define s_141303e60_34 s_1401d85a0_41
#define s_141303f80_33 s_14000bb40_32
#define s_141303fe0_32 s_1405c9a70_37
#define s_141303fe0_37 s_1403979d0_38

struct s_141303f80_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303f80_32) == 4232, "");
struct s_141303fe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303fe0_0) == 40, "");
struct s_141303fe0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303fe0_33) == 144, "");
struct s_141303fe0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303fe0_34) == 40, "");
struct s_141303fe0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303fe0_35) == 48, "");
struct s_141303fe0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303fe0_36) == 36, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141303fe0_0;
struct s_1400016d0_33;

extern uint32_t g_147647dbc;
extern uint32_t g_147647dc0;
extern uint32_t g_147647dc8;

int32_t sub_141303e60(struct s_141303fe0_0 *a1, struct s_141303e60_1 *a2);
int32_t sub_141303f80(struct s_141303f80_0 *a1);
void sub_141303fe0(struct s_141303fe0_0 *a1, struct s_141303fe0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
