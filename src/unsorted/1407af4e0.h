#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407af4e0_33 s_1401cb630_33
#define s_1407af4e0_35 s_1401cb630_33
#define s_1407afa20_1 s_14004cb50_0
#define s_1407afa80_0 s_14000cce0_40
#define s_1407afa80_1 s_140198950_1

struct s_1407af4e0_0 {
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af4e0_0) == 2116, "");
struct s_1407af4e0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[24];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af4e0_32) == 904, "");
struct s_1407af4e0_34 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[24];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af4e0_34) == 904, "");
struct s_1407af9a0_32 {
    uint8_t _pad_0x0[3216];
    uint64_t f0xc90_64;
    uint32_t f0xc98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af9a0_32) == 3228, "");
struct s_1407af9d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af9d0_0) == 24, "");

struct s_1407af4e0_0;
struct s_1407af9d0_0;
struct s_14004cb50_0;
struct s_14000cce0_40;
struct s_140198950_1;

void *sub_1407af4e0(struct s_1407af4e0_0 *a1, struct s_1407afa80_0 *a2, uint8_t a3);
int8_t sub_1407af9a0(uint64_t a1, uint64_t a2);
int8_t sub_1407af9d0(struct s_1407af9d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
int32_t sub_1407afa20(uint64_t a1, struct s_1407afa20_1 *a2);
void sub_1407afa80(struct s_1407afa80_0 *a1, struct s_1407afa80_1 *a2);

#ifdef __cplusplus
}
#endif
