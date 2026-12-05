#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ffc60_32 s_1400016d0_33
#define s_1410ffc60_33 s_1403693c0_0
#define s_1410ffe60_32 s_1403693c0_0
#define s_1410ffc60_1 s_140436b00_1
#define s_1410fff80_1 s_140436b00_1
#define s_1410ffc60_34 s_14002eb40_36
#define s_1410ffc60_35 s_14000b5b0_33
#define s_1410ffe40_32 s_14001b020_1
#define s_1410ffe60_33 s_14000b5b0_33
#define s_1410fff80_32 s_140001550_32
#define s_1410fff80_33 s_140003a10_33
#define s_1410fff80_34 s_140003fc0_33

struct s_1410ffdf0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ffdf0_32) == 1096, "");
struct s_1410ffdf0_33 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ffdf0_33) == 1528, "");
struct s_1410fff80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[8];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fff80_0) == 64, "");
#define s_1410ffc60_0 class_146400770
#define s_1410ffe60_0 class_146400770
#define s_1410ffc60_36 class_146628a10
#define s_1410ffee0_32 class_146628a10

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_1410ffc60_0 class_146400770
struct class_146400770;
struct s_140436b00_1;
#define s_1410ffe60_0 class_146400770
struct class_146400770;
struct s_1410fff80_0;
struct s_140436b00_1;

int32_t sub_1410ffc60(struct s_1410ffc60_0 *a1, struct s_1410ffc60_1 *a2);
void sub_1410ffdf0(uint32_t a1);
void sub_1410ffe40(struct s_140054d50_0 *a1, void *a2);
int8_t sub_1410ffe60(struct s_1410ffe60_0 *a1);
void *sub_1410ffee0(struct s_1410fff80_1 *a1);
struct s_1410fff80_0 *sub_1410fff80(struct s_1410fff80_0 *a1, struct s_1410fff80_1 *a2);

#ifdef __cplusplus
}
#endif
