#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d6eb30_32 s_1400016d0_33
#define s_140d6edd0_32 s_1400016d0_33
#define s_140d6f110_32 s_1400016d0_33
#define s_140d6f890_0 s_1400016d0_33
#define s_140d6f890_1 s_1400016d0_33
#define s_140d6fae0_0 s_1400016d0_33
#define s_140d6fae0_1 s_1400016d0_33
#define s_140d6e920_1 s_1402713e0_1
#define s_140d6e920_32 s_140001440_32
#define s_140d6ea40_33 s_140377240_1
#define s_140d6ea40_34 s_140052c00_37
#define s_140d6ea40_35 s_14011ca30_32
#define s_140d6ea40_36 s_140461c60_34
#define s_140d6eb30_33 s_1404733c0_34
#define s_140d6eb30_34 s_140001440_34
#define s_140d6edd0_33 s_1401774e0_35
#define s_140d6edd0_34 s_140001440_34
#define s_140d6edd0_36 s_140001440_34
#define s_140d6edd0_37 s_140d6eb30_35
#define s_140d6f110_33 s_140001440_34
#define s_140d6f110_34 s_14025d7f0_35
#define s_140d6f110_36 s_140d6f110_35
#define s_140d6f110_37 s_140001440_34
#define s_140d6f110_38 s_14025d7f0_35
#define s_140d6f110_39 s_140d6f110_35
#define s_140d6f110_40 s_140d6f110_35
#define s_140d6f110_41 s_1401774e0_35
#define s_140d6f110_42 s_1401774e0_35
#define s_140d6f550_33 s_1402713e0_1
#define s_140d6f550_34 s_14006a8a0_0
#define s_140d6f550_35 s_1402a36a0_32
#define s_140d6f550_36 s_140001440_34
#define s_140d6f890_36 s_140d6f890_35
#define s_140d6fa60_32 s_140001440_32
#define s_140d6fa60_33 s_140610410_33
#define s_140d6fab0_32 s_140d6fab0_16
#define s_140d6fae0_33 s_140d6fae0_32
#define s_140d6fbc0_32 s_1400019e0_34
#define s_140d6fc70_32 s_1400019e0_34
#define s_140d6fc70_33 s_1400019e0_34
#define s_140d6fd30_32 s_140001440_34
#define s_140d6fd30_33 s_140001440_34
#define s_140d6fd30_34 s_140001440_34
#define s_140d6fd30_35 s_140001440_34
#define s_140d6fd30_36 s_140001440_34
#define s_140d6fd30_37 s_140001440_34
#define s_140d6fd30_38 s_140001440_34
#define s_140d6fd30_39 s_140001440_34
#define s_140d6fd30_40 s_140001440_34
#define s_140d6fd30_41 s_140001440_34
#define s_140d6fd30_42 s_140001440_34
#define s_140d6fd30_43 s_140001440_34
#define s_140d6fd30_44 s_140001440_34
#define s_140d6fd30_45 s_140001440_34
#define s_140d6fd30_46 s_140001440_34
#define s_140d6fd30_47 s_140001440_34
#define s_144fe3470_1 s_1400016d0_33

struct s_140d6ea40_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[56];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[1096];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[294];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ea40_32) == 1800, "");
struct s_140d6eb30_35 {
    uint8_t _pad_0x0[1937];
    uint8_t f0x791_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6eb30_35) == 1938, "");
struct s_140d6edd0_35 {
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[1489];
    uint8_t f0x791_8;
    uint8_t f0x792_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6edd0_35) == 1939, "");
struct s_140d6f110_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2044];
            uint16_t f0x7fc_16;
            uint8_t _pad_0x7fe[142];
            union { uint32_t f0x88c_32; float f0x88c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2044];
            uint32_t f0x7fc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f110_35) == 2192, "");
struct s_140d6f550_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f550_32) == 1800, "");
struct s_140d6f890_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f890_32) == 128, "");
struct s_140d6f890_35 {
    uint8_t _pad_0x0[1938];
    uint8_t f0x792_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f890_35) == 1939, "");
struct s_140d6fab0_16 {
    uint8_t _pad_0x0[4264];
    uint32_t f0x10a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6fab0_16) == 4268, "");
struct s_140d6fae0_32 {
    uint8_t _pad_0x0[2188];
    uint32_t f0x88c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6fae0_32) == 2192, "");
#define s_140d6f890_33 class_1463e5de0
#define s_140d6f890_34 class_1463e5de0
#define s_140d6e9b0_0 class_1466cd140
#define s_140d6eb30_0 class_1466cd140
#define s_140d6edd0_0 class_1466cd140
#define s_140d6f110_0 class_1466cd140
#define s_140d6f550_0 class_1466cd140
#define s_140d6fc70_0 class_1466cd140

struct class_1466cd140;
struct s_1402713e0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140d6e9b0(struct class_1466cd140 *a1);
int8_t sub_140d6ea40(uint8_t a1, uint32_t a2);
void sub_140d6eb30(struct class_1466cd140 *a1);
uint64_t sub_140d6edd0(struct class_1466cd140 *a1);
void sub_140d6f110(struct class_1466cd140 *a1);
void sub_140d6f550(struct class_1466cd140 *a1, uint32_t a2, uint64_t a3);
uint128_t sub_140d6f820(struct s_144fe3470_1 *a1);
int32_t sub_140d6f890(struct s_140d6f890_0 *a1, struct s_140d6f890_1 *a2);
uint64_t sub_140d6fa60(uint32_t a1);
void sub_140d6fab0(uint32_t a1);
int8_t sub_140d6fae0(struct s_140d6fae0_0 *a1, struct s_140d6fae0_1 *a2);
void sub_140d6fbc0(uint64_t a1, void *a2);
void sub_140d6fc70(struct class_1466cd140 *a1, void *a2);
void sub_140d6fd30(void *a1, void *a2, int64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
