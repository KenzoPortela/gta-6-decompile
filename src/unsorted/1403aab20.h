#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403ab070_0 s_1400016d0_33
#define s_1403aab20_1 s_14031ff90_0
#define s_1403ab070_1 s_14031ff90_0
#define s_1403aab20_32 s_1400095e0_35
#define s_1403aaf10_0 s_140004220_32
#define s_1403ab280_0 s_1403aaf10_0
#define s_1403ab490_0 s_1403aaf10_0
#define s_1403aaf10_1 s_140003340_34
#define s_1403aaf10_2 s_140005a50_0
#define s_1403ab280_1 s_140003340_34

struct s_1403aab20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aab20_0) == 16, "");
struct s_1403aab20_2 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aab20_2) == 72, "");

struct s_1403aab20_0;
struct s_14031ff90_0;
struct s_1403aab20_2;
struct s_140004220_32;
struct s_140003340_34;
struct s_140005a50_0;
struct s_1400016d0_33;
struct s_14031ff90_0;
struct s_140004220_32;
struct s_140003340_34;
struct s_140004220_32;

void sub_1403aab20(struct s_1403aab20_0 *a1, struct s_1403aab20_1 *a2, struct s_1403aab20_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6);
float sub_1403aaf10(struct s_1403aaf10_0 *a1, struct s_1403aaf10_1 *a2, struct s_1403aaf10_2 *a3, uint128_t a4);
float sub_1403ab000(float a1, float a2);
uint128_t sub_1403ab070(struct s_1403ab070_0 *a1, struct s_1403ab070_1 *a2, uint8_t a3);
float sub_1403ab280(struct s_1403ab280_0 *a1, struct s_1403ab280_1 *a2, void *a3, uint128_t a4);
float sub_1403ab420(float a1, float a2);
uint128_t sub_1403ab490(struct s_1403ab490_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
