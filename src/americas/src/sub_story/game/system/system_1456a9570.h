#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a9570_0 s_140151590_0
#define s_1456a9600_0 s_1401516f0_0
#define s_1456a9600_1 s_140155910_1
#define s_1456a9680_33 s_14001b020_1

struct s_1456a9660_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9660_0) == 16, "");
struct s_1456a9680_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9680_1) == 696, "");
struct s_1456a9680_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9680_32) == 24, "");
#define s_1456a96c0_32 class_146628a10

struct s_140151590_0;
struct s_1401516f0_0;
struct s_140155910_1;
struct s_1456a9660_0;
struct s_1456a9680_1;

uint64_t sub_1456a9570(struct s_1456a9570_0 *a1, uint32_t a2, uint64_t a3);
void sub_1456a9600(struct s_1456a9600_0 *a1, struct s_1456a9600_1 *a2);
void sub_1456a9660(struct s_1456a9660_0 *a1, uint64_t a2);
void sub_1456a9680(int32_t a1, struct s_1456a9680_1 *a2, uint64_t a3);
uint64_t sub_1456a96c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
