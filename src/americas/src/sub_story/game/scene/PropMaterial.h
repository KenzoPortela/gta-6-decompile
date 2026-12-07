#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544b420_34 s_1400016d0_33
#define s_14544b960_0 s_14018e5b0_0
#define s_14544b920_0 s_1402232b0_2
#define s_14544b420_2 s_140a087c0_1
#define s_14544b420_1 s_140a08830_33
#define s_14544b420_32 s_140055dd0_32
#define s_14544b420_33 s_1400019e0_34
#define s_14544b960_34 s_14003d350_38
#define s_14544b960_35 s_140001440_32
#define s_14544b960_37 s_140384c90_32
#define s_14544b960_39 s_140086070_32
#define s_14544b960_40 s_14003e200_32
#define s_14544b960_41 s_140006c10_32
#define s_14544b960_42 s_1400ff240_0
#define s_14544b960_43 s_140001440_34
#define s_14544b960_44 s_14330faa0_0
#define s_14544b960_45 s_140003a10_33
#define s_14544b960_46 s_14003d350_38
#define s_14544b960_47 s_14000bb80_34
#define s_1404a7310_2 s_140094bc0_1

struct s_14544b960_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1696];
    uint32_t f0x6f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544b960_36) == 1780, "");
struct s_14544b960_38 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[8];
    uint8_t f0x3c4_8;
    uint8_t _pad_0x3c5[659];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544b960_38) == 1632, "");
#define s_14544b960_33 class_1462e68f0
#define s_14544b960_32 class_1465fb480

struct s_140094bc0_1;
struct s_140a08830_33;
struct s_140a087c0_1;
struct s_1402232b0_2;
struct s_14018e5b0_0;
struct s_14544bea0_1;

void sub_14544b420(struct s_14544b960_0 *a1, struct s_14544b420_1 *a2, struct s_14544b420_2 *a3);
int8_t sub_14544b920(struct s_14544b920_0 *a1, uint32_t a2, float a3, uint8_t a4);
void sub_14544b960(struct s_14544b960_0 *a1, uint64_t a2, struct s_14544bea0_1 *a3, struct s_1404a7310_2 *a4);

#ifdef __cplusplus
}
#endif
