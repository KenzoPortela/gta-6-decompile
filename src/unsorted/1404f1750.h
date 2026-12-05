#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404f1750_34 s_140003fc0_36

#define FD_SLOTS_class_146610730 \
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
struct class_146610730_vtbl { FD_SLOTS_class_146610730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610730_vtbl) == 88, "");
#define FD_FIELDS_class_146610730 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146610730 { union { struct class_146610730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610730 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610730) == 24, "");
struct s_1404f1750_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1750_32) == 105, "");
struct s_1404f1750_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[781];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1750_33) == 850, "");

struct class_146610730;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
