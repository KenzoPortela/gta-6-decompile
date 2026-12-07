#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a720c0_1 s_14003ac90_32

#define FD_SLOTS_class_146315d80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146315d80_vtbl { FD_SLOTS_class_146315d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315d80_vtbl) == 72, "");
#define FD_FIELDS_class_146315d80 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8;
struct class_146315d80 { union { struct class_146315d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315d80 
#ifdef __cplusplus
uint64_t vf8(struct s_14003ac90_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315d80) == 53, "");

struct class_146315d80;
struct s_14003ac90_32;


#ifdef __cplusplus
}
#endif
