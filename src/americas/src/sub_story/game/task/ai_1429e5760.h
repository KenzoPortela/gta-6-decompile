#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e5760_0 s_1429d1bc0_0
#define s_1429e5760_32 s_140001550_32
#define s_1429e5760_33 s_140003a10_33
#define s_1429e5760_36 s_1400b3550_70
#define s_1429e5760_37 s_140003a10_33
#define s_1429e5760_38 s_140003a10_33
#define s_1429e5760_39 s_140003a10_33
#define s_1429e5760_40 s_140003a10_33
#define s_1429e5760_41 s_140003a10_33
#define s_1429e5760_42 s_1404e20c0_32
#define s_1429d1bc0_0 s_140003fc0_0

struct s_1429e5760_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e5760_34) == 5248, "");
struct s_1429e5760_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e5760_35) == 16, "");

struct s_140003fc0_0;

void sub_1429e5760(struct s_1429e5760_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
