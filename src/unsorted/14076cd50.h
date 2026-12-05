#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076cef0_32 s_14002fc40_0
#define s_14076ce50_32 s_1402c0eb0_0
#define s_14076cdd0_0 s_14076cd50_0
#define s_14076cef0_0 s_14076cd50_0
#define s_14076d0b0_0 s_14076cd50_0
#define s_14076d120_0 s_14076cd50_0
#define s_14076ce50_34 s_1407336c0_34
#define s_14076d0b0_32 s_1405cc360_34
#define s_14076d120_32 s_140082570_33
#define s_14076d120_35 s_140002b30_32

struct s_14076cd50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4208];
            uint64_t f0x1080_64;
            uint8_t _pad_0x1088[16];
            uint64_t f0x1098_64;
            uint8_t _pad_0x10a0[40];
            uint64_t f0x10c8_64;
            uint8_t _pad_0x10d0[608];
            uint8_t f0x1330_8;
            uint8_t f0x1331_8;
            uint8_t f0x1332_8;
            uint8_t f0x1333_8;
            uint8_t f0x1334_8;
            uint32_t f0x1335_32;
            uint8_t _pad_0x1339[3];
            uint32_t f0x133c_32;
            uint8_t _pad_0x1340[6896];
            union { uint32_t f0x2e30_32; float f0x2e30_f32; };
            uint8_t f0x2e34_8;
            uint8_t _pad_0x2e35[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4913];
            uint32_t f0x1331_32;
            uint8_t _pad1_0x1335[6911];
            uint16_t f0x2e34_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076cd50_0) == 11830, "");
struct s_14076ce50_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[24];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[3337];
    uint8_t f0xf95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ce50_0) == 3990, "");
struct s_14076ce50_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ce50_33) == 4336, "");
struct s_14076d120_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[252];
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d120_33) == 264, "");
struct s_14076d120_34 {
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[19];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[119];
    uint8_t f0xf5_8;
    uint8_t _pad_0xf6[18];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d120_34) == 268, "");
#define s_14076cdc0_0 class_1463dc0e0

struct s_14076cd50_0;
#define s_14076cdc0_0 class_1463dc0e0
struct class_1463dc0e0;
struct s_14076cd50_0;
struct s_14076ce50_0;
struct s_14076cd50_0;
struct s_14076cd50_0;
struct s_14076cd50_0;

extern uint8_t g_14a954e48[];
extern uint32_t g_14a9ae05c;

void sub_14076cd50(struct s_14076cd50_0 *a1, uint32_t a2);
void sub_14076cdc0(struct s_14076cdc0_0 *a1);
int8_t sub_14076cdd0(struct s_14076cdd0_0 *a1, uint64_t a2);
int32_t sub_14076ce20(uint64_t a1, uint32_t a2, uint8_t a3);
void sub_14076ce50(struct s_14076ce50_0 *a1);
void sub_14076cef0(struct s_14076cef0_0 *a1, uint32_t a2);
int8_t sub_14076d080(uint64_t a1, uint8_t a2);
void sub_14076d0b0(struct s_14076d0b0_0 *a1, uint64_t a2);
void sub_14076d120(struct s_14076d120_0 *a1);

#ifdef __cplusplus
}
#endif
