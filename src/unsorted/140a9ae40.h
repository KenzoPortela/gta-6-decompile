#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9ae40_0 s_1400016d0_33
#define s_140a9ae40_35 s_14002cd70_0
#define s_140a9ae40_33 s_140337500_0
#define s_140a9ae40_32 s_140001550_32
#define s_140a9ae40_34 s_1400095e0_35
#define s_140a9ae40_36 s_140073030_34
#define s_140a9ae40_37 s_1400776a0_33
#define s_140a9ae40_38 s_140003a10_33
#define s_140a9ae40_39 s_140038eb0_34
#define s_140a9ae40_40 s_140069300_35
#define s_140a9ae40_41 s_1404ed500_34
#define s_140a9ae40_42 s_140004330_32
#define s_140a9ae40_43 s_140026960_0
#define s_140a9ae40_44 s_140003a10_33
#define s_140a9ae40_45 s_140105560_36
#define s_140a9ae40_47 s_1400ce820_33
#define s_140a9ae40_49 s_140038eb0_34
#define s_140a9ae40_50 s_140003a10_33
#define s_140a9ae40_51 s_140105560_36
#define s_140a9ae40_53 s_1405a7db0_53
#define s_140a9ae40_54 s_1400776a0_33
#define s_140a9ae40_55 s_14003d350_38

struct s_140a9ae40_46 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[65];
    uint8_t f0x1b9_8;
    uint8_t _pad_0x1ba[1];
    uint8_t f0x1bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ae40_46) == 444, "");
struct s_140a9ae40_48 {
    uint8_t _pad_0x0[1288];
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint8_t _pad_0x510[369];
    uint8_t f0x681_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ae40_48) == 1666, "");
struct s_140a9ae40_52 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ae40_52) == 432, "");

struct s_1400016d0_33;

extern const uint8_t g_146176ba8[];

void sub_140a9ae40(struct s_140a9ae40_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
