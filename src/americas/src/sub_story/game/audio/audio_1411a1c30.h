#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a1ce0_32 s_14004bc60_32
#define s_1411a1d90_32 s_14004bc60_32
#define s_1411a20a0_0 s_1406eca30_0
#define s_1411a2310_0 s_1406eca30_0
#define s_1411a23c0_0 s_1406eca30_0
#define s_1411a1f70_0 s_14074c9e0_0
#define s_1411a2000_0 s_14074c9e0_0
#define s_1411a2580_0 s_14074c9e0_0
#define s_1411a2760_0 s_14074c9e0_0
#define s_1411a2890_0 s_14074c9e0_0
#define s_1411a1f70_2 s_14074c9e0_33
#define s_1411a2000_33 s_14074c9e0_33
#define s_1411a20a0_32 s_14074c9e0_33
#define s_1411a2310_33 s_14074c9e0_33
#define s_1411a23c0_33 s_14074c9e0_33
#define s_1411a2580_33 s_14074c9e0_33
#define s_1411a2890_32 s_14074c9e0_33
#define s_1411a20a0_34 s_140930770_32
#define s_1411a2310_32 s_140930770_32
#define s_1411a23c0_32 s_140930770_32
#define s_1411a1cf0_0 s_140121f20_32
#define s_1411a1cf0_1 s_140001830_35
#define s_1411a1f90_32 s_140007210_32
#define s_1411a2000_32 s_140058f30_0
#define s_1411a2580_32 s_1411a2000_32
#define s_1411a2760_32 s_1411a2000_32
#define s_1411a2890_33 s_1411a2000_32
#define s_1411a2280_33 s_140007210_32
#define s_1411a2280_34 s_140001140_32
#define s_1411a23c0_34 s_140057970_32
#define s_1411a23c0_36 s_140001140_32
#define s_1411a23c0_37 s_140007210_32
#define s_1411a23c0_38 s_140007210_32
#define s_1411a2760_33 s_140057970_32
#define s_145493240_0 s_14405edf0_32

struct s_1411a1c30_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[4];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1c30_2) == 112, "");
struct s_1411a2280_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2280_32) == 16, "");
struct s_1411a23c0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a23c0_35) == 16, "");
#define s_1411a1ce0_0 class_14659e760
#define s_1411a1d90_0 class_14659e760
#define s_1411a1e10_1 class_14659e760
#define s_1411a1f20_1 class_14659e760
#define s_1411a20a0_33 class_14659e760
#define s_1411a2310_34 class_14659e760
#define s_1411a2580_34 class_14659e760

struct class_14659e9a0;
struct class_14659ea00;
struct class_1465a1900;
struct class_1465a1930;
struct s_1411a1c30_2;
#define s_1411a1ce0_0 class_14659e760
struct class_14659e760;
struct s_140121f20_32;
struct s_140001830_35;
#define s_1411a1d90_0 class_14659e760
struct class_14659e760;
#define s_1411a1e10_1 class_14659e760
struct class_14659e760;
#define s_1411a1f20_1 class_14659e760
struct class_14659e760;
struct s_14074c9e0_0;
struct s_14074c9e0_33;
struct s_14074c9e0_0;
struct s_1406eca30_0;
struct s_1406eca30_0;
struct s_1406eca30_0;
struct s_14074c9e0_0;
struct s_14074c9e0_0;
struct s_14074c9e0_0;
struct s_14405edf0_32;

extern const uint8_t g_14659e9a0[];
extern const uint8_t g_14659ea00[];

void sub_1411a1c30(struct s_1411a1ce0_0 *a1, uint64_t a2, struct s_1411a1c30_2 *a3);
uint64_t sub_1411a1ce0(struct s_1411a1ce0_0 *a1, void *a2);
uint64_t sub_1411a1cf0(struct s_1411a1cf0_0 *a1, struct s_1411a1cf0_1 *a2);
void sub_1411a1d20(struct s_1411a2760_0 *a1, uint32_t a2);
uint64_t sub_1411a1d60(uint64_t a1, uint32_t a2);
void *sub_1411a1d90(struct s_1411a1d90_0 *a1, uint64_t a2);
void sub_1411a1e60(struct s_1411a23c0_0 *a1, uint32_t a2);
struct s_1411a1f70_0 *sub_1411a1f70(struct s_1411a1f70_0 *a1, uint64_t a2, struct s_1411a1f70_2 *a3);
int32_t sub_1411a2000(struct s_1411a2000_0 *a1);
uint64_t sub_1411a20a0(struct s_1411a20a0_0 *a1, struct s_145493240_0 *a2);
int32_t sub_1411a2310(struct s_1411a2310_0 *a1, uint64_t a2, uint64_t a3);
void sub_1411a23c0(struct s_1411a23c0_0 *a1, int32_t a2);
void sub_1411a2530(uint64_t a1, uint64_t a2, int32_t a3);
void *sub_1411a2570(void *a1, uint64_t a2, int32_t a3);
uint64_t sub_1411a2580(struct s_1411a2580_0 *a1, struct s_145493240_0 *a2);
void sub_1411a2760(struct s_1411a2760_0 *a1, int32_t a2);
void sub_1411a2890(struct s_1411a2890_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
