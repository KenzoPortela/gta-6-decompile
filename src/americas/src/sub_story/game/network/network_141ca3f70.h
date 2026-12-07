#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca4000_1 s_1400016d0_33
#define s_141ca4220_0 s_1400016d0_33
#define s_141ca3f70_3 s_1414fd9c0_2
#define s_141ca4000_3 s_140001830_35
#define s_141ca4000_32 s_140001550_32
#define s_141ca4000_33 s_1400019e0_34
#define s_141ca4000_34 s_140003a10_33
#define s_141ca4000_35 s_140003fc0_33
#define s_141ca4000_36 s_140003a10_33
#define s_141ca4220_3 s_1402c5990_0
#define s_141ca4220_32 s_1400095a0_32
#define s_141ca4220_35 s_140066dc0_40
#define s_141ca4220_36 s_1400095a0_32
#define s_141ca4220_39 s_14010e990_37
#define s_141ca4220_40 s_140001440_34
#define s_1414fd9c0_2 s_140001830_35

struct s_141ca4220_1 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca4220_1) == 224, "");
struct s_141ca4220_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca4220_33) == 16, "");
struct s_141ca4220_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca4220_34) == 40, "");
struct s_141ca4220_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca4220_37) == 16, "");
struct s_141ca4220_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca4220_38) == 40, "");

struct class_146209ce0;
struct s_140001830_35;
struct s_1400016d0_33;
struct s_140001830_35;
struct s_1400016d0_33;
struct s_141ca4220_1;
struct s_1402c5990_0;

void sub_141ca3f70(struct s_141ca4220_0 *a1, struct s_141ca4000_1 *a2, uint128_t a3, struct s_141ca3f70_3 *a4, uint64_t a5, uint64_t a6);
void sub_141ca4220(struct s_141ca4220_0 *a1, struct s_141ca4220_1 *a2, uint128_t a3, struct s_141ca4220_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
