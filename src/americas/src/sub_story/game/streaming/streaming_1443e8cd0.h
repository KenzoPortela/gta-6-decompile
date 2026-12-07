#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661f750 \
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
struct class_14661f750_vtbl { FD_SLOTS_class_14661f750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f750_vtbl) == 88, "");
#define FD_FIELDS_class_14661f750 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t _pad_0x12[6];
struct class_14661f750 { union { struct class_14661f750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f750 
#ifdef __cplusplus
int32_t vf4(struct s_1400b6b50_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f750) == 24, "");

struct class_14661f750;

extern const uint8_t g_14661f750[];

struct class_14661f750 *sub_1443e8cd0(void);

#ifdef __cplusplus
}
#endif
