#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9f9e0_0 s_140188910_0
#define s_144f9f9e0_32 s_1415d3270_34
#define s_144f9fb70_2 s_144f9f9e0_32
#define s_144f9f9e0_33 s_1400b2080_32
#define s_144f9f9e0_35 s_140049ac0_43
#define s_144f9f9e0_36 s_140d976e0_45
#define s_144f9fbc0_32 s_14004af20_36

struct s_144f9f9e0_34 {
    uint8_t _pad_0x0[3048];
    uint32_t f0xbe8_32;
    uint8_t _pad_0xbec[1412];
    uint64_t f0x1170_64;
    uint8_t _pad_0x1178[24];
    uint64_t f0x1190_64;
    uint8_t _pad_0x1198[248];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
    uint8_t _pad_0x1294[60];
    uint32_t f0x12d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9f9e0_34) == 4820, "");
struct s_144f9fbc0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9fbc0_2) == 52, "");

struct s_140188910_0;
struct s_1415d3270_34;
struct s_144f9fbc0_2;

void sub_144f9f9e0(struct s_144f9f9e0_0 *a1, void *a2, float a3);
float sub_144f9fb60(float a1, float a2);
float sub_144f9fb70(uint16_t a1, uint128_t a2, struct s_144f9fb70_2 *a3, uint128_t a4, uint32_t a5);
float sub_144f9fbc0(uint16_t a1, float a2, struct s_144f9fbc0_2 *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
