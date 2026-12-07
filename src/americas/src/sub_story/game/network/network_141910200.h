#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146323190_vtbl { FD_SLOTS_class_146323190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323190_vtbl) == 32, "");
#define FD_FIELDS_class_146323190 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_146323190 { union { struct class_146323190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323190 
#ifdef __cplusplus
struct class_146323190 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323190) == 64, "");
struct s_141910210_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910210_0) == 104, "");

struct s_141910210_0;

void sub_141910200(uint64_t a1, struct s_141910210_0 *a2);
struct s_141910210_0 *sub_141910210(struct s_141910210_0 *a1);

#ifdef __cplusplus
}
#endif
