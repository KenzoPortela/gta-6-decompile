#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645380 \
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
struct class_146645380_vtbl { FD_SLOTS_class_146645380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645380_vtbl) == 88, "");
#define FD_FIELDS_class_146645380 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146645380 { union { struct class_146645380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645380 
#ifdef __cplusplus
struct class_146645380 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645380) == 24, "");
struct s_14049e130_32 {
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049e130_32) == 1120, "");

struct class_146645380;


#ifdef __cplusplus
}
#endif
