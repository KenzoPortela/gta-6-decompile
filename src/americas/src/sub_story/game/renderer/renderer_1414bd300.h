#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414bd300_33 s_14000b830_32
#define s_1414bd300_34 s_140049890_33
#define s_1414bd300_36 s_140001550_33
#define s_1414bd300_37 s_1400f9050_37
#define s_1414bd300_38 s_1400e7bc0_33
#define s_1414bd770_0 s_1414bd720_0
#define s_1414bd720_32 s_14005c700_43
#define s_1414bd770_32 s_1414bd720_32
#define s_1414bd7c0_0 s_1401cd020_0
#define s_1438a4080_2 s_140001550_33

struct s_1414bd300_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd300_1) == 2128, "");
struct s_1414bd300_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd300_32) == 160, "");
struct s_1414bd300_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd300_35) == 40, "");
struct s_1414bd720_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd720_0) == 32, "");

struct class_146515590;
struct s_1414bd300_1;
struct s_1414bd720_0;
struct s_1414bd720_0;
struct s_1401cd020_0;
struct s_140001550_33;

float sub_1414bd720(struct s_1414bd720_0 *a1, uint32_t a2);
float sub_1414bd770(struct s_1414bd770_0 *a1, uint32_t a2);
void sub_1414bd7c0(struct s_1414bd7c0_0 *a1, uint32_t a2, struct s_1438a4080_2 *a3);

#ifdef __cplusplus
}
#endif
