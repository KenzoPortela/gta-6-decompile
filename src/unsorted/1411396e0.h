#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411396e0_35 s_1400016d0_33
#define s_1411396e0_1 s_1401eb240_34
#define s_1411396e0_32 s_140001550_32
#define s_1411396e0_33 s_140535610_33
#define s_1411396e0_36 s_1405334e0_37
#define s_1411396e0_37 s_140003a10_33
#define s_1411396e0_38 s_140003fc0_33
#define s_1411396e0_39 s_14055fa30_33
#define s_1411396e0_40 s_140003fc0_33
#define s_1411396e0_42 s_140003340_34
#define s_1411396e0_43 s_14003d080_35
#define s_1411396e0_44 s_140003340_34
#define s_1411396e0_48 s_140003a10_33
#define s_1411396e0_49 s_1411396e0_45

struct s_1411396e0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[5];
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[13];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411396e0_34) == 48, "");
struct s_1411396e0_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[328];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t f0x168_8;
    uint8_t f0x169_8;
    uint8_t f0x16a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411396e0_41) == 363, "");
struct s_1411396e0_45 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411396e0_45) == 40, "");
struct s_1411396e0_46 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411396e0_46) == 40, "");
struct s_1411396e0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411396e0_47) == 20, "");

struct s_1401eb240_34;

int32_t sub_1411396e0(void *a1, struct s_1411396e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
