#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ea2c0_32 s_140001440_32
#define s_1420ea2c0_34 s_140014c20_0

#define FD_SLOTS_class_146607850 \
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
struct class_146607850_vtbl { FD_SLOTS_class_146607850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607850_vtbl) == 88, "");
#define FD_FIELDS_class_146607850 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146607850 { union { struct class_146607850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607850 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146607850) == 24, "");
struct s_1420ea2c0_33 {
    uint8_t _pad_0x0[19304];
    uint32_t f0x4b68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ea2c0_33) == 19308, "");

struct class_146607850;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
