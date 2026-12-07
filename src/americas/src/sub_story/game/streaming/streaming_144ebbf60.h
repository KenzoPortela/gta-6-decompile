#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebc1c0_0 s_14026bba0_0
#define s_144ebc830_1 s_14026bba0_0
#define s_144ebc920_1 s_14026bba0_0
#define s_144ebc1c0_32 s_1404294a0_32
#define s_144ebc830_32 s_1404294a0_32
#define s_144ebc920_32 s_1404294a0_32
#define s_144ebbf60_1 s_14046c7f0_42
#define s_144ebc260_0 s_14046c7f0_42
#define s_144ebc530_0 s_14046c7f0_42
#define s_144ebbf60_33 s_1403d9b00_35
#define s_144ebc0c0_2 s_144a69070_46
#define s_144ebc530_32 s_140001550_32
#define s_144ebc530_33 s_140003a10_33
#define s_144ebc830_33 s_1401a3360_32
#define s_144ebc830_34 s_140004220_32
#define s_144ebc920_0 s_14018d860_44
#define s_144ebc920_33 s_1401a3360_32
#define s_144ebca30_0 s_14046eae0_0

struct s_144ebbf60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebbf60_0) == 52, "");
struct s_144ebbf60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[416];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebbf60_32) == 464, "");

struct s_144ebbf60_0;
struct s_14046c7f0_42;
struct s_144a69070_46;
struct s_14026bba0_0;
struct s_14046c7f0_42;
struct s_14046c7f0_42;
struct s_14026bba0_0;
struct s_14018d860_44;
struct s_14026bba0_0;
struct s_14046eae0_0;

extern const v256_t g_14616c5e0;
extern const v256_t g_14616c600;

int32_t sub_144ebbf60(struct s_144ebbf60_0 *a1, struct s_144ebbf60_1 *a2);
uint64_t sub_144ebc090(void *a1, uint32_t a2);
uint64_t sub_144ebc0b0(float a1);
uint64_t sub_144ebc0c0(int32_t a1, uint32_t a2, struct s_144ebc0c0_2 *a3);
int32_t sub_144ebc110(int32_t a1, int32_t a2, int32_t a3, uint64_t a4);
int32_t sub_144ebc160(int32_t a1, int32_t a2, int32_t a3);
int32_t sub_144ebc1c0(struct s_144ebc1c0_0 *a1, struct s_144ebc920_0 *a2);
uint64_t sub_144ebc240(uint16_t a1, uint32_t a2);
int32_t sub_144ebc260(struct s_144ebc260_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_144ebc390(void *a1, uint64_t a2, void *a3);
uint64_t sub_144ebc530(struct s_144ebc530_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7);
int32_t sub_144ebc830(struct s_144ebca30_0 *a1, struct s_144ebc830_1 *a2, void *a3);
int32_t sub_144ebc920(struct s_144ebc920_0 *a1, struct s_144ebc920_1 *a2);

#ifdef __cplusplus
}
#endif
