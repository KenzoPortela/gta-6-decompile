#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142104bc0_32 s_14019bd50_35
#define s_142104bc0_33 s_1401a1ca0_32
#define s_142104bc0_34 s_1401a1ca0_33

#define FD_SLOTS_class_1466428a0 \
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
struct class_1466428a0_vtbl { FD_SLOTS_class_1466428a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466428a0_vtbl) == 88, "");
#define FD_FIELDS_class_1466428a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1466428a0 { union { struct class_1466428a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466428a0 
#ifdef __cplusplus
int8_t vf4(); struct class_1466428a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466428a0) == 24, "");

struct class_1466428a0;


#ifdef __cplusplus
}
#endif
