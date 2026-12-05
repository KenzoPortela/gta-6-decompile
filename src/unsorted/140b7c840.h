#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7cca0_0 s_140b7c840_0
#define s_140b7cca0_33 s_140b7c840_32
#define s_140b7c840_33 s_140003340_34
#define s_140b7c910_32 s_140001440_32
#define s_140b7c990_32 s_140001440_32
#define s_140b7c9e0_32 s_140001440_32
#define s_140b7ca30_32 s_140001440_32
#define s_140b7cca0_34 s_140006c10_32
#define s_140b7cca0_35 s_140003340_34

#define FD_SLOTS_class_1463ee0c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ee0c0_vtbl { FD_SLOTS_class_1463ee0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee0c0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ee0c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1463ee0c0 { union { struct class_1463ee0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee0c0 
#ifdef __cplusplus
struct class_1463ee0c0 * ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee0c0) == 48, "");
struct s_140b7c840_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c840_0) == 48, "");
struct s_140b7c840_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[188];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[72];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c840_32) == 368, "");
struct s_140b7cca0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[86];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7cca0_32) == 352, "");
#define s_140b7cbb0_32 class_146628a10

#define s_140b1ef00_0 class_146393b60
struct class_146393b60;
struct s_140b7c840_0;
struct s_140b7c840_0;

void sub_140b7c840(struct s_140b7c840_0 *a1);
uint64_t sub_140b7c910(void);
uint64_t sub_140b7c940(struct s_140b1ef00_0 *a1);
uint64_t sub_140b7c990(void);
uint64_t sub_140b7c9c0(struct s_140b1ef00_0 *a1);
uint64_t sub_140b7c9e0(void);
uint64_t sub_140b7ca10(struct s_140b1ef00_0 *a1);
uint64_t sub_140b7ca30(void);
void sub_140b7ca60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_140b7caa0(struct s_140b1ef00_0 *a1);
int32_t sub_140b7cb20(void *a1);
int32_t sub_140b7cb40(uint32_t a1);
int8_t sub_140b7cb70(uint32_t a1);
int8_t sub_140b7cba0(uint32_t a1);
void sub_140b7cbb0(void *a1, void *a2, void *a3, void *a4);
void sub_140b7cca0(struct s_140b7cca0_0 *a1);

#ifdef __cplusplus
}
#endif
