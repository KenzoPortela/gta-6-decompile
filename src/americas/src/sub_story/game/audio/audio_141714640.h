#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417146c0_32 s_1400b2010_0
#define s_141714850_35 s_1400b2010_0
#define s_141714a30_35 s_1400b2010_0
#define s_1417146c0_0 s_14018e5b0_0
#define s_141714850_0 s_14018e5b0_0
#define s_141714a30_0 s_14018e5b0_0
#define s_141714ec0_0 s_14018e5b0_0
#define s_1417146c0_33 s_1401a30f0_1
#define s_141714850_36 s_1401a30f0_1
#define s_141714640_33 s_1400b6b50_32
#define s_1417146c0_34 s_1401279b0_32
#define s_141714850_33 s_140001440_32
#define s_141714850_34 s_1400d6490_37
#define s_141714a30_33 s_140001440_32
#define s_141714a30_34 s_1401139d0_34
#define s_141714c20_33 s_140001440_32
#define s_141714c20_35 s_140001440_32
#define s_141714c20_36 s_140001440_32
#define s_141714c20_37 s_14083e8e0_35
#define s_141714c20_38 s_140574e10_41
#define s_141714ec0_33 s_14083a7f0_34

struct s_141714640_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714640_32) == 24, "");
struct s_141714a30_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714a30_36) == 128, "");
struct s_141714c20_34 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714c20_34) == 248, "");
#define s_141714850_32 class_1465fb480
#define s_141714a30_32 class_1465fb480
#define s_141714c20_32 class_1465fb480
#define s_141714ec0_32 class_1465fb480
#define s_141714c20_0 class_14662b830

struct class_14662b830;

uint64_t sub_1417146b0(void);
void sub_1417146c0(struct class_14662b830 *a1);
void sub_141714850(struct class_14662b830 *a1);
void sub_141714a30(struct class_14662b830 *a1);
void sub_141714c20(struct class_14662b830 *a1);
void sub_141714ec0(struct class_14662b830 *a1);

#ifdef __cplusplus
}
#endif
