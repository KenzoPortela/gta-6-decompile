#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e66d30_0 s_140004ce0_1
#define s_144e66d30_32 s_140268fb0_1
#define s_144e66e10_0 s_140090e10_34
#define s_144e671e0_0 s_144e66f90_32
#define s_144e66f90_34 s_14000b830_32
#define s_144e66f90_35 s_1400044d0_16
#define s_144e66f90_36 s_14007cb40_32
#define s_144e67210_0 s_140461c60_34
#define s_144e67260_32 s_140001440_34
#define s_144e672c0_32 s_140001550_32
#define s_144e672c0_34 s_140003a10_33

struct s_144e66f90_32 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[4];
    uint16_t f0x2e_16;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e66f90_32) == 52, "");
struct s_144e672c0_33 {
    uint8_t _pad_0x0[16800];
    uint32_t f0x41a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e672c0_33) == 16804, "");
#define s_144e66d30_33 class_1462e6510
#define s_144e66f90_1 class_1462e6510
#define s_144e671e0_1 class_1462e6510
#define s_144e672c0_0 class_1462e6510
#define s_144e66f90_33 class_1463e5de0
#define s_144e672c0_35 class_1463e5de0

struct class_146500630;
struct class_146500c90;
struct s_140004ce0_1;
struct s_140090e10_34;
#define s_144e66f90_1 class_1462e6510
struct class_1462e6510;
struct s_144e66f90_32;
#define s_144e671e0_1 class_1462e6510
struct class_1462e6510;
struct s_140461c60_34;
#define s_144e672c0_0 class_1462e6510
struct class_1462e6510;

int32_t sub_144e66d30(struct s_144e66d30_0 *a1);
void sub_144e66e10(struct s_144e66e10_0 *a1, struct s_144e66f90_1 *a2);
int32_t sub_144e66ec0(uint32_t a1);
uint64_t class_146500c90__vf2(struct class_146500c90 *self, struct s_144e66f90_1 *a2);
float sub_144e67170(struct s_144e67210_0 *a1);
int8_t sub_144e67180(uint32_t a1);
float sub_144e671e0(struct s_144e671e0_0 *a1, struct s_144e671e0_1 *a2);
float sub_144e67210(struct s_144e67210_0 *a1);
float sub_144e67250(void);
void *sub_144e67260(uint32_t a1);
uint64_t sub_144e672c0(struct s_144e672c0_0 *a1, void *a2);
void *sub_144e679f0(int32_t a1);

#ifdef __cplusplus
}
#endif
