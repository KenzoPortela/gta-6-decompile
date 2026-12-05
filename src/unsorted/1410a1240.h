#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a1240_1 s_140c44a50_1
#define s_1410a1240_32 s_1403eb560_50
#define s_1410a1240_33 s_14019bd50_35
#define s_1400b25e0_0 s_14004d4a0_0
#define s_14017c310_0 s_14004d4a0_0

struct s_1410a1240_0 {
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
_Static_assert(sizeof(struct s_1410a1240_0) == 488, "");
struct s_1410a1240_34 {
    uint8_t _pad_0x0[480];
    uint16_t f0x1e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1240_34) == 482, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1410a1240_0;
struct s_140c44a50_1;

uint64_t sub_1410a1240(struct s_1410a1240_0 *a1, struct s_1410a1240_1 *a2, struct s_1400b25e0_0 *a3);
uint64_t sub_1410a13b0(struct s_1400b25e0_0 *a1, uint32_t a2);
int32_t sub_1410a13c0(struct s_14017c310_0 *a1, uint32_t a2, float a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
