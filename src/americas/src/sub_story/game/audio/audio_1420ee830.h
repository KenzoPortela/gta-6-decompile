#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ee830_32 s_1400fabc0_32
#define s_1420ee830_33 s_1403d1c40_34
#define s_1420ee830_34 s_140b187d0_0
#define s_1420ee830_38 s_140057c80_38

#define FD_SLOTS_class_146600770 \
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
struct class_146600770_vtbl { FD_SLOTS_class_146600770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146600770_vtbl) == 88, "");
#define FD_FIELDS_class_146600770 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146600770 { union { struct class_146600770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146600770 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146600770) == 32, "");
struct s_1420ee830_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ee830_35) == 282, "");
struct s_1420ee830_36 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[5];
    uint8_t f0x351_8;
    uint8_t _pad_0x352[2];
    uint32_t f0x354_32;
    uint8_t _pad_0x358[5];
    uint8_t f0x35d_8;
    uint8_t _pad_0x35e[5];
    uint8_t f0x363_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ee830_36) == 868, "");
struct s_1420ee830_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ee830_37) == 24, "");

struct class_146600770;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
