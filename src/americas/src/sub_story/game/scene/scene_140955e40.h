#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140955e40_32 s_14000b5b0_33
#define s_140955e40_33 s_1400f3720_60
#define s_140955e40_35 s_140068730_33
#define s_140955e40_36 s_140001440_32
#define s_140955e40_37 s_140001440_32
#define s_140955e40_39 s_140068730_0
#define s_140955e40_40 s_140001440_34
#define s_140955e40_41 s_140001440_32
#define s_140955e40_42 s_140001440_34
#define s_140956350_1 s_140955e40_1
#define s_140956350_32 s_14000b5b0_33
#define s_1409566c0_0 s_140624690_32
#define s_140956ac0_1 s_1409566c0_0
#define s_140956a30_32 s_140450eb0_37
#define s_140956a50_32 s_1401b17f0_34
#define s_140956ac0_16 s_14001b020_1
#define s_140956ac0_32 s_14001b020_1

struct s_140955e40_1 {
    uint8_t _pad_0x0[16384];
    uint32_t f0x4000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955e40_1) == 16388, "");
struct s_140955e40_34 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[64];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[19];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[20];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955e40_34) == 297, "");
struct s_140955e40_38 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955e40_38) == 6288, "");
struct s_140956ac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ac0_0) == 16, "");

struct class_1462a8ca0;
struct class_1462a9160;
struct s_140955e40_1;
struct s_140955e40_1;
struct s_140624690_32;
struct s_140956ac0_0;
struct s_140624690_32;

extern const uint8_t g_1462b4ca0[];
extern const uint8_t g_1466d3c90[];
extern const uint8_t g_146719470[];
extern uint64_t g_1477b9c98;
extern uint32_t g_1477bbeb0;
extern uint32_t g_14a9b3fc8;

void sub_1409566c0(struct s_1409566c0_0 *a1, void *a2, uint64_t a3);
int8_t sub_140956a30(void *a1);
int8_t sub_140956a50(void *a1);
int32_t sub_140956a70(void *a1);
uint64_t class_146288ee0__vf147(void);
void sub_140956ac0(struct s_140956ac0_0 *a1, struct s_140956ac0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
