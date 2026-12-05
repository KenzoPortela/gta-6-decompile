#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef5b30_39 s_140004430_0
#define s_140ef5b30_48 s_140006660_38
#define s_140ef5820_35 s_140031a00_35
#define s_140ef5820_0 s_1403313a0_36
#define s_140ef5820_32 s_140001550_32
#define s_140ef5820_33 s_140003a10_33
#define s_140ef5820_36 s_140003a10_33
#define s_140ef5820_37 s_14006fa80_16
#define s_140ef5820_38 s_140003a10_33
#define s_140ef5820_39 s_14006fa80_16
#define s_140ef5820_40 s_140003a10_33
#define s_140ef5820_41 s_140003a10_33
#define s_140ef5820_42 s_140003a10_33
#define s_140ef5b30_32 s_140001550_32
#define s_140ef5b30_33 s_140001550_33
#define s_140ef5b30_35 s_140003a10_33
#define s_140ef5b30_38 s_140003a10_33
#define s_140ef5b30_40 s_140003a10_33
#define s_140ef5b30_41 s_140003a10_33
#define s_140ef5b30_42 s_140003a10_33
#define s_140ef5b30_43 s_140003a10_33
#define s_140ef5b30_44 s_1406a8870_64
#define s_140ef5b30_45 s_140003a10_33
#define s_140ef5b30_46 s_140003a10_33
#define s_140ef5b30_47 s_140003a10_33
#define s_140ef5b30_49 s_140003a10_33
#define s_140ef5b30_50 s_140003a10_33

struct s_140ef5820_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef5820_34) == 4800, "");
struct s_140ef5b30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[176];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[139];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[520];
    uint32_t f0x370_32;
    uint32_t f0x374_32;
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[4];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef5b30_0) == 904, "");
struct s_140ef5b30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef5b30_34) == 56, "");
struct s_140ef5b30_36 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef5b30_36) == 4800, "");
struct s_140ef5b30_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef5b30_37) == 40, "");

struct s_1403313a0_36;
struct s_140ef5b30_0;

extern uint8_t g_146b16500;
extern uint32_t g_146bd1660;
extern uint64_t g_148758430;
extern uint32_t g_148758438;
extern uint64_t g_148758588;
extern uint64_t g_148758590;
extern uint64_t g_148758598;
extern uint8_t g_1487baa00[];
extern uint32_t g_14aaec118;
extern uint32_t g_14aaec120;
extern uint32_t g_14ab4b6c4;

void sub_140ef5820(struct s_140ef5820_0 *a1, void *a2, void *a3);
void sub_140ef5b20(uint128_t a1);
void sub_140ef5b30(struct s_140ef5b30_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
