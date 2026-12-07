#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c99f0_32 s_1400016d0_33
#define s_1411ca080_32 s_1400016d0_33
#define s_1411ca100_33 s_1400016d0_33
#define s_1411ca330_0 s_1400016d0_33
#define s_1411ca070_0 s_140030170_0
#define s_1411c99f0_33 s_140050480_35
#define s_1411c99f0_34 s_140003a10_33
#define s_1411c99f0_35 s_1404bed30_32
#define s_1411c99f0_37 s_1400f3720_60
#define s_1411c99f0_38 s_14000e2a0_37
#define s_1411c99f0_39 s_140355ca0_48
#define s_1411c99f0_41 s_1401774e0_33
#define s_1411c99f0_43 s_1400eedf0_33
#define s_1411c99f0_44 s_140080cb0_32
#define s_1411ca080_33 s_14050bd30_33
#define s_1411ca100_32 s_140001550_32
#define s_1411ca100_34 s_14016a500_39
#define s_1411ca100_35 s_140003a10_33
#define s_1411ca100_36 s_140315c00_34
#define s_1411ca330_32 s_140769570_32
#define s_1411ca330_34 s_14001cf20_0
#define s_1411ca330_35 s_14080eda0_32
#define s_1411ca330_37 s_140006c10_32
#define s_1411ca520_32 s_140001550_32
#define s_1411ca520_33 s_140003a10_33
#define s_1411ca580_1 s_14007c4d0_32
#define s_1411ca5b0_1 s_140003340_34
#define s_1411ca610_32 s_1403e6e60_35
#define s_140afaca0_2 s_14007cb10_16

struct s_1411c99f0_40 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
    uint8_t _pad_0x2690[15465];
    uint8_t f0x62f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c99f0_40) == 25338, "");
struct s_1411c99f0_42 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c99f0_42) == 4592, "");
struct s_1411ca330_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[11];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca330_33) == 40, "");
struct s_1411ca330_36 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[12];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca330_36) == 253, "");
struct s_1411ca580_0 {
    uint8_t _pad_0x0[1452];
    uint32_t f0x5ac_32;
    uint32_t f0x5b0_32;
    uint32_t f0x5b4_32;
    uint32_t f0x5b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca580_0) == 1468, "");
#define s_1411ca080_0 class_1463ca1c0
#define s_1411ca100_0 class_1463ca1c0
#define s_1411c99f0_36 class_1463e5de0
#define s_1411ca610_0 class_146404bd0

struct class_146404bd0;
struct s_14007cb10_16;
struct s_140030170_0;
#define s_1411ca100_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_1411ca580_0;
struct s_14007c4d0_32;
struct s_140003340_34;

void sub_1411ca070(struct s_1411ca070_0 *a1);
int8_t sub_1411ca080(struct class_146404bd0 *a1);
void sub_1411ca100(struct s_1411ca100_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_1411ca330(struct s_1411ca330_0 *a1, void *a2);
void sub_1411ca520(struct s_1411ca580_0 *a1);
int32_t sub_1411ca580(struct s_1411ca580_0 *a1, struct s_1411ca580_1 *a2);
int8_t sub_1411ca5b0(uint32_t a1, struct s_1411ca5b0_1 *a2, struct s_140afaca0_2 *a3);
void sub_1411ca610(struct class_146404bd0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
