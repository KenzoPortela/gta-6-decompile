#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbe710_1 s_1400016d0_33
#define s_140bbe2c0_33 s_140212fd0_33
#define s_140bbe2c0_32 s_140214df0_32
#define s_140bbe2c0_34 s_1402d7080_32
#define s_140bbe2c0_35 s_140001440_34
#define s_140bbe2c0_36 s_140003c30_33
#define s_140bbe450_2 s_14000a5e0_32
#define s_140bbe510_32 s_140049ac0_32
#define s_140bbe510_33 s_14004a9e0_33
#define s_140bbe510_34 s_14004a9e0_33
#define s_140bbe710_32 s_140003c30_33
#define s_140bbe710_33 s_140001440_32
#define s_140bbe710_34 s_140001440_32

struct s_140bbe2c0_37 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[211];
    uint8_t f0xfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe2c0_37) == 252, "");
#define s_140bbe450_1 class_1462e6510
#define s_140bbe2c0_0 class_1465c7770
#define s_140bbe710_0 class_1465c7770

#define s_140bbe2c0_0 class_1465c7770
struct class_1465c7770;
#define s_140bbe450_1 class_1462e6510
struct class_1462e6510;
struct s_14000a5e0_32;
#define s_140bbe710_0 class_1465c7770
struct class_1465c7770;
struct s_1400016d0_33;

int32_t sub_140bbe2c0(struct s_140bbe2c0_0 *a1);
int32_t sub_140bbe450(void *a1, struct s_140bbe450_1 *a2, struct s_140bbe450_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_140bbe510(uint32_t a1, uint8_t a2, uint64_t a3);
void sub_140bbe710(struct s_140bbe710_0 *a1, struct s_140bbe710_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
