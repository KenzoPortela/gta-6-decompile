#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cad790_0 s_1400016d0_33
#define s_140cad790_1 s_1400016d0_33
#define s_140cad790_42 s_1400016d0_33
#define s_140cad3d0_33 s_140001440_32
#define s_140cae130_0 s_140cad3d0_33
#define s_140cad740_32 s_140001440_32
#define s_140cad740_33 s_1401148f0_33
#define s_140cad790_33 s_1405fdec0_35
#define s_140cad790_34 s_140001440_34
#define s_140cad790_35 s_1400ce2c0_32
#define s_140cad790_36 s_140001440_34
#define s_140cad790_37 s_140001440_34
#define s_140cad790_38 s_140003fc0_0
#define s_140cad790_39 s_140256540_0
#define s_140cad790_40 s_140001000_32
#define s_140cad790_41 s_140068730_33
#define s_140cad790_44 s_14014da20_64
#define s_140cad790_45 s_14014da20_64
#define s_140cad790_46 s_140001440_34
#define s_140cad790_47 s_140001440_34
#define s_140cae130_32 s_140271470_34
#define s_140cae130_33 s_14000b0e0_35
#define s_140cae130_34 s_14000b0e0_35

struct s_140cad3d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad3d0_32) == 32, "");
struct s_140cad3d0_34 {
    uint8_t _pad_0x0[12292];
    uint32_t f0x3004_32;
    uint32_t f0x3008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad3d0_34) == 12300, "");
struct s_140cad790_32 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[12];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[228];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[296];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[648];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad790_32) == 1624, "");
struct s_140cad790_43 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad790_43) == 401, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;

extern uint32_t g_146c30b78;

void sub_140cad3d0(void);
int8_t sub_140cad6d0(struct s_140cad790_0 *a1, struct s_140cad790_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10);
int8_t sub_140cad740(uint32_t a1);
int32_t sub_140cad790(struct s_140cad790_0 *a1, struct s_140cad790_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10);
int8_t sub_140cae130(struct s_140cae130_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
