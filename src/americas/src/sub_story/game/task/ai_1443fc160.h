#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466179d0 \
    fn_t vf0_deleting_dtor; \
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
struct class_1466179d0_vtbl { FD_SLOTS_class_1466179d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466179d0_vtbl) == 88, "");
#define FD_FIELDS_class_1466179d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1466179d0 { union { struct class_1466179d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466179d0 
#ifdef __cplusplus
struct class_1466179d0 * deleting_dtor(uint32_t a2); uint64_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466179d0) == 32, "");

struct class_1466179d0;

extern const uint8_t g_1466179d0[];

struct class_1466179d0 *sub_1443fc160(void);
void sub_1443fc1a0(uint64_t a1, struct class_1466179d0 *a2);

#ifdef __cplusplus
}
#endif
