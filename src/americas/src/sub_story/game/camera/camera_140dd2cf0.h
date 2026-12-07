#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd2cf0_0 s_140671f60_36
#define s_140dd2dd0_1 s_140671f60_36
#define s_140dd2cf0_33 s_140671f60_40
#define s_140dd2cf0_32 s_1400fb700_33
#define s_140dd2dd0_32 s_140001550_32
#define s_140dd2dd0_35 s_140dd2dd0_33

struct s_140dd2dd0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2dd0_33) == 40, "");
struct s_140dd2dd0_34 {
    uint8_t _pad_0x0[2856];
    uint8_t f0xb28_8;
    uint8_t _pad_0xb29[2383];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2dd0_34) == 5248, "");

struct s_140671f60_36;
struct s_140671f60_36;
struct s_142098fb0_0;

void sub_140dd2cf0(struct s_140dd2cf0_0 *a1, uint64_t a2);
void sub_140dd2dd0(struct s_142098fb0_0 *a1, struct s_140dd2dd0_1 *a2);

#ifdef __cplusplus
}
#endif
