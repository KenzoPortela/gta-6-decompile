#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c44a50_32 s_14083a0e0_32
#define s_140c44a50_34 s_1400e8c30_0
#define s_140c44a50_35 s_14012a2a0_2
#define s_1402191e0_0 s_14004d4a0_0
#define s_140264ac0_0 s_14004d4a0_0

struct s_140c44a50_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a50_0) == 488, "");
struct s_140c44a50_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a50_1) == 9, "");
struct s_140c44a50_33 {
    uint8_t _pad_0x0[343];
    uint8_t f0x157_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a50_33) == 344, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_140c44a50_0;
struct s_140c44a50_1;

uint64_t sub_140c44a50(struct s_140c44a50_0 *a1, struct s_140c44a50_1 *a2, struct s_1402191e0_0 *a3);
uint64_t sub_140c44bc0(struct s_1402191e0_0 *a1, uint32_t a2);
int32_t sub_140c44bd0(struct s_140264ac0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
