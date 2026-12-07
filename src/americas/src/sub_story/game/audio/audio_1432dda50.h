#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e1e00 \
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
struct class_1463e1e00_vtbl { FD_SLOTS_class_1463e1e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1e00_vtbl) == 96, "");
#define FD_FIELDS_class_1463e1e00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[56];
struct class_1463e1e00 { union { struct class_1463e1e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1e00 
#ifdef __cplusplus
struct class_1463e1e00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1e00) == 80, "");

struct class_1463e1e00;

struct class_1463e1e00 *sub_1432dda50(void);

#ifdef __cplusplus
}
#endif
