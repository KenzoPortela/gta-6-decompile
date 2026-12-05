#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140536b40_33 s_14001b020_1
#define s_140536b40_34 s_14002dec0_36
#define s_140536c70_0 s_14004cb50_0
#define s_140536cc0_33 s_14004cba0_33
#define s_140536cc0_34 s_14001b020_1
#define s_140536d80_32 s_140007210_32
#define s_140536d80_34 s_1400019e0_34

struct s_140536cc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536cc0_0) == 16, "");
struct s_140536cc0_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536cc0_32) == 616, "");
struct s_140536d80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536d80_33) == 104, "");
#define s_140536c70_2 class_1465288d0
#define s_140536b40_32 class_146628a10

struct class_1465288d0;
struct s_14004cb50_0;
#define s_140536c70_2 class_1465288d0
struct class_1465288d0;
struct s_140536cc0_0;

extern const uint8_t g_1465288d0[];
extern v128_t g_1492513b0;
extern v128_t g_1492513d0;
extern v128_t g_1492513f0;

uint64_t sub_140536b40(void *a1, uint64_t a2, uint32_t a3, struct class_1465288d0 *a4);
void sub_140536c70(struct s_140536c70_0 *a1, uint64_t a2, struct s_140536c70_2 *a3);
void sub_140536cc0(struct s_140536cc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
