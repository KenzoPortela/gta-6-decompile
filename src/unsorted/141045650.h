#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141045650_33 s_1405dd610_32
#define s_1410457f0_32 s_1405dd610_32
#define s_141045810_1 s_1405dd610_32
#define s_141045840_32 s_1405dd610_32
#define s_141045890_0 s_1405dd610_32
#define s_141045890_1 s_1405dd610_32
#define s_1410458a0_0 s_1405dd610_32
#define s_141045650_1 s_1400cb5a0_35
#define s_141045650_32 s_140003730_35
#define s_141045840_0 s_1410457f0_0
#define s_141045840_1 s_140001830_35
#define s_1410458c0_0 s_140145b90_0

struct s_141045650_0 {
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64;
    uint8_t _pad_0x1248[24];
    uint64_t f0x1260_64;
    uint8_t _pad_0x1268[104];
    uint64_t f0x12d0_64;
    uint16_t f0x12d8_16;
    uint16_t f0x12da_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045650_0) == 4828, "");
struct s_1410457f0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410457f0_0) == 120, "");

struct s_141045650_0;
struct s_1400cb5a0_35;
struct s_1410457f0_0;
struct s_1405dd610_32;
struct s_1410457f0_0;
struct s_140001830_35;
struct s_1405dd610_32;
struct s_1405dd610_32;
struct s_1405dd610_32;
struct s_140145b90_0;

extern uint64_t g_1492512a0;

int32_t sub_141045650(struct s_141045650_0 *a1, struct s_141045650_1 *a2);
int32_t sub_1410457f0(struct s_1410457f0_0 *a1);
void sub_141045810(void *a1, struct s_141045810_1 *a2);
void sub_141045840(struct s_141045840_0 *a1, struct s_141045840_1 *a2);
void sub_141045890(struct s_141045890_0 *a1, struct s_141045890_1 *a2);
void sub_1410458a0(struct s_1410458a0_0 *a1, struct s_1410458a0_0 *a2);
void sub_1410458c0(struct s_1410458c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
