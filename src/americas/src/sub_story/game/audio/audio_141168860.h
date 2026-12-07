#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411688a0_0 s_1400552e0_1
#define s_141168860_1 s_140014c20_0
#define s_141168950_32 s_140001550_32
#define s_141168950_33 s_140003a10_33
#define s_141168950_34 s_140003a10_33
#define s_141168b20_32 s_140001550_32
#define s_141168b20_33 s_140003a10_33
#define s_141168b80_32 s_140001550_32
#define s_141168b80_33 s_140003a10_33
#define s_141168c80_1 s_141168be0_1
#define s_144eddc50_0 s_1400552e0_1
#define s_144eddd10_0 s_1400552e0_1
#define s_145103080_0 s_1400552e0_1

struct s_1411688a0_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411688a0_1) == 32, "");
struct s_1411688a0_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411688a0_32) == 8, "");
struct s_141168950_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168950_1) == 40, "");
struct s_141168a50_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[24];
    union { uint64_t f0x20_64; double f0x20_f64; };
    uint8_t _pad_0x28[250];
    uint8_t f0x122_8;
    uint8_t f0x123_8;
    uint8_t _pad_0x124[4];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168a50_1) == 308, "");
struct s_141168a50_32 {
    uint8_t _pad_0x0[932];
    uint8_t f0x3a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168a50_32) == 933, "");
struct s_141168a50_33 {
    uint8_t _pad_0x0[931];
    uint8_t f0x3a3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168a50_33) == 932, "");
struct s_141168be0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[188];
    uint8_t f0x124_8;
    uint8_t f0x125_8;
    uint8_t f0x126_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168be0_1) == 295, "");
#define s_141168be0_0 class_1461da120
#define s_141168c80_0 class_1461da120

struct s_140014c20_0;
struct s_1400552e0_1;
struct s_1411688a0_1;
struct s_141168950_1;
struct s_141168a50_1;
#define s_141168be0_0 class_1461da120
struct class_1461da120;
struct s_141168be0_1;
#define s_141168c80_0 class_1461da120
struct class_1461da120;
struct s_141168be0_1;
struct s_1400552e0_1;
struct s_1400552e0_1;
struct s_1400552e0_1;

int32_t sub_141168860(struct s_1411688a0_0 *a1, struct s_141168860_1 *a2);
int8_t sub_1411688a0(struct s_1411688a0_0 *a1, struct s_1411688a0_1 *a2);
int32_t sub_141168950(struct s_144eddc50_0 *a1, struct s_141168950_1 *a2);
int8_t sub_141168a50(struct s_144eddd10_0 *a1, struct s_141168a50_1 *a2);
void *sub_141168b20(struct s_145103080_0 *a1);
uint64_t sub_141168b70(struct s_145103080_0 *a1, void *a2);
void *sub_141168b80(struct s_144eddd10_0 *a1);
uint64_t sub_141168bd0(struct s_144eddd10_0 *a1, uint32_t a2, void *a3);
int8_t sub_141168be0(struct s_141168be0_0 *a1, struct s_141168be0_1 *a2);
int8_t sub_141168c80(struct s_141168c80_0 *a1, struct s_141168c80_1 *a2);

#ifdef __cplusplus
}
#endif
