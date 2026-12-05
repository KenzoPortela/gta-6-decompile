#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140785000_2 s_1400016d0_33
#define s_1407865c0_0 s_1400016d0_33
#define s_140785000_33 s_140424110_32
#define s_140785000_35 s_140001440_34
#define s_140785000_36 s_14000b5b0_33
#define s_140785000_38 s_1400027a0_34
#define s_140785000_39 s_140003730_35
#define s_140785000_40 s_140001440_34
#define s_140785000_42 s_140001440_34
#define s_140785000_43 s_14000b5b0_33

struct s_140785000_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[1];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[14];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[1];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785000_32) == 52, "");
struct s_140785000_34 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[25];
    uint8_t f0x145_8;
    uint8_t _pad_0x146[30];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785000_34) == 360, "");
struct s_140785000_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785000_37) == 40, "");
struct s_140785000_41 {
    uint8_t _pad_0x0[1208];
    uint32_t f0x4b8_32;
    uint8_t _pad_0x4bc[1084];
    uint32_t f0x8f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785000_41) == 2300, "");
#define s_140785000_0 class_1465ad3a0

#define s_140785000_0 class_1465ad3a0
struct class_1465ad3a0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_1499fd250;
extern uint8_t g_1499fd258[];
extern uint64_t g_1499fd260;
extern uint8_t g_1499fd268[];
extern uint64_t g_1499fd270;
extern uint8_t g_1499fd278[];

void sub_140785000(struct s_140785000_0 *a1, int32_t a2, struct s_140785000_2 *a3, uint8_t a4);
int32_t sub_1407865c0(struct s_1407865c0_0 *a1);

#ifdef __cplusplus
}
#endif
