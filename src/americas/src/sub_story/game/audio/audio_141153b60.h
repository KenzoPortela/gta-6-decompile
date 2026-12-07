#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141153bc0_2 s_1401807d0_0
#define s_141153b60_3 s_14005d3e0_1
#define s_141153bc0_1 s_1400277e0_0
#define s_141153bc0_32 s_140123730_33
#define s_141153bc0_33 s_1400262f0_0
#define s_141153bc0_34 s_140001550_33
#define s_141153bc0_36 s_140a9d040_1

struct s_141153b60_2 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153b60_2) == 24, "");
struct s_141153bc0_0 {
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[80];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[4];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[3];
    uint8_t f0x3e7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153bc0_0) == 1000, "");
struct s_141153bc0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153bc0_35) == 24, "");
struct s_141153bc0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153bc0_37) == 24, "");
struct s_141153bc0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153bc0_38) == 24, "");

struct s_141153b60_2;
struct s_14005d3e0_1;
struct s_141153bc0_0;
struct s_1400277e0_0;
struct s_1401807d0_0;

uint64_t sub_141153b60(struct s_141153bc0_0 *a1, struct s_141153bc0_1 *a2, struct s_141153b60_2 *a3, struct s_141153b60_3 *a4, uint64_t a5);
void *sub_141153bc0(struct s_141153bc0_0 *a1, struct s_141153bc0_1 *a2, struct s_141153bc0_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
