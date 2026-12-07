#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f65d90_2 s_142bdbe50_0
#define s_144f65de0_0 s_142bdbe50_0
#define s_144f65de0_33 s_142bdbe50_0
#define s_144f65d90_0 s_142bdbe50_1
#define s_144f65de0_32 s_142bdbe50_1
#define s_144f65e60_0 s_142bdbe50_1
#define s_144f65ea0_1 s_142bdbe50_1
#define s_144f65ea0_0 s_140067d10_33
#define s_144f65f10_0 s_141bb1bd0_0

struct s_144f65f10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f65f10_1) == 16, "");

struct s_142bdbe50_1;
struct s_142bdbe50_0;
struct s_142bdbe50_0;
struct s_142bdbe50_1;
struct s_140067d10_33;
struct s_142bdbe50_1;
struct s_141bb1bd0_0;
struct s_144f65f10_1;

struct s_144f65d90_0 *sub_144f65d90(struct s_144f65d90_0 *a1, void *a2, struct s_144f65d90_2 *a3, struct s_144f65f10_0 *a4, uint8_t a5);
void sub_144f65de0(struct s_144f65de0_0 *a1);
void sub_144f65e60(struct s_144f65e60_0 *a1);
void sub_144f65ea0(struct s_144f65ea0_0 *a1, struct s_144f65ea0_1 *a2);
void sub_144f65f10(struct s_144f65f10_0 *a1, struct s_144f65f10_1 *a2);

#ifdef __cplusplus
}
#endif
