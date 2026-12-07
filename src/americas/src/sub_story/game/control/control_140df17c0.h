#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140df17c0_32 s_1402bc1e0_32
#define s_140df18a0_40 s_1402bc1e0_32
#define s_140df18a0_45 s_1402bc1e0_32
#define s_140df17c0_35 s_1402bd670_32
#define s_140df18a0_33 s_1402bd670_32
#define s_140df18a0_55 s_1402bd670_32
#define s_140df18a0_41 s_14041fc70_0
#define s_140df18a0_42 s_14041fc70_0
#define s_140df18a0_43 s_14041fc70_0
#define s_140df18a0_46 s_14041fc70_0
#define s_140df18a0_49 s_14041fc70_0
#define s_140df18a0_50 s_14041fc70_0
#define s_140df18a0_51 s_14041fc70_0
#define s_140df18a0_52 s_14041fc70_0
#define s_140df18a0_39 s_140596330_32
#define s_140df18a0_44 s_140596330_32
#define s_140df17c0_34 s_140596330_39
#define s_140df18a0_54 s_140596330_39
#define s_140df18a0_34 s_1409cfe30_32
#define s_140df17c0_33 s_140bd6200_34
#define s_140df18a0_35 s_1402bdaa0_52
#define s_140df18a0_36 s_140001550_33
#define s_140df18a0_37 s_14002eb40_36
#define s_140df18a0_38 s_140005030_32
#define s_140df18a0_47 s_140adf960_34
#define s_140df18a0_48 s_140adf960_34

struct s_140df18a0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df18a0_0) == 185, "");
struct s_140df18a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df18a0_32) == 24, "");
#define s_140df18a0_2 class_14663e220
#define s_140df18a0_53 class_14663e220

struct class_14663e220;
struct s_140df18a0_0;
#define s_140df18a0_2 class_14663e220
struct class_14663e220;

uint64_t sub_140df18a0(struct s_140df18a0_0 *a1, void *a2, struct s_140df18a0_2 *a3);

#ifdef __cplusplus
}
#endif
