#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420de260_1 s_1400b6b50_32
#define s_1420de260_32 s_140001440_32
#define s_1420de260_33 s_140007b80_0

#define FD_SLOTS_class_14661f6f0 \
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
struct class_14661f6f0_vtbl { FD_SLOTS_class_14661f6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f6f0_vtbl) == 88, "");
#define FD_FIELDS_class_14661f6f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t f0x12_8; \
    uint8_t f0x13_8; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14661f6f0 { union { struct class_14661f6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f6f0 
#ifdef __cplusplus
int32_t vf4(struct s_1400b6b50_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f6f0) == 24, "");

struct class_14661f6f0;
struct s_1400b6b50_32;


#ifdef __cplusplus
}
#endif
