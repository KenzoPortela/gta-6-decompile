#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#define s_140489380_32 s_1400016d0_33
#define s_140489770_0 s_1400016d0_33
#define s_140489190_33 s_140007c20_0
#define s_140489be0_32 s_140007c20_0
#define s_140489190_32 s_14002ca80_1
#define s_140489be0_0 s_14002cd70_0
#define s_140489190_35 s_1402a4170_0
#define s_140489380_33 s_14007c4d0_32
#define s_140489770_34 s_140055980_0
#define s_140489a30_32 s_14002cb00_32
#define s_140489ad0_32 s_14002cb00_32
#define s_140489ad0_35 s_140489a30_33
#define s_140489be0_2 s_140005a50_0
#define s_140489be0_33 s_14032c940_3

#define FD_SLOTS_class_146544e10 FD_SLOTS_class_146544d00
struct class_146544e10_vtbl { FD_SLOTS_class_146544e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544e10_vtbl) == 272, "");
#define FD_FIELDS_class_146544e10 FD_FIELDS_class_146544d00 \
    uint8_t _pad_0x49[7]; \
    union { uint32_t f0x50_32; float f0x50_f32; };
struct class_146544e10 { union { struct class_146544e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544e10 
#ifdef __cplusplus
__regs_t vf3(uint8_t a2); float vf0(void *a2, void *a3); float vf9(uint64_t a2, uint128_t a3); struct class_146544e10 * ctor(uint32_t a2, void *a3, void *a4, uint64_t a5); uint128_t vf6(); uint128_t vf7(uint128_t a2); uint64_t vf1(void *a2, uint64_t a3); uint64_t vf11(float a2, float a3); uint64_t vf12(); uint64_t vf4(); void vf10(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544e10) == 84, "");
struct s_140489190_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[172];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489190_34) == 312, "");
struct s_140489770_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489770_32) == 68, "");
struct s_140489770_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489770_33) == 152, "");
struct s_140489a30_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[60];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489a30_33) == 110, "");
struct s_140489ad0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489ad0_0) == 432, "");
struct s_140489ad0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489ad0_33) == 32, "");
struct s_140489ad0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489ad0_34) == 32, "");
#define s_140489190_0 class_146208640
#define s_140489030_0 class_146544f20
#define s_140489740_0 class_146544f20

struct class_146544e10;
struct class_146544f20;
#define s_140489030_0 class_146544f20
struct class_146544f20;
#define s_140489190_0 class_146208640
struct class_146208640;
#define s_140489740_0 class_146544f20
struct class_146544f20;
struct s_1400016d0_33;
struct s_140489ad0_0;
struct s_14002cd70_0;
struct s_140005a50_0;

uint64_t sub_140489030(struct s_140489030_0 *a1, uint128_t a2);
void sub_140489140(void *a1, uint32_t a2, void *a3, uint128_t a4);
void sub_140489190(struct s_140489190_0 *a1, int16_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6);
void sub_140489740(struct s_140489740_0 *a1, void *a2, uint64_t a3);
void sub_140489770(struct s_140489770_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);
void *sub_140489a30(void *a1, uint32_t a2);
uint64_t sub_140489ad0(struct s_140489ad0_0 *a1, int32_t a2);
int8_t sub_140489b50(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
int32_t sub_140489bb0(uint32_t a1, uint32_t a2, void *a3);
void sub_140489be0(struct s_140489be0_0 *a1, uint32_t a2, struct s_140489be0_2 *a3, float a4);
void sub_14048a050(void *a1, uint32_t a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
