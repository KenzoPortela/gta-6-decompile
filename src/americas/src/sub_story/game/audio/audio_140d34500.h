#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d34500_3 s_1400016d0_33
#define s_140d34500_0 s_1400f9e50_32
#define s_140d34500_1 s_1400262f0_0
#define s_140d34590_32 s_140069d60_32
#define s_140d34590_33 s_14003aff0_32
#define s_140d34590_34 s_140002320_36
#define s_140d34630_32 s_1400095e0_32
#define s_140d34630_34 s_140001550_33
#define s_140493a30_0 s_1400016d0_33
#define s_141dc7ea0_0 s_1400016d0_33

struct s_140d34500_32 {
    uint8_t _pad_0x0[45604];
    uint32_t f0xb224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34500_32) == 45608, "");
struct s_140d34590_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34590_0) == 36, "");
struct s_140d34630_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[64];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34630_33) == 288, "");

struct s_1400016d0_33;
struct s_1400f9e50_32;
struct s_1400262f0_0;
struct s_1400016d0_33;
struct s_140d34590_0;
struct s_1400016d0_33;

int32_t sub_140d34500(struct s_140d34500_0 *a1, struct s_140d34500_1 *a2, struct s_140493a30_0 *a3, struct s_140d34500_3 *a4);
void *sub_140d34590(struct s_140d34590_0 *a1);
int8_t sub_140d34630(uint32_t a1, void *a2, struct s_141dc7ea0_0 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
