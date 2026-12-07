#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c7190_1 s_1404bfaf0_2
#define s_1452c7190_32 s_140001550_32
#define s_1452c7190_34 s_14003aff0_32
#define s_1452c7190_36 s_140003a10_33
#define s_1452c7190_37 s_140003fc0_33
#define s_1452c7190_39 s_1400f9c40_32
#define s_1452c7190_40 s_140103c40_37
#define s_1452c7190_43 s_140006c10_32
#define s_1452c7190_44 s_1400720b0_37
#define s_1452c7190_46 s_1400b1780_35
#define s_1452c7190_47 s_1400720b0_37
#define s_1452c7190_48 s_14008eee0_37
#define s_1452c7190_49 s_1400d5340_46

struct s_1452c7190_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[336];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[2];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[8];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_0) == 404, "");
struct s_1452c7190_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_33) == 48, "");
struct s_1452c7190_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_35) == 52, "");
struct s_1452c7190_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_38) == 64, "");
struct s_1452c7190_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_41) == 16, "");
struct s_1452c7190_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_42) == 24, "");
struct s_1452c7190_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c7190_45) == 24, "");

struct s_1452c7190_0;
struct s_1404bfaf0_2;

void sub_1452c7190(struct s_1452c7190_0 *a1, struct s_1452c7190_1 *a2);

#ifdef __cplusplus
}
#endif
