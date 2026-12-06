#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a03a0_32 s_1400016d0_33
#define s_1410a06b0_43 s_1400016d0_33
#define s_1410a06b0_36 s_14020f3a0_32
#define s_1410a06b0_41 s_14020f3a0_32
#define s_1410a06b0_42 s_14020f3a0_32
#define s_1410a06b0_0 s_140321750_0
#define s_1410a11b0_0 s_140321750_0
#define s_1410a0ae0_32 s_14050c730_0
#define s_1410a11b0_32 s_14050c730_0
#define s_1410a0ae0_33 s_14062f890_33
#define s_1410a0190_32 s_140001440_32
#define s_1410a0320_32 s_1407a4c20_32
#define s_1410a0320_34 s_14003a110_32
#define s_1410a03a0_33 s_140007210_32
#define s_1410a03a0_34 s_140003340_34
#define s_1410a06b0_33 s_1410a0320_33
#define s_1410a06b0_37 s_1400019e0_34
#define s_1410a06b0_38 s_1400019e0_34
#define s_1410a06b0_39 s_1400019e0_34
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1410a0320_33 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[95];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0320_33) == 160, "");
struct s_1410a06b0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a06b0_32) == 61, "");
struct s_1410a06b0_34 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[32];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[368];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a06b0_34) == 536, "");
struct s_1410a06b0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[404];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a06b0_35) == 536, "");
struct s_1410a06b0_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[384];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a06b0_40) == 436, "");
#define s_1410a0320_0 class_1463fbe50
#define s_1410a03a0_0 class_1463fc300
#define s_1410a0ae0_0 class_1463fc300

struct class_1463fc300;
#define s_1410a03a0_0 class_1463fc300
struct class_1463fc300;
#define s_1410a0ae0_0 class_1463fc300
struct class_1463fc300;
struct s_1400525e0_35;

extern uint32_t g_149dc5c68;
extern uint64_t g_149dc5c6c;
extern uint64_t g_149dc5c74;
extern uint64_t g_149dc5c7c;
extern uint64_t g_149dc5c84;
extern uint64_t g_149dc5c8c;

int8_t sub_1410a0320(struct class_1463fc300 *a1);
uint64_t sub_1410a03a0(struct s_1410a03a0_0 *a1, uint128_t a2);
int8_t sub_1410a06b0(struct class_1463fc300 *a1);
uint64_t sub_1410a0ae0(struct s_1410a0ae0_0 *a1, uint128_t a2);
int32_t sub_1410a11b0(struct class_1463fc300 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
