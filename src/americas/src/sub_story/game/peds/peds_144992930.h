#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144992f60_32 s_1400196d0_0
#define s_144993170_33 s_1400196d0_0
#define s_144992930_45 s_1407f6940_32
#define s_144992930_39 s_1407f6f70_0
#define s_144992f60_0 s_1407f6f70_0
#define s_144993170_0 s_1407f6f70_0
#define s_144993170_32 s_1407f7090_32
#define s_144992930_35 s_1407f7860_0
#define s_144992930_32 s_140001440_32
#define s_144992930_33 s_1401eac70_34
#define s_144992930_38 s_141254a30_37
#define s_144992930_40 s_140a5dde0_33
#define s_144992930_41 s_140014c20_0
#define s_144992930_42 s_140001440_32
#define s_144992930_43 s_140003c30_33
#define s_144992930_44 s_140001440_34
#define s_144992930_46 s_1402018a0_1
#define s_144992f60_2 s_14000c2f0_32
#define s_144993170_1 s_140225b60_1
#define s_144993170_2 s_140225b60_1
#define s_1449932d0_32 s_140213530_1
#define s_1449932d0_34 s_1403cfa30_32
#define s_1449932d0_35 s_140080e00_33
#define s_1449932d0_36 s_140001440_32
#define s_1449932d0_37 s_1442b8900_39
#define s_1449932d0_38 s_140001440_32
#define s_1449932d0_39 s_1442b8900_39
#define s_14254d050_0 s_1400b3550_1

struct s_144992930_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[248];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[72];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[48];
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[4];
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[18];
            uint8_t f0x1be_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[408];
            uint64_t f0x198_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992930_0) == 447, "");
struct s_144992930_34 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[68];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[352];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992930_34) == 712, "");
struct s_144992930_36 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992930_36) == 80, "");
struct s_144992930_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992930_37) == 48, "");
struct s_1449932d0_33 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449932d0_33) == 688, "");
#define s_1449932d0_0 class_1466a5a40

struct class_1466a5a40;
struct s_1400b3550_1;
struct s_1407f6f70_0;
struct s_14000c2f0_32;
struct s_1407f6f70_0;
struct s_140225b60_1;
struct s_140225b60_1;

void sub_144992930(struct class_1466a5a40 *a1);
void sub_144992f60(struct s_144992f60_0 *a1, struct s_14254d050_0 *a2, struct s_144992f60_2 *a3);
void sub_144993170(struct s_144993170_0 *a1, struct s_144993170_1 *a2, struct s_144993170_2 *a3, uint8_t a4);
void sub_1449932d0(struct class_1466a5a40 *a1);

#ifdef __cplusplus
}
#endif
