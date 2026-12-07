#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f568c0_1 s_140080cb0_32
#define s_142f56aa0_32 s_140040120_33
#define s_142f56aa0_33 s_14000b0e0_35
#define s_142f56aa0_34 s_14003aff0_32
#define s_142f56aa0_35 s_14000b0e0_35
#define s_142f56aa0_36 s_14003aff0_32
#define s_142f56aa0_37 s_14000b0e0_35
#define s_142f56aa0_38 s_14000b0e0_35
#define s_142f56aa0_39 s_14003aff0_32
#define s_142f56aa0_41 s_140080cb0_32
#define s_142f56aa0_42 s_14003aff0_32
#define s_142f56aa0_43 s_14000b0e0_35
#define s_142f57bb0_32 s_1403f1440_33
#define s_142f57bb0_33 s_140002320_36
#define s_142f57c30_0 s_1404f4210_35
#define s_142f57c30_32 s_142f56aa0_40
#define s_142f57d70_3 s_140001550_33

struct s_142f568c0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[13];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f568c0_0) == 50, "");
struct s_142f568c0_32 {
    uint8_t _pad_0x0[10752];
    uint8_t f0x2a00_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f568c0_32) == 10753, "");
struct s_142f56aa0_40 {
    uint8_t _pad_0x0[10760];
    uint64_t f0x2a08_64;
    uint16_t f0x2a10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f56aa0_40) == 10770, "");

struct s_142f568c0_0;
struct s_140080cb0_32;
struct s_1404f4210_35;
struct s_140001550_33;

int32_t sub_142f568c0(struct s_142f568c0_0 *a1, struct s_142f568c0_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_142f56aa0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_142f57bb0(uint32_t a1);
int8_t sub_142f57c30(struct s_142f57c30_0 *a1, void *a2);
int8_t sub_142f57d70(void *a1, uint128_t a2, uint128_t a3, struct s_142f57d70_3 *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
