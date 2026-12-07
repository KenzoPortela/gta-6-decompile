#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080abe0_37 s_1403befe0_33
#define s_14080abe0_2 s_14080aa90_33
#define s_14080aa90_34 s_14004cb50_0
#define s_14080abd0_0 s_140221a80_32
#define s_14080abe0_32 s_1403c3260_34
#define s_14080abe0_33 s_14001cf20_0
#define s_14080abe0_35 s_140045f20_0
#define s_14080abe0_36 s_140003340_34

struct s_14080aa90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080aa90_32) == 32, "");
struct s_14080aa90_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080aa90_33) == 16, "");
struct s_14080abe0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint8_t _pad_0x6e[2];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080abe0_34) == 144, "");
#define s_14080aa90_0 class_14647e510
#define s_14080abe0_0 class_14647e510
#define s_14080aa90_35 class_1465c6350

#define s_14080aa90_0 class_14647e510
struct class_14647e510;
struct s_140221a80_32;
#define s_14080abe0_0 class_14647e510
struct class_14647e510;
struct s_14080aa90_33;

uint64_t sub_14080aa90(struct s_14080aa90_0 *a1, uint32_t a2);
uint64_t sub_14080abd0(struct s_14080abd0_0 *a1);
uint64_t sub_14080abe0(struct s_14080abe0_0 *a1, uint32_t a2, struct s_14080abe0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
