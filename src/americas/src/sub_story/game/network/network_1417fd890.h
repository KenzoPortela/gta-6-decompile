#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fd890_0 s_1400016d0_33
#define s_1417fd890_32 s_1400016d0_33
#define s_1417fd890_34 s_140049ac0_32
#define s_1417fd890_35 s_14004a9e0_33
#define s_1417fd890_37 s_140036d30_32
#define s_1417fd890_38 s_1400e0280_47
#define s_1417fdc10_32 s_140003c30_33

struct s_1417fd890_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fd890_1) == 62, "");
struct s_1417fd890_33 {
    uint8_t _pad_0x0[836];
    union { uint32_t f0x344_32; float f0x344_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fd890_33) == 840, "");
struct s_1417fd890_36 {
    uint8_t _pad_0x0[795];
    uint8_t f0x31b_8;
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    uint8_t _pad_0x320[20];
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fd890_36) == 824, "");
struct s_1417fdc50_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[722];
    uint16_t f0x2d18_16;
    uint8_t f0x2d1a_8;
    uint8_t _pad_0x2d1b[1];
    uint16_t f0x2d1c_16;
    uint8_t f0x2d1e_8;
    uint8_t _pad_0x2d1f[153];
    uint16_t f0x2db8_16;
    uint8_t f0x2dba_8;
    uint8_t _pad_0x2dbb[21];
    uint16_t f0x2dd0_16;
    uint8_t f0x2dd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fdc50_1) == 11731, "");

struct class_1461f7650;
struct s_1400016d0_33;
struct s_1417fd890_1;
struct s_1417fdc50_1;

void sub_1417fd890(struct s_1417fd890_0 *a1, struct s_1417fd890_1 *a2);
void sub_1417fdc10(uint32_t a1);
void sub_1417fdc50(struct class_1461f7650 *a1, struct s_1417fdc50_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
