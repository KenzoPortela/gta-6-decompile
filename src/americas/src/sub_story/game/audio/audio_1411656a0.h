#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411656a0_0 s_140013e80_0
#define s_141165770_1 s_140013e80_0
#define s_141165770_33 s_1404b6850_0
#define s_141165770_34 s_1404b6850_0
#define s_141165770_35 s_1404b6850_0
#define s_141165770_36 s_1404b6850_0
#define s_141165770_39 s_1404b6850_0
#define s_1411656a0_32 s_14061c3e0_34
#define s_141165770_3 s_1400095e0_32
#define s_141165770_32 s_140001550_33
#define s_141165770_37 s_1400095a0_32
#define s_141165770_38 s_1400f9670_36
#define s_141165770_40 s_1400095a0_32
#define s_141165770_42 s_140039400_35
#define s_141165770_44 s_1400019e0_34

struct s_141165770_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141165770_41) == 40, "");
struct s_141165770_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141165770_43) == 40, "");

struct s_140013e80_0;
struct s_140013e80_0;
struct s_1400095e0_32;

void sub_1411656a0(struct s_1411656a0_0 *a1);
void sub_141165770(void *a1, struct s_141165770_1 *a2, uint64_t a3, struct s_141165770_3 *a4);

#ifdef __cplusplus
}
#endif
