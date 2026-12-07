#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141801700_32 s_1400016d0_33
#define s_141801700_34 s_140369600_34
#define s_141801700_33 s_1411625e0_32
#define s_141801b40_1 s_141801700_1
#define s_141801700_35 s_14124d990_2
#define s_141801700_36 s_140002320_36
#define s_141801700_37 s_140001440_34
#define s_141801700_38 s_140001440_34
#define s_141801700_40 s_14000b5b0_33
#define s_141801b40_32 s_140001550_32
#define s_141801b40_33 s_140003a10_33
#define s_141801b40_34 s_140003fc0_33

struct s_141801700_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141801700_1) == 129, "");
struct s_141801b40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141801b40_0) == 129, "");
#define s_141801700_0 class_146400770
#define s_141801700_39 class_146628a10
#define s_141801a50_32 class_146628a10

#define s_141801700_0 class_146400770
struct class_146400770;
struct s_141801700_1;
struct s_141801b40_0;
struct s_141801700_1;

void sub_141801700(struct s_141801700_0 *a1, struct s_141801700_1 *a2);
void *sub_141801a50(struct s_141801b40_1 *a1);
void sub_141801af0(void *a1, void *a2, uint32_t a3, void *a4);
struct s_141801b40_0 *sub_141801b40(struct s_141801b40_0 *a1, struct s_141801b40_1 *a2);

#ifdef __cplusplus
}
#endif
