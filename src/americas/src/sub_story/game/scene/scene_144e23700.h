#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e23700_32 s_1401338a0_32
#define s_144e23970_33 s_140003c30_33
#define s_144e23970_34 s_14001cf20_0
#define s_144e23970_35 s_140068730_33
#define s_144e23970_37 s_140603670_32
#define s_144e23bb0_32 s_140a11da0_32
#define s_144e23c00_32 s_140cdd440_32
#define s_144e23c50_0 s_140003c30_33
#define s_144e23c50_32 s_140001440_32
#define s_144e23c50_33 s_140003c30_33
#define s_144e23ca0_32 s_140002320_36
#define s_144e23d10_32 s_14000b5b0_33
#define s_144e23d60_32 s_1401338a0_32
#define s_144e23de0_32 s_1400df830_33

struct s_144e23970_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23970_32) == 2208, "");
struct s_144e23970_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23970_36) == 40, "");
struct s_144e23c50_1 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e23c50_1) == 2288, "");

struct s_140003c30_33;
struct s_144e23c50_1;

void sub_144e23700(void);
int32_t sub_144e238f0(uint32_t a1);
int8_t sub_144e23920(uint32_t a1);
int32_t sub_144e23940(uint32_t a1);
int32_t sub_144e23950(uint32_t a1);
int32_t sub_144e23970(void *a1, uint64_t a2, void *a3, void *a4);
void *sub_144e23bb0(uint32_t a1);
void *sub_144e23c00(uint32_t a1);
int8_t sub_144e23c50(struct s_144e23c50_0 *a1, struct s_144e23c50_1 *a2);
void *sub_144e23ca0(uint32_t a1, void *a2);
int32_t sub_144e23d10(uint32_t a1);
int32_t sub_144e23d60(uint32_t a1);
int32_t sub_144e23de0(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
