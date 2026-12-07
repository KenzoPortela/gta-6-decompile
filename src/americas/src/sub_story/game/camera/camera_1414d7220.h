#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d7220_0 s_140350650_0
#define s_1414d74f0_0 s_140350940_0
#define s_1414d77a0_0 s_140350940_0
#define s_1414d77a0_36 s_140350c70_32
#define s_1414d7720_0 s_14076fe20_0
#define s_1414d7680_0 s_140aa5f70_0
#define s_1414d76f0_0 s_140aa5f70_0
#define s_1414d7480_0 s_140b46080_32
#define s_1414d7490_0 s_1401d6ab0_34
#define s_1414d7590_0 s_14005b6d0_0
#define s_1414d77a0_32 s_14031ee20_32
#define s_1414d77a0_33 s_1406046d0_16
#define s_1414d77a0_34 s_1401a1ca0_33
#define s_1414d77a0_35 s_1401a1ca0_32
#define s_1414d77a0_37 s_140068c00_35

struct s_1414d7220_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[640];
    uint8_t f0x29c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7220_32) == 669, "");
struct s_1414d72f0_0 {
    uint8_t _pad_0x0[3228];
    uint32_t f0xc9c_32;
    uint64_t f0xca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d72f0_0) == 3240, "");
struct s_1414d7350_0 {
    uint8_t _pad_0x0[4824];
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7350_0) == 4832, "");
struct s_1414d74c0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d74c0_0) == 185, "");
struct s_1414d7550_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7550_0) == 77, "");
struct s_1414d7620_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7620_0) == 45, "");
struct s_1414d77a0_16 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d77a0_16) == 156, "");
struct s_1414d78a0_0 {
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[16];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[20];
    uint8_t f0x21c_8;
    uint8_t f0x21d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d78a0_0) == 542, "");

struct s_140350650_0;
struct s_1414d72f0_0;
struct s_1414d7350_0;
struct s_140b46080_32;
struct s_1401d6ab0_34;
struct s_1414d74c0_0;
struct s_140350940_0;
struct s_1414d7550_0;
struct s_14005b6d0_0;
struct s_1414d7620_0;
struct s_140aa5f70_0;
struct s_140aa5f70_0;
struct s_14076fe20_0;
struct s_140350940_0;
struct s_1414d78a0_0;

void sub_1414d7220(struct s_1414d7220_0 *a1);
void sub_1414d72f0(struct s_1414d72f0_0 *a1);
void sub_1414d7350(struct s_1414d7350_0 *a1);
int8_t sub_1414d7390(uint32_t a1, void *a2);
void sub_1414d73d0(void *a1);
int32_t sub_1414d7480(struct s_1414d7480_0 *a1);
void sub_1414d7490(struct s_1414d7490_0 *a1);
void sub_1414d74c0(struct s_1414d74c0_0 *a1);
void sub_1414d74f0(struct s_1414d74f0_0 *a1);
void sub_1414d7520(void *a1);
void sub_1414d7550(struct s_1414d7550_0 *a1);
void sub_1414d7590(struct s_1414d7590_0 *a1);
uint64_t sub_1414d75d0(void *a1);
void sub_1414d7620(struct s_1414d7620_0 *a1);
uint64_t sub_1414d7680(struct s_1414d7680_0 *a1);
void *sub_1414d76f0(struct s_1414d76f0_0 *a1);
void sub_1414d7720(struct s_1414d7720_0 *a1);
void sub_1414d77a0(struct s_1414d77a0_0 *a1);
uint64_t sub_1414d78a0(struct s_1414d78a0_0 *a1);

#ifdef __cplusplus
}
#endif
