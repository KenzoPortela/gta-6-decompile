#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddde10_0 s_1400016d0_33
#define s_140ddde90_32 s_14031ef90_35
#define s_140ddde90_33 s_140001550_33
#define s_140dddf00_32 s_140057af0_32
#define s_140dddf80_32 s_1400262f0_0
#define s_140dddf80_34 s_14004cb50_0

struct s_140ddde10_32 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddde10_32) == 96, "");
struct s_140ddde10_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[380];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddde10_33) == 392, "");
struct s_140dddf80_33 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[386];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddf80_33) == 544, "");
struct s_140dde090_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde090_1) == 64, "");
struct s_140dde090_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[392];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[68];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde090_32) == 508, "");
struct s_140dde090_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde090_33) == 88, "");
#define s_140ddde90_0 class_1463e5de0

struct s_1400016d0_33;
#define s_140ddde90_0 class_1463e5de0
struct class_1463e5de0;
struct s_140dde090_1;

extern uint64_t g_1478a9640;

int8_t sub_140ddde00(struct s_140ddde10_0 *a1);
void sub_140ddde10(struct s_140ddde10_0 *a1);
int32_t sub_140ddde90(struct s_140ddde90_0 *a1, uint32_t a2);
int8_t sub_140dddf00(uint64_t a1, uint32_t a2);
void *sub_140dddf80(uint64_t a1, uint32_t a2);
int32_t sub_140dde090(uint32_t a1, struct s_140dde090_1 *a2);

#ifdef __cplusplus
}
#endif
