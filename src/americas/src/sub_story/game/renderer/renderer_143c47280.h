#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c482f0_0 s_140005570_0
#define s_143c472e0_0 s_142017e60_1
#define s_143c47310_0 s_143c472e0_0
#define s_143c47670_0 s_143c472e0_0
#define s_143c482f0_33 s_143c47340_0
#define s_143c475b0_0 s_140060340_1
#define s_143c475f0_0 s_143c475b0_0
#define s_143c47630_0 s_143c475b0_0
#define s_143c476b0_0 s_1401d9d90_33
#define s_143c47720_32 s_1400262f0_0
#define s_143c47870_0 s_140003fc0_0
#define s_143c47870_32 s_140007210_32
#define s_143c47ab0_0 s_140003fc0_0
#define s_143c48130_0 s_1400262f0_0

struct s_143c47280_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c47280_0) == 64, "");
struct s_143c47340_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c47340_0) == 64, "");
struct s_143c47ab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c47ab0_32) == 48, "");
struct s_143c482f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c482f0_32) == 16, "");

struct s_143c47280_0;
struct s_142017e60_1;
struct s_142017e60_1;
struct s_143c47340_0;
struct s_140060340_1;
struct s_140060340_1;
struct s_140060340_1;
struct s_142017e60_1;
struct s_1401d9d90_33;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400262f0_0;
struct s_140005570_0;

void sub_143c47280(struct s_143c47280_0 *a1);
void sub_143c472e0(struct s_143c472e0_0 *a1);
void sub_143c47310(struct s_143c47310_0 *a1);
void sub_143c47340(struct s_143c47340_0 *a1);
int32_t sub_143c475b0(struct s_143c475b0_0 *a1);
int32_t sub_143c475f0(struct s_143c475f0_0 *a1);
int32_t sub_143c47630(struct s_143c47630_0 *a1);
int32_t sub_143c47670(struct s_143c47670_0 *a1);
void sub_143c476b0(struct s_143c476b0_0 *a1);
void sub_143c47720(uint64_t a1, uint8_t a2);
void sub_143c477e0(void);
void sub_143c47870(struct s_143c47870_0 *a1);
void *sub_143c47ab0(struct s_143c47ab0_0 *a1, uint64_t a2);
void *sub_143c48130(struct s_143c48130_0 *a1, uint64_t a2);
void sub_143c482f0(struct s_143c482f0_0 *a1);

#ifdef __cplusplus
}
#endif
