#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14027f690_32 s_140001440_32
#define s_14027f750_33 s_14020fcb0_36

#define FD_SLOTS_class_146613e50 \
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
    fn_t vf10;
struct class_146613e50_vtbl { FD_SLOTS_class_146613e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146613e50_vtbl) == 88, "");
#define FD_FIELDS_class_146613e50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[7]; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1];
struct class_146613e50 { union { struct class_146613e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146613e50 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146613e50) == 24, "");
struct s_14027f720_32 {
    uint8_t _pad_0x0[2200];
    uint32_t f0x898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f720_32) == 2204, "");
struct s_14027f750_32 {
    uint8_t _pad_0x0[1620];
    uint32_t f0x654_32;
    uint64_t f0x658_64;
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f750_32) == 1640, "");
struct s_14027f7b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f7b0_1) == 24, "");

struct class_146613e50;
struct s_14004dc20_0;
struct s_14027f7b0_1;

int8_t sub_14027f720(uint32_t a1);
int8_t sub_14027f750(uint8_t a1, uint32_t a2);
int8_t sub_14027f7b0(uint32_t a1, struct s_14027f7b0_1 *a2);

#ifdef __cplusplus
}
#endif
