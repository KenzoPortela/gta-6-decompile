#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f96c0_33 s_1400016d0_33
#define s_1440f9ae0_2 s_1400016d0_33
#define s_1440f96c0_0 s_140341430_0
#define s_1440f96c0_32 s_140001550_32
#define s_1440f96c0_34 s_14003d350_38
#define s_1440f96c0_35 s_1400019e0_34
#define s_1440f96c0_36 s_140001440_34
#define s_1440f96c0_39 s_140003a10_33
#define s_140d65b60_0 s_1400016d0_33

struct s_1440f96c0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f96c0_37) == 1096, "");
struct s_1440f96c0_38 {
    uint8_t _pad_0x0[1672];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f96c0_38) == 1680, "");
struct s_1440f9ae0_0 {
    uint8_t _pad_0x0[9696];
    uint8_t f0x25e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f9ae0_0) == 9697, "");

struct s_1400016d0_33;
struct s_140341430_0;
struct s_1440f9ae0_0;
struct s_1400016d0_33;

void sub_1440f96c0(struct s_1440f96c0_0 *a1);
int32_t sub_1440f9ae0(struct s_1440f9ae0_0 *a1, struct s_140d65b60_0 *a2, struct s_1440f9ae0_2 *a3);

#ifdef __cplusplus
}
#endif
