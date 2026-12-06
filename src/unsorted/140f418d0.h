#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f418d0_33 s_14001b020_1
#define s_140f418d0_34 s_1405773a0_32
#define s_140f41a00_0 s_14004cb50_0
#define s_140f41a50_33 s_14004cba0_33
#define s_140f41a50_34 s_14001b020_1
#define s_140f41aa0_32 s_140001550_32
#define s_140f41aa0_33 s_140003a10_33
#define s_140f41aa0_34 s_140003fc0_33
#define s_140f41aa0_35 s_140003a10_33
#define s_140f41c20_32 s_14000b830_32
#define s_140f41c20_33 s_140049890_33
#define s_140f41c20_34 s_140077e60_33
#define s_140f41c20_36 s_140002320_36

struct s_140f41a50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41a50_0) == 16, "");
struct s_140f41a50_32 {
    uint8_t _pad_0x0[1712];
    uint64_t f0x6b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41a50_32) == 1720, "");
struct s_140f41c20_35 {
    uint8_t _pad_0x0[724];
    uint64_t f0x2d4_64;
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[1016];
    uint8_t f0x6e0_8;
    uint8_t _pad_0x6e1[3];
    uint32_t f0x6e4_32;
    uint64_t f0x6e8_64;
    uint64_t f0x6f0_64;
    uint32_t f0x6f8_32;
    uint8_t f0x6fc_8;
    uint8_t f0x6fd_8;
    uint8_t f0x6fe_8;
    uint8_t f0x6ff_8;
    uint8_t f0x700_8;
    uint8_t f0x701_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41c20_35) == 1794, "");
#define s_140f41a00_2 class_1465457f0
#define s_140f418d0_32 class_146628a10

struct class_1465457f0;
struct s_14004cb50_0;
#define s_140f41a00_2 class_1465457f0
struct class_1465457f0;
struct s_140f41a50_0;

extern const uint8_t g_1465457f0[];

uint64_t sub_140f418d0(void *a1, uint64_t a2, uint32_t a3, struct class_1465457f0 *a4);
uint64_t sub_140f41a00(struct s_140f41a00_0 *a1, uint64_t a2, struct s_140f41a00_2 *a3);
void sub_140f41a50(struct s_140f41a50_0 *a1, uint64_t a2);
uint64_t sub_140f41ef0(uint8_t a1);

#ifdef __cplusplus
}
#endif
