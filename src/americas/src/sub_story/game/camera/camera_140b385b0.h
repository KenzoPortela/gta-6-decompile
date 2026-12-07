#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b38ae0_0 s_1400016d0_33
#define s_140b38b30_0 s_1400016d0_33
#define s_140b38ff0_32 s_140007c20_0
#define s_140b38ca0_40 s_14002cd70_0
#define s_140b38ff0_0 s_14002cd70_0
#define s_140b388f0_35 s_14002eb40_35
#define s_140b388f0_34 s_140038650_32
#define s_140b387a0_0 s_140233fd0_0
#define s_140b38830_0 s_140233fd0_0
#define s_140b39550_0 s_140233fd0_0
#define s_140b386a0_16 s_140003a10_33
#define s_140b386f0_16 s_140003a10_33
#define s_140b388f0_32 s_14002cc50_32
#define s_140b38ae0_32 s_140004850_16
#define s_140b38b30_32 s_140001550_32
#define s_140b38b30_33 s_1405d21d0_35
#define s_140b38b30_34 s_14002d130_34
#define s_140b38b30_35 s_1400019e0_34
#define s_140b38b30_36 s_140001440_34
#define s_140b38ca0_33 s_140166af0_37
#define s_140b38ca0_35 s_14001a900_38
#define s_140b38ca0_36 s_14002cc50_32
#define s_140b38ca0_37 s_14001a900_38
#define s_140b38ca0_38 s_140003340_34
#define s_140b38ca0_39 s_1400095a0_32
#define s_140b38f50_16 s_1402d1a50_50
#define s_140b38f70_32 s_140b38f70_16
#define s_140b38fb0_32 s_140b38fb0_16
#define s_140b38ff0_2 s_140005a50_0
#define s_140b38ff0_33 s_140006c10_32
#define s_144e25680_0 s_1400016d0_33

struct s_140b38ca0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38ca0_32) == 56, "");
struct s_140b38ca0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38ca0_34) == 56, "");
struct s_140b38f70_16 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[211];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38f70_16) == 356, "");
struct s_140b38fb0_16 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[227];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38fb0_16) == 372, "");
#define s_140b388f0_33 class_146208640

struct class_146622660;
struct class_14667ad00;
struct s_140003a10_33;
struct s_140003a10_33;
struct s_140233fd0_0;
struct s_140233fd0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402d1a50_50;
struct s_14002cd70_0;
struct s_140005a50_0;
struct s_140233fd0_0;
struct s_1400016d0_33;
struct s_145219b70_0;

uint64_t sub_140b38670(void *a1);
void sub_140b387a0(struct s_140b387a0_0 *a1);
void sub_140b38830(struct s_140b38830_0 *a1, void *a2);
uint64_t sub_140b388f0(struct s_140b38ae0_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint8_t a5);
void sub_140b38ae0(struct s_140b38ae0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4);
uint64_t sub_140b38b30(struct s_140b38b30_0 *a1);
void sub_140b38ca0(struct s_144e25680_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint8_t a5);
struct s_140b38f50_16 *sub_140b38f50(struct s_145219b70_0 *a1, uint32_t a2);
void sub_140b38f70(struct s_145219b70_0 *a1, uint128_t a2);
void sub_140b38fb0(struct s_145219b70_0 *a1, uint128_t a2);
void sub_140b38ff0(struct s_140b38ff0_0 *a1, uint32_t a2, struct s_140b38ff0_2 *a3, uint128_t a4);
void sub_140b39550(struct s_140b39550_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
