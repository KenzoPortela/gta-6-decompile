#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ebe20_32 s_140001440_32
#define s_1420ebe20_35 s_140004850_16

#define FD_SLOTS_class_146604430 \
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
struct class_146604430_vtbl { FD_SLOTS_class_146604430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146604430_vtbl) == 88, "");
#define FD_FIELDS_class_146604430 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146604430 { union { struct class_146604430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146604430 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146604430) == 24, "");
struct s_1420ebe20_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ebe20_33) == 2224, "");
struct s_1420ebe20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ebe20_34) == 40, "");

struct class_146604430;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
