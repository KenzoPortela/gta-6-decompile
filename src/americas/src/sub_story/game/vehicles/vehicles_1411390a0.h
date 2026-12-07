#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411390a0_34 s_1400016d0_33
#define s_1411390a0_32 s_140001550_32
#define s_1411390a0_33 s_140007210_32
#define s_1411390a0_35 s_1405334e0_37
#define s_1411390a0_38 s_140052c00_37
#define s_1411390a0_39 s_140007210_32
#define s_1411390a0_40 s_140001440_32
#define s_1411390a0_41 s_1405fdec0_35
#define s_1411390a0_42 s_1400b3550_35
#define s_1411390a0_44 s_140532810_37
#define s_1411390a0_48 s_140007b80_0
#define s_1411390a0_50 s_1400525e0_33
#define s_1411390a0_51 s_1408ac060_33
#define s_1411390a0_52 s_140003a10_33

struct s_1411390a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[10];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[15];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_1) == 64, "");
struct s_1411390a0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_36) == 48, "");
struct s_1411390a0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_37) == 24, "");
struct s_1411390a0_43 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_43) == 1096, "");
struct s_1411390a0_45 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_45) == 1096, "");
struct s_1411390a0_46 {
    uint8_t _pad_0x0[1856];
    uint64_t f0x740_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_46) == 1864, "");
struct s_1411390a0_47 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_47) == 72, "");
struct s_1411390a0_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411390a0_49) == 24, "");

struct s_1411390a0_1;

void sub_1411390a0(void *a1, struct s_1411390a0_1 *a2);

#ifdef __cplusplus
}
#endif
