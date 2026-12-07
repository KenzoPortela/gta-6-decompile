#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc0310_0 s_1400016d0_33
#define s_142cc0310_1 s_1400016d0_33
#define s_142cc0310_2 s_1400016d0_33
#define s_142cc06d0_1 s_1400016d0_33
#define s_142cc06d0_33 s_1400016d0_33
#define s_142cc08d0_0 s_1400016d0_33
#define s_142cc06d0_0 s_1402112f0_0
#define s_142cc08c0_0 s_14099eae0_40
#define s_142cc0310_32 s_1400cbc00_34
#define s_142cc0310_34 s_140050480_36
#define s_142cc06d0_32 s_140001440_34
#define s_142cc06d0_34 s_14016a500_39
#define s_142cc0a40_32 s_140005d90_32
#define s_142cc0a40_33 s_140031a00_38

struct s_142cc0310_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[740];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc0310_33) == 856, "");
struct s_142cc0310_35 {
    uint8_t _pad_0x0[4680];
    uint32_t f0x1248_32;
    uint8_t _pad_0x124c[140];
    uint8_t f0x12d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc0310_35) == 4825, "");
struct s_142cc06d0_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[2];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc06d0_35) == 60, "");
struct s_142cc08d0_33 {
    uint8_t _pad_0x0[251];
    uint8_t f0xfb_8;
    uint8_t _pad_0xfc[464];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[232];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[5];
    uint8_t f0x3c1_8;
    uint8_t _pad_0x3c2[190];
    uint8_t f0x480_8;
    uint8_t _pad_0x481[288];
    uint8_t f0x5a1_8;
    uint8_t _pad_0x5a2[174];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
    uint8_t _pad_0x668[343];
    uint8_t f0x7bf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc08d0_33) == 1984, "");
#define s_142cc08d0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402112f0_0;
struct s_1400016d0_33;
struct s_14099eae0_40;
struct s_1400016d0_33;

extern uint8_t g_149dc54d4[];
extern uint8_t g_149dc54d8[];
extern uint8_t g_149dc54dc[];
extern uint8_t g_149dc54e0[];
extern uint32_t g_149dc54f8;

int32_t sub_142cc0310(struct s_142cc0310_0 *a1, struct s_142cc0310_1 *a2, struct s_142cc0310_2 *a3);
void sub_142cc06d0(struct s_142cc06d0_0 *a1, struct s_142cc06d0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5);
void sub_142cc08c0(struct s_142cc08c0_0 *a1, uint32_t a2);
int8_t sub_142cc08d0(struct s_142cc08d0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_142cc0a30(uint32_t a1);
int8_t sub_142cc0a40(uint32_t a1);

#ifdef __cplusplus
}
#endif
