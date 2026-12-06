#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066eaf0_0 s_14066eaa0_16

struct s_14066e950_1 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e950_1) == 361, "");
struct s_14066eaa0_16 {
    uint8_t _pad_0x0[384];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t _pad_0x182[10];
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066eaa0_16) == 400, "");
#define s_14066e950_0 class_1464015b0
#define s_14066eb40_0 class_1464015b0

struct class_1464015b0;
#define s_14066e950_0 class_1464015b0
struct class_1464015b0;
struct s_14066e950_1;
struct s_14066eaa0_16;
#define s_14066eb40_0 class_1464015b0
struct class_1464015b0;

int8_t sub_14066e950(struct s_14066e950_0 *a1, struct s_14066e950_1 *a2);
float sub_14066ea70(void *a1);
void sub_14066eaa0(void *a1, uint32_t a2);
uint128_t sub_14066eaf0(struct s_14066eaf0_0 *a1);
float sub_14066eb40(struct s_14066eb40_0 *a1);

#ifdef __cplusplus
}
#endif
