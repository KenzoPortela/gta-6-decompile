#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141333d30_1 s_140072ed0_2
#define s_1450ec120_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_141333ce0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141333ce0_1) == 72, "");
struct s_141333d30_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[1615];
    uint8_t f0x74b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141333d30_0) == 1868, "");

struct s_141333ce0_1;
struct s_141333d30_0;
struct s_140072ed0_2;
struct s_140015390_0;

void sub_141333ce0(struct s_1450ec120_0 *a1, struct s_141333ce0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_141333d30(struct s_141333d30_0 *a1, struct s_141333d30_1 *a2);

#ifdef __cplusplus
}
#endif
