#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7a5b0_33 s_140151770_33
#define s_140c7a360_0 s_140151590_0
#define s_140c7a500_0 s_1401516f0_0
#define s_140c7a5b0_34 s_14001b020_1
#define s_140c7a5f0_34 s_1400065c0_32
#define s_140c7a5f0_35 s_14001b020_1

struct s_140c7a5b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a5b0_0) == 16, "");
struct s_140c7a5b0_32 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a5b0_32) == 488, "");
struct s_140c7a5f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a5f0_0) == 16, "");
struct s_140c7a5f0_32 {
    uint8_t _pad_0x0[1352];
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a5f0_32) == 1360, "");
struct s_140c7a5f0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a5f0_33) == 24, "");
#define s_140c7a500_1 class_146377e70
#define s_140c7a360_32 class_146628a10

struct class_146377e70;
struct class_1463cbe70;
struct class_1465a8df0;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_140c7a500_1 class_146377e70
struct class_146377e70;
struct s_140c7a5b0_0;
struct s_140c7a5f0_0;

extern uint32_t g_14993395c;
extern uint64_t g_149933960;

uint64_t sub_140c7a360(struct s_140c7a360_0 *a1, uint32_t a2, struct class_1465a8df0 *a3);
void sub_140c7a500(struct s_140c7a500_0 *a1, struct s_140c7a500_1 *a2);
void sub_140c7a5b0(struct s_140c7a5b0_0 *a1, uint64_t a2);
void sub_140c7a5f0(struct s_140c7a5f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
