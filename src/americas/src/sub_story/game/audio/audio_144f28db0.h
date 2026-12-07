#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f29300_0 s_140005570_0
#define s_144f29510_34 s_14005bce0_37
#define s_144f28db0_33 s_140073030_34
#define s_144f28db0_34 s_1401d7580_32
#define s_144f29300_1 s_1400155c0_1
#define s_144f29510_0 s_140073030_34
#define s_144f29510_16 s_140003fc0_0
#define s_144f29510_36 s_1401ce460_34

struct s_144f28db0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f28db0_32) == 24, "");
struct s_144f28eb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f28eb0_32) == 24, "");
struct s_144f29510_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f29510_32) == 24, "");
struct s_144f29510_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[120];
    uint64_t f0xd08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f29510_33) == 3344, "");
struct s_144f29510_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f29510_35) == 16, "");

struct class_146501de0;
#define s_144e91330_0 class_1463e5de0
struct class_1463e5de0;
struct s_140005570_0;
struct s_1400155c0_1;
struct s_140073030_34;
struct s_140003fc0_0;

extern const uint8_t g_146500b50[];
extern uint32_t g_148fc31b4;

void sub_144f28db0(struct class_146501de0 *a1, uint8_t a2);
uint64_t sub_144f28eb0(struct s_144e91330_0 *a1, uint64_t a2, uint8_t a3);
void sub_144f29300(struct s_144f29300_0 *a1, struct s_144f29300_1 *a2, void *a3);
struct s_144f29510_16 *sub_144f29510(struct s_144f29510_0 *a1);

#ifdef __cplusplus
}
#endif
